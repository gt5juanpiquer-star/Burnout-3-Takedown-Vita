/* render3d.c — ver render3d.h. */
#include "render3d.h"

#include <psp2/gxm.h>
#include <psp2/kernel/sysmem.h>
#include <vita2d.h>

#include <math.h>
#include <stdlib.h>
#include <string.h>

extern float _vita2d_ortho_matrix[16];   /* global de libvita2d (convenio OpenGL, por columnas) */

static float saved_ortho[16];
static float current_vp[16];

#define ALIGN(x, a) (((x) + ((a) - 1)) & ~((a) - 1))
#define MAX_DRAW    65535u               /* vita2d_draw_array usa sus índices lineales */

static void *gpu_alloc(uint32_t size, SceUID *uid)
{
    void *mem = NULL;
    size = ALIGN(size, 256 * 1024);
    *uid = sceKernelAllocMemBlock("b3_gpu", SCE_KERNEL_MEMBLOCK_TYPE_USER_RW_UNCACHE, size, NULL);
    if (*uid < 0) return NULL;
    if (sceKernelGetMemBlockBase(*uid, &mem) < 0 || sceGxmMapMemory(mem, size, SCE_GXM_MEMORY_ATTRIB_READ) < 0) {
        sceKernelFreeMemBlock(*uid);
        return NULL;
    }
    return mem;
}

void r3d_mesh_free(R3dMesh *m)
{
    if (m->gpuVertices) {
        sceGxmUnmapMemory(m->gpuVertices);
        sceKernelFreeMemBlock((SceUID)m->memBlock);
    }
    free(m->groups);
    memset(m, 0, sizeof(*m));
}

static void mesh_bounds(R3dMesh *m, const TrackSection *s)
{
    int i;
    for (i = 0; i < 3; i++) m->center[i] = (s->min[i] + s->max[i]) * 0.5f;
    m->radius = 0.5f * sqrtf((s->max[0] - s->min[0]) * (s->max[0] - s->min[0]) +
                             (s->max[1] - s->min[1]) * (s->max[1] - s->min[1]) +
                             (s->max[2] - s->min[2]) * (s->max[2] - s->min[2]));
}

int r3d_mesh_from_section_textured(R3dMesh *m, const TrackSection *s, vita2d_texture *const *textures,
                                   uint32_t numTextures)
{
    SceUID uid;
    vita2d_texture_vertex *v;
    uint32_t g, i;
    memset(m, 0, sizeof(*m));
    if (!s->numIndices || !s->numGroups) return 0;
    v = gpu_alloc(sizeof(vita2d_texture_vertex) * s->numIndices, &uid);
    m->groups = malloc(sizeof(R3dGroup) * s->numGroups);
    if (!v || !m->groups) { free(m->groups); m->groups = NULL; return 0; }
    for (i = 0; i < s->numIndices; i++) {
        const TrackVertex *t = &s->vertices[s->indices[i]];
        v[i].x = t->x; v[i].y = t->y; v[i].z = t->z; v[i].u = t->u; v[i].v = t->v;
    }
    for (g = 0; g < s->numGroups; g++) {
        const TrackDrawGroup *tg = &s->groups[g];
        m->groups[g].first = tg->firstIndex;
        m->groups[g].count = tg->numIndices;
        m->groups[g].texture = tg->texture < numTextures ? textures[tg->texture] : NULL;
    }
    m->gpuVertices = v;
    m->numVertices = s->numIndices;
    m->memBlock = (uint32_t)uid;
    m->textured = 1;
    m->numGroups = s->numGroups;
    mesh_bounds(m, s);
    return 1;
}

vita2d_texture *r3d_texture_from_xbox(const XbTexture *t)
{
    vita2d_texture *tex;
    uint8_t *rgba, *dst;
    unsigned int stride, y;
    if (!t->pixels) return NULL;
    rgba = malloc((size_t)t->width * t->height * 4);
    tex = rgba ? vita2d_create_empty_texture(t->width, t->height) : NULL;
    if (!tex || !XbTexture_DecodeRGBA(t, rgba)) {
        free(rgba);
        if (tex) vita2d_free_texture(tex);
        return NULL;
    }
    dst = vita2d_texture_get_datap(tex);
    stride = vita2d_texture_get_stride(tex);
    for (y = 0; y < t->height; y++) memcpy(dst + y * stride, rgba + (size_t)y * t->width * 4, t->width * 4);
    free(rgba);
    vita2d_texture_set_filters(tex, SCE_GXM_TEXTURE_FILTER_LINEAR, SCE_GXM_TEXTURE_FILTER_LINEAR);
    sceGxmTextureSetUAddrMode(&tex->gxm_tex, SCE_GXM_TEXTURE_ADDR_REPEAT);
    sceGxmTextureSetVAddrMode(&tex->gxm_tex, SCE_GXM_TEXTURE_ADDR_REPEAT);
    return tex;
}

