/* vehicle.c — ver vehicle.h. Formato deducido de FUN_00031300 / FUN_00031220 del binario. */
#include "vehicle.h"

#include <math.h>
#include <stdlib.h>
#include <string.h>

static uint32_t rd32(const uint8_t *p)
{
    return (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
}
static uint16_t rd16(const uint8_t *p) { return (uint16_t)(p[0] | (p[1] << 8)); }
static float rdf(const uint8_t *p)
{
    uint32_t u = rd32(p);
    float f;
    memcpy(&f, &u, 4);
    return f;
}

#define DRAW_REC      0x1C
#define MAT_REFLECT   0x20100u   /* capa de reflejo (UV x0.04): se omite de momento */

/* Lista de mallas: u8 número, ptr (relativo a la lista) a registros de 0x1C:
 * +0x0C ptr índices (relativo al registro), +0x10 nº índices (triangle strip), +0x18 material. */
static int load_list(const uint8_t *d, size_t size, uint32_t list, uint32_t vb, uint32_t stride,
                     uint32_t numVerts, TrackSection *s)
{
    uint32_t n, recs, i, nTri = 0, v;
    if (list + 8 > size) return 0;
    n = d[list];
    recs = list + rd32(d + list + 4);
    if (!n || recs + n * DRAW_REC > size) return 0;
    for (i = 0; i < n; i++) {
        const uint8_t *r = d + recs + i * DRAW_REC;
        uint32_t cnt = rd32(r + 0x10), ip = recs + i * DRAW_REC + rd32(r + 0x0C);
        if (ip + cnt * 2 > size) return 0;
        if (rd32(r + 0x18) != MAT_REFLECT && cnt >= 3) nTri += cnt - 2;
    }
    memset(s, 0, sizeof(*s));
    s->vertices = malloc(sizeof(TrackVertex) * numVerts);
    s->indices = malloc(sizeof(uint16_t) * 3 * (nTri ? nTri : 1));
    s->groups = malloc(sizeof(TrackDrawGroup) * n);
    if (!s->vertices || !s->indices || !s->groups) return 0;
    s->numVertices = numVerts;
    s->min[0] = s->min[1] = s->min[2] = 1e30f;
    s->max[0] = s->max[1] = s->max[2] = -1e30f;
    for (v = 0; v < numVerts; v++) {
        const uint8_t *p = d + vb + v * stride;
        TrackVertex *o = &s->vertices[v];
        o->x = rdf(p); o->y = rdf(p + 4); o->z = rdf(p + 8);
        o->color = 0xFFFFFFFFu;
        o->u = rdf(p + 16); o->v = rdf(p + 20);
    }
    for (i = 0; i < n; i++) {
        const uint8_t *r = d + recs + i * DRAW_REC;
        uint32_t cnt = rd32(r + 0x10), ip = recs + i * DRAW_REC + rd32(r + 0x0C), k;
        TrackDrawGroup *g;
        if (rd32(r + 0x18) == MAT_REFLECT) continue;
        g = &s->groups[s->numGroups++];
        g->firstIndex = s->numIndices;
        g->texture = 0;
        for (k = 0; k + 2 < cnt; k++) {
            uint16_t a = rd16(d + ip + 2 * k), b = rd16(d + ip + 2 * k + 2), c = rd16(d + ip + 2 * k + 4);
            const uint16_t tri[3] = {a, (k & 1) ? c : b, (k & 1) ? b : c};
            int j, e;
            if (a == b || b == c || a == c || a >= numVerts || b >= numVerts || c >= numVerts) continue;
            for (j = 0; j < 3; j++) {
                const TrackVertex *t = &s->vertices[tri[j]];
                s->indices[s->numIndices++] = tri[j];
                for (e = 0; e < 3; e++) {
                    float x = e == 0 ? t->x : e == 1 ? t->y : t->z;
                    if (x < s->min[e]) s->min[e] = x;
                    if (x > s->max[e]) s->max[e] = x;
                }
            }
        }
        g->numIndices = s->numIndices - g->firstIndex;
        if (!g->numIndices) s->numGroups--;
    }
    return s->numIndices > 0;
}

/* Mayor índice usado por una lista (para calcular el stride). */
static int list_max_index(const uint8_t *d, size_t size, uint32_t list, uint32_t *maxIdx, uint32_t *firstIdx)
{
    uint32_t n, recs, i, k;
    if (list + 8 > size) return 0;
    n = d[list];
    recs = list + rd32(d + list + 4);
    if (recs + n * DRAW_REC > size) return 0;
    for (i = 0; i < n; i++) {
        const uint8_t *r = d + recs + i * DRAW_REC;
        uint32_t cnt = rd32(r + 0x10), ip = recs + i * DRAW_REC + rd32(r + 0x0C);
        if (ip + cnt * 2 > size) return 0;
        if (ip < *firstIdx) *firstIdx = ip;
        for (k = 0; k < cnt; k++) {
            uint16_t v = rd16(d + ip + 2 * k);
            if (v > *maxIdx) *maxIdx = v;
        }
    }
    return 1;
}

int VehicleModel_Load(VehicleModel *vm, const uint8_t *d, size_t size)
{
    uint32_t M = 0, i, vbA, vbB, maxIdx = 0, firstIdx = 0xFFFFFFFFu, stride, texOff, wheelList, numVerts;
    float len;
    memset(vm, 0, sizeof(*vm));
    if (size < 0x100 || rd32(d) != BGV_VERSION || rd32(d + 8) != size) return 0;
    for (i = 0; i < 5; i++)                                       /* LOD de más detalle: el último presente */
        if (rd32(d + 0x4C + 4 * i)) M = rd32(d + 0x4C + 4 * i);
    if (!M || M + 0x68 > size) return 0;
    vbA = M + rd32(d + M + 0x4C);
    vbB = M + rd32(d + M + 0x58);
    if (!list_max_index(d, size, M + 0x60, &maxIdx, &firstIdx)) return 0;
    wheelList = rd32(d + M + 0x1C) ? M + rd32(d + M + 0x1C) : 0;
    if (wheelList) list_max_index(d, size, wheelList, &maxIdx, &firstIdx);
    /* stride: los vértices de VB A acaban donde empieza VB B */
    if (vbB <= vbA || vbB > size) return 0;
    stride = (vbB - vbA) / (maxIdx + 1);
    if (stride < 20 || stride > 64) return 0;
    numVerts = maxIdx + 1;
    if (!load_list(d, size, M + 0x60, vbA, stride, numVerts, &vm->body)) { VehicleModel_Free(vm); return 0; }
    if (wheelList) load_list(d, size, wheelList, vbA, stride, numVerts, &vm->wheel);

    texOff = rd32(d + 0x60);
    if (texOff && texOff < size) XbTexture_Parse(d + texOff, size - texOff, &vm->texture);
    memcpy(vm->name, vm->texture.name, sizeof(vm->name));

    /* Ruedas (aproximado): radio de la malla de rueda; a los lados, en el primer y último
     * quinto de la carrocería. El modelo se apoya en el suelo por las ruedas. */
    vm->wheelRadius = vm->wheel.numIndices ? 0.5f * (vm->wheel.max[1] - vm->wheel.min[1]) : 0.35f;
    len = vm->body.max[2] - vm->body.min[2];
    for (i = 0; i < 4; i++) {
        float side = (i & 1) ? vm->body.max[0] - vm->wheelRadius * 0.55f : vm->body.min[0] + vm->wheelRadius * 0.55f;
        float z = (i < 2) ? vm->body.max[2] - len * 0.2f : vm->body.min[2] + len * 0.2f;
        vm->wheelPos[i][0] = side;
        vm->wheelPos[i][1] = vm->body.min[1] + vm->wheelRadius * 0.7f;
        vm->wheelPos[i][2] = z;
    }
    vm->groundOffset = -(vm->wheelPos[0][1] - vm->wheelRadius);
    return 1;
}

void VehicleModel_Free(VehicleModel *vm)
{
    free(vm->body.vertices); free(vm->body.indices); free(vm->body.groups);
    free(vm->wheel.vertices); free(vm->wheel.indices); free(vm->wheel.groups);
    memset(vm, 0, sizeof(*vm));
}

int vehicle_selftest(void (*log_fn)(const char *failed_check))
{
    /* .bgv sintético: un LOD con 4 vértices (un quad) en strip, stride 24, y sin textura */
    static uint8_t b[0x400];
    VehicleModel vm;
    int fallos = 0, i;
    const uint32_t M = 0x100, vbA = 0x200, vbB = 0x200 + 4 * 24, list = 0x180, recs = 0x190, ip = 0x300;
    static const float pos[4][3] = {{-1, 0, -2}, {1, 0, -2}, {-1, 1, 2}, {1, 1, 2}};
#define CHECK(c) do { if (!(c)) { if (log_fn) log_fn(#c); fallos++; } } while (0)
#define W32(p, v) do { uint32_t _v = (v); memcpy((p), &_v, 4); } while (0)
    memset(b, 0, sizeof(b));
    W32(b, BGV_VERSION); W32(b + 8, sizeof(b)); W32(b + 0x4C, M);
    W32(b + M + 0x4C, vbA - M); W32(b + M + 0x58, vbB - M);
    b[M + 0x60] = 1; W32(b + M + 0x64, recs - (M + 0x60));
    (void)list;
    W32(b + recs + 0x0C, ip - recs); W32(b + recs + 0x10, 4); W32(b + recs + 0x18, 1);
    for (i = 0; i < 4; i++) { memcpy(b + vbA + i * 24, pos[i], 12); b[ip + 2 * i] = (uint8_t)i; }
    CHECK(VehicleModel_Load(&vm, b, sizeof(b)));
    CHECK(vm.body.numIndices == 6 && vm.body.numGroups == 1);
    CHECK(fabsf(vm.body.min[2] + 2) < 1e-4f && fabsf(vm.body.max[1] - 1) < 1e-4f);
    CHECK(vm.wheelPos[0][2] > vm.wheelPos[2][2]);          /* ruedas delanteras en +Z */
    VehicleModel_Free(&vm);
    b[0] = 0x16;                                            /* versión desconocida */
    CHECK(!VehicleModel_Load(&vm, b, sizeof(b)));
#undef W32
#undef CHECK
    return fallos;
}