static uint32_t scale_color(uint32_t c, float k)
{
    uint32_t r = (uint32_t)fminf(255.0f, (float)(c & 0xFF) * k), g = (uint32_t)fminf(255.0f, (float)((c >> 8) & 0xFF) * k),
             b = (uint32_t)fminf(255.0f, (float)((c >> 16) & 0xFF) * k);
    return r | (g << 8) | (b << 16) | 0xFF000000u;
}

int r3d_mesh_from_section(R3dMesh *m, const TrackSection *s, float brightness)
{
    SceUID uid;
    vita2d_color_vertex *v;
    uint32_t i;
    memset(m, 0, sizeof(*m));
    if (!s->numIndices) return 0;
    v = gpu_alloc(sizeof(vita2d_color_vertex) * s->numIndices, &uid);
    if (!v) return 0;
    for (i = 0; i < s->numIndices; i++) {
        const TrackVertex *t = &s->vertices[s->indices[i]];
        v[i].x = t->x; v[i].y = t->y; v[i].z = t->z;
        v[i].color = scale_color(t->color, brightness);
    }
    m->gpuVertices = v;
    m->numVertices = s->numIndices;
    m->memBlock = (uint32_t)uid;
    mesh_bounds(m, s);
    return 1;
}

int r3d_mesh_box(R3dMesh *m, float hx, float hy, float hz, uint32_t top, uint32_t side, uint32_t front)
{
    /* 6 caras x 2 triángulos; la caja va de y=0 a y=2*hy (apoyada en el suelo) */
    static const int face[6][4][3] = {
        {{-1, 1, -1}, {1, 1, -1}, {1, 1, 1}, {-1, 1, 1}},      /* arriba */
        {{-1, 0, 1}, {1, 0, 1}, {1, 1, 1}, {-1, 1, 1}},        /* delante (+Z) */
        {{-1, 0, -1}, {1, 0, -1}, {1, 1, -1}, {-1, 1, -1}},    /* detrás */
        {{-1, 0, -1}, {-1, 0, 1}, {-1, 1, 1}, {-1, 1, -1}},    /* izquierda */
        {{1, 0, -1}, {1, 0, 1}, {1, 1, 1}, {1, 1, -1}},        /* derecha */
        {{-1, 0, -1}, {1, 0, -1}, {1, 0, 1}, {-1, 0, 1}},      /* abajo */
    };
    static const int tri[6] = {0, 1, 2, 0, 2, 3};
    SceUID uid;
    vita2d_color_vertex *v;
    int f, k;
    memset(m, 0, sizeof(*m));
    v = gpu_alloc(sizeof(vita2d_color_vertex) * 36, &uid);
    if (!v) return 0;
    for (f = 0; f < 6; f++)
        for (k = 0; k < 6; k++) {
            const int *p = face[f][tri[k]];
            vita2d_color_vertex *o = &v[f * 6 + k];
            o->x = p[0] * hx; o->y = p[1] * 2.0f * hy; o->z = p[2] * hz;
            o->color = f == 0 ? top : f == 1 ? front : side;
        }
    m->gpuVertices = v;
    m->numVertices = 36;
    m->memBlock = (uint32_t)uid;
    m->radius = sqrtf(hx * hx + 4 * hy * hy + hz * hz);
    return 1;
}

void r3d_perspective(float m[16], float fovy, float aspect, float zn, float zf)
{
    float f = 1.0f / tanf(fovy * 0.5f);
    memset(m, 0, 16 * sizeof(float));
    m[0] = f / aspect;
    m[5] = f;
    m[10] = (zf + zn) / (zn - zf);
    m[11] = -1.0f;
    m[14] = 2.0f * zf * zn / (zn - zf);
}

void r3d_look_at(float m[16], const float e[3], const float c[3], const float up[3])
{
    float f[3] = {c[0] - e[0], c[1] - e[1], c[2] - e[2]}, s[3], u[3], l;
    l = sqrtf(f[0] * f[0] + f[1] * f[1] + f[2] * f[2]);
    f[0] /= l; f[1] /= l; f[2] /= l;
    s[0] = f[1] * up[2] - f[2] * up[1]; s[1] = f[2] * up[0] - f[0] * up[2]; s[2] = f[0] * up[1] - f[1] * up[0];
    l = sqrtf(s[0] * s[0] + s[1] * s[1] + s[2] * s[2]);
    s[0] /= l; s[1] /= l; s[2] /= l;
    u[0] = s[1] * f[2] - s[2] * f[1]; u[1] = s[2] * f[0] - s[0] * f[2]; u[2] = s[0] * f[1] - s[1] * f[0];
    m[0] = s[0]; m[4] = s[1]; m[8] = s[2];   m[12] = -(s[0] * e[0] + s[1] * e[1] + s[2] * e[2]);
    m[1] = u[0]; m[5] = u[1]; m[9] = u[2];   m[13] = -(u[0] * e[0] + u[1] * e[1] + u[2] * e[2]);
    m[2] = -f[0]; m[6] = -f[1]; m[10] = -f[2]; m[14] = f[0] * e[0] + f[1] * e[1] + f[2] * e[2];
    m[3] = m[7] = m[11] = 0.0f; m[15] = 1.0f;
}

void r3d_mul(float o[16], const float a[16], const float b[16])
{
    float r[16];
    int i, j, k;
    for (j = 0; j < 4; j++)
        for (i = 0; i < 4; i++) {
            float acc = 0;
            for (k = 0; k < 4; k++) acc += a[k * 4 + i] * b[j * 4 + k];
            r[j * 4 + i] = acc;
        }
    memcpy(o, r, sizeof(r));
}

void r3d_model(float m[16], const float p[3], float yaw, float pitch, float roll)
{
    float cy = cosf(yaw), sy = sinf(yaw), cp = cosf(pitch), sp = sinf(pitch), cr = cosf(roll), sr = sinf(roll);
    float Ry[16] = {cy, 0, -sy, 0, 0, 1, 0, 0, sy, 0, cy, 0, 0, 0, 0, 1};
    float Rx[16] = {1, 0, 0, 0, 0, cp, sp, 0, 0, -sp, cp, 0, 0, 0, 0, 1};
    float Rz[16] = {cr, sr, 0, 0, -sr, cr, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1};
    float t[16];
    r3d_mul(t, Ry, Rx);
    r3d_mul(m, t, Rz);
    m[12] = p[0]; m[13] = p[1]; m[14] = p[2];
}

void r3d_camera_d3d(float vp[16], const float eye[3], const float at[3], float fovy, float aspect, float zn, float zf)
{
    /* mano izquierda -> derecha: se invierte Z en el mundo y en la cámara */
    static const float flip[16] = {1, 0, 0, 0, 0, 1, 0, 0, 0, 0, -1, 0, 0, 0, 0, 1};
    float e[3] = {eye[0], eye[1], -eye[2]}, a[3] = {at[0], at[1], -at[2]}, up[3] = {0, 1, 0};
    float p[16], v[16], pv[16];
    r3d_perspective(p, fovy, aspect, zn, zf);
    r3d_look_at(v, e, a, up);
    r3d_mul(pv, p, v);
    r3d_mul(vp, pv, flip);
}

void r3d_begin(const float vp[16])
{
    SceGxmContext *ctx = vita2d_get_context();
    memcpy(saved_ortho, _vita2d_ortho_matrix, sizeof(saved_ortho));
    memcpy(current_vp, vp, sizeof(current_vp));
    memcpy(_vita2d_ortho_matrix, vp, sizeof(current_vp));
    sceGxmSetFrontDepthFunc(ctx, SCE_GXM_DEPTH_FUNC_LESS_EQUAL);
    sceGxmSetFrontDepthWriteEnable(ctx, SCE_GXM_DEPTH_WRITE_ENABLED);
}

void r3d_draw(const R3dMesh *m, const float *model)
{
    uint32_t off;
    if (!m->gpuVertices) return;
    if (model) r3d_mul(_vita2d_ortho_matrix, current_vp, model);
    else memcpy(_vita2d_ortho_matrix, current_vp, sizeof(current_vp));
    if (m->textured) {
        uint32_t g;
        const vita2d_texture_vertex *v = (const vita2d_texture_vertex *)m->gpuVertices;
        for (g = 0; g < m->numGroups; g++) {
            const R3dGroup *gr = &m->groups[g];
            if (!gr->texture) continue;   /* sin textura válida: no se dibuja (pendiente) */
            for (off = 0; off < gr->count; off += MAX_DRAW) {
                uint32_t n = gr->count - off < MAX_DRAW ? gr->count - off : MAX_DRAW;
                vita2d_draw_array_textured(gr->texture, SCE_GXM_PRIMITIVE_TRIANGLES, v + gr->first + off, n,
                                           0xFFFFFFFFu);
            }
        }
        return;
    }
    for (off = 0; off < m->numVertices; off += MAX_DRAW) {
        uint32_t n = m->numVertices - off < MAX_DRAW ? m->numVertices - off : MAX_DRAW;
        vita2d_draw_array(SCE_GXM_PRIMITIVE_TRIANGLES, (const vita2d_color_vertex *)m->gpuVertices + off, n);
    }
}

void r3d_end(void)
{
    SceGxmContext *ctx = vita2d_get_context();
    memcpy(_vita2d_ortho_matrix, saved_ortho, sizeof(saved_ortho));
    sceGxmSetFrontDepthFunc(ctx, SCE_GXM_DEPTH_FUNC_ALWAYS);
}
