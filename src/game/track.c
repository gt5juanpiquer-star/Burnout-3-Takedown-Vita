/* track.c — ver track.h. */
#include "track.h"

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

#define SECTION_R       0x50
#define DRAWREC_SIZE    0x90
#define VERTEX_STRIDE   28
#define PRIM_TRISTRIP   6

/* Lee un tramo. Devuelve 1 si se ha cargado, 0 si se salta (formato no soportado). */
static int load_section(const uint8_t *base, uint32_t size, TrackSection *s)
{
    const uint8_t *R = base + SECTION_R;
    uint32_t vbOff, recOff, n, i, maxIdx, firstIdx = 0xFFFFFFFFu, nTri = 0;
    if (size < SECTION_R + 0x14) return 0;
    vbOff = SECTION_R + rd32(R + 4);
    recOff = SECTION_R + rd32(R + 0x0C);
    n = rd16(R + 0x10);
    if (!n || recOff + n * DRAWREC_SIZE > size || vbOff >= size) return 0;

    /* 1ª pasada: validar y localizar el primer bloque de índices (los vértices acaban ahí) */
    for (i = 0; i < n; i++) {
        const uint8_t *r = base + recOff + i * DRAWREC_SIZE;
        uint32_t cnt = rd32(r + 0x84), idxOff = recOff + i * DRAWREC_SIZE + 0x88 + rd32(r + 0x88);
        if (idxOff + cnt * 2 > size) return 0;
        if (idxOff < firstIdx) firstIdx = idxOff;
        if (rd32(r + 0x80) == PRIM_TRISTRIP && cnt >= 3) nTri += cnt - 2;   /* las líneas (2) se ignoran */
    }
    if (firstIdx <= vbOff) return 0;
    maxIdx = (firstIdx - vbOff) / VERTEX_STRIDE;    /* nº de vértices que caben */
    if (!maxIdx) return 0;
    {
        /* el formato de 28 bytes debe explicar casi todos los índices; algunos tramos
         * traen otros datos al final de la última lista (se descartan esos triángulos) */
        uint32_t total = 0, inRange = 0, k;
        for (i = 0; i < n; i++) {
            const uint8_t *r = base + recOff + i * DRAWREC_SIZE;
            uint32_t cnt = rd32(r + 0x84), idxOff = recOff + i * DRAWREC_SIZE + 0x88 + rd32(r + 0x88);
            if (rd32(r + 0x80) != PRIM_TRISTRIP) continue;
            for (k = 0; k < cnt; k++, total++) inRange += rd16(base + idxOff + 2 * k) < maxIdx;
        }
        if (!total || inRange * 100 < total * 95) return 0;
    }
    {
        /* nº real de vértices = mayor índice válido usado + 1 */
        uint32_t top = 0, k;
        for (i = 0; i < n; i++) {
            const uint8_t *r = base + recOff + i * DRAWREC_SIZE;
            uint32_t cnt = rd32(r + 0x84), idxOff = recOff + i * DRAWREC_SIZE + 0x88 + rd32(r + 0x88);
            if (rd32(r + 0x80) != PRIM_TRISTRIP) continue;
            for (k = 0; k < cnt; k++) {
                uint16_t v = rd16(base + idxOff + 2 * k);
                if (v < maxIdx && v > top) top = v;
            }
        }
        maxIdx = top;
    }
    if (SECTION_R + 0x34 + 2 * n > size) return 0;
    s->numVertices = maxIdx + 1;
    s->vertices = malloc(sizeof(TrackVertex) * s->numVertices);
    s->indices = malloc(sizeof(uint16_t) * 3 * nTri);
    s->groups = malloc(sizeof(TrackDrawGroup) * n);
    if (!s->vertices || !s->indices || !s->groups) return 0;
    s->min[0] = s->min[1] = s->min[2] = 1e30f;
    s->max[0] = s->max[1] = s->max[2] = -1e30f;
    for (i = 0; i < s->numVertices; i++) {
        const uint8_t *v = base + vbOff + i * VERTEX_STRIDE;
        TrackVertex *o = &s->vertices[i];
        uint32_t argb = rd32(v + 16);
        int a;
        o->x = rdf(v); o->y = rdf(v + 4); o->z = rdf(v + 8);
        /* D3DCOLOR ARGB -> bytes R,G,B,A */
        o->color = ((argb >> 16) & 0xFF) | (argb & 0xFF00) | ((argb & 0xFF) << 16) | (argb & 0xFF000000u);
        o->u = rdf(v + 20); o->v = rdf(v + 24);
        for (a = 0; a < 3; a++) {
            float c = a == 0 ? o->x : a == 1 ? o->y : o->z;
            if (c < s->min[a]) s->min[a] = c;
            if (c > s->max[a]) s->max[a] = c;
        }
    }
    /* 2ª pasada: strips -> lista, quitando degenerados y alternando el sentido */
    s->numIndices = 0;
    s->numGroups = 0;
    for (i = 0; i < n; i++) {
        const uint8_t *r = base + recOff + i * DRAWREC_SIZE;
        uint32_t cnt = rd32(r + 0x84), idxOff = recOff + i * DRAWREC_SIZE + 0x88 + rd32(r + 0x88), k;
        TrackDrawGroup *g;
        if (rd32(r + 0x80) != PRIM_TRISTRIP) continue;
        g = &s->groups[s->numGroups++];
        g->firstIndex = s->numIndices;
        g->texture = rd16(R + 0x34 + 2 * i);   /* textura del registro i */
        for (k = 0; k + 2 < cnt; k++) {
            uint16_t a = rd16(base + idxOff + 2 * k), b = rd16(base + idxOff + 2 * k + 2),
                     c = rd16(base + idxOff + 2 * k + 4);
            if (a == b || b == c || a == c) continue;
            if (a >= s->numVertices || b >= s->numVertices || c >= s->numVertices) continue;
            s->indices[s->numIndices++] = a;
            s->indices[s->numIndices++] = (k & 1) ? c : b;
            s->indices[s->numIndices++] = (k & 1) ? b : c;
        }
        g->numIndices = s->numIndices - g->firstIndex;
        if (!g->numIndices) s->numGroups--;
    }
    return 1;
}

static void tri_verts(const Track *t, uint32_t id, const TrackVertex **a, const TrackVertex **b, const TrackVertex **c)
{
    const TrackSection *s = &t->sections[id >> 20];
    uint32_t k = (id & 0xFFFFF) * 3;
    *a = &s->vertices[s->indices[k]];
    *b = &s->vertices[s->indices[k + 1]];
    *c = &s->vertices[s->indices[k + 2]];
}

static void cell_range(const Track *t, float lo, float hi, float origin, int dim, int *c0, int *c1)
{
    *c0 = (int)floorf((lo - origin) / t->cellSize);
    *c1 = (int)floorf((hi - origin) / t->cellSize);
    if (*c0 < 0) *c0 = 0;
    if (*c1 >= dim) *c1 = dim - 1;
}

static int build_grid(Track *t)
{
    uint32_t si, k, total = 0, *fill = NULL;
    int pass;
    t->cellSize = 16.0f;
    t->gridW = (int)((t->max[0] - t->min[0]) / t->cellSize) + 1;
    t->gridH = (int)((t->max[2] - t->min[2]) / t->cellSize) + 1;
    t->cellStart = calloc((size_t)t->gridW * t->gridH + 1, sizeof(uint32_t));
    if (!t->cellStart) return 0;
    for (pass = 0; pass < 2; pass++) {
        if (pass == 1) {
            uint32_t acc = 0, c;
            for (c = 0; c < (uint32_t)(t->gridW * t->gridH); c++) { uint32_t n = t->cellStart[c]; t->cellStart[c] = acc; acc += n; }
            t->cellStart[t->gridW * t->gridH] = acc;
            total = acc;
            t->cellTris = malloc(sizeof(uint32_t) * (total ? total : 1));
            fill = calloc((size_t)t->gridW * t->gridH, sizeof(uint32_t));
            if (!t->cellTris || !fill) return 0;
        }
        for (si = 0; si < t->numSections; si++) {
            const TrackSection *s = &t->sections[si];
            for (k = 0; k < s->numIndices / 3; k++) {
                const TrackVertex *a = &s->vertices[s->indices[3 * k]], *b = &s->vertices[s->indices[3 * k + 1]],
                                  *c = &s->vertices[s->indices[3 * k + 2]];
                float x0 = fminf(a->x, fminf(b->x, c->x)), x1 = fmaxf(a->x, fmaxf(b->x, c->x));
                float z0 = fminf(a->z, fminf(b->z, c->z)), z1 = fmaxf(a->z, fmaxf(b->z, c->z));
                int cx0, cx1, cz0, cz1, cx, cz;
                cell_range(t, x0, x1, t->min[0], t->gridW, &cx0, &cx1);
                cell_range(t, z0, z1, t->min[2], t->gridH, &cz0, &cz1);
                for (cz = cz0; cz <= cz1; cz++)
                    for (cx = cx0; cx <= cx1; cx++) {
                        uint32_t cell = (uint32_t)(cz * t->gridW + cx);
                        if (pass == 0) t->cellStart[cell]++;
                        else t->cellTris[t->cellStart[cell] + fill[cell]++] = (si << 20) | k;
                    }
            }
        }
    }
    free(fill);
    return 1;
}

int Track_Load(Track *t, const uint8_t *d, size_t size)
{
    size_t off = 0;
    uint32_t cap = 0, i;
    memset(t, 0, sizeof(*t));
    while (off + 0x10 <= size) {
        uint32_t secSize = rd32(d + off + 8);
        if (rd32(d + off) != 1 || secSize < 0x60 || off + secSize > size) break;
        if (t->numSections == cap) {
            TrackSection *ns;
            cap = cap ? cap * 2 : 64;
            ns = realloc(t->sections, sizeof(TrackSection) * cap);
            if (!ns) { Track_Free(t); return 0; }
            t->sections = ns;
        }
        memset(&t->sections[t->numSections], 0, sizeof(TrackSection));
        if (load_section(d + off, secSize, &t->sections[t->numSections])) {
            t->numTriangles += t->sections[t->numSections].numIndices / 3;
            t->numSections++;
        } else {
            free(t->sections[t->numSections].vertices);
            free(t->sections[t->numSections].indices);
            free(t->sections[t->numSections].groups);
            t->numSkipped++;
        }
        off += secSize;
    }
    if (!t->numSections) { Track_Free(t); return 0; }
    for (i = 0; i < 3; i++) { t->min[i] = 1e30f; t->max[i] = -1e30f; }
    for (i = 0; i < t->numSections; i++) {
        int a;
        for (a = 0; a < 3; a++) {
            if (t->sections[i].min[a] < t->min[a]) t->min[a] = t->sections[i].min[a];
            if (t->sections[i].max[a] > t->max[a]) t->max[a] = t->sections[i].max[a];
        }
    }
    if (!build_grid(t)) { Track_Free(t); return 0; }
    return 1;
}

void Track_Free(Track *t)
{
    uint32_t i;
    if (!t) return;
    for (i = 0; i < t->numSections; i++) {
        free(t->sections[i].vertices);
        free(t->sections[i].indices);
        free(t->sections[i].groups);
    }
    free(t->sections);
    free(t->cellStart);
    free(t->cellTris);
    memset(t, 0, sizeof(*t));
}

int TrackTextures_Load(TrackTextures *tt, const uint8_t *d, size_t size)
{
    uint32_t n, list, i, ok = 0;
    memset(tt, 0, sizeof(*tt));
    if (size < 0x20) return 0;
    n = rd16(d + 0x16);
    list = rd32(d + 0x18);
    if (!n || (uint64_t)list + 4 * n > size) return 0;
    tt->textures = calloc(n, sizeof(XbTexture));
    if (!tt->textures) return 0;
    tt->count = n;
    for (i = 0; i < n; i++) {
        uint32_t off = rd32(d + list + 4 * i);
        if (off < size && XbTexture_Parse(d + off, size - off, &tt->textures[i])) ok++;
    }
    return ok > 0;
}

void TrackTextures_Free(TrackTextures *tt)
{
    free(tt->textures);
    memset(tt, 0, sizeof(*tt));
}

int Track_GroundHeight(const Track *t, float x, float z, float yMax, float *y, float n[3])
{
    return Track_GroundInfo(t, x, z, yMax, y, n, NULL);
}

static int group_texture(const TrackSection *s, uint32_t firstIndex)
{
    uint32_t lo = 0, hi = s->numGroups;
    while (lo < hi) {   /* último grupo con firstIndex <= índice */
        uint32_t mid = (lo + hi) / 2;
        if (s->groups[mid].firstIndex <= firstIndex) lo = mid + 1; else hi = mid;
    }
    return lo ? (int)s->groups[lo - 1].texture : -1;
}

int Track_GroundInfo(const Track *t, float x, float z, float yMax, float *y, float n[3], int *texture)
{
    int cx = (int)floorf((x - t->min[0]) / t->cellSize), cz = (int)floorf((z - t->min[2]) / t->cellSize);
    uint32_t cell, k;
    int found = 0;
    float best = -1e30f;
    if (cx < 0 || cz < 0 || cx >= t->gridW || cz >= t->gridH) return 0;
    cell = (uint32_t)(cz * t->gridW + cx);
    for (k = t->cellStart[cell]; k < t->cellStart[cell + 1]; k++) {
        const TrackVertex *a, *b, *c;
        float d, u, v, w, h;
        tri_verts(t, t->cellTris[k], &a, &b, &c);
        /* coordenadas baricéntricas en XZ */
        d = (b->z - c->z) * (a->x - c->x) + (c->x - b->x) * (a->z - c->z);
        if (fabsf(d) < 1e-6f) continue;
        u = ((b->z - c->z) * (x - c->x) + (c->x - b->x) * (z - c->z)) / d;
        v = ((c->z - a->z) * (x - c->x) + (a->x - c->x) * (z - c->z)) / d;
        w = 1.0f - u - v;
        if (u < -1e-4f || v < -1e-4f || w < -1e-4f) continue;
        h = u * a->y + v * b->y + w * c->y;
        if (h <= yMax && h > best) {
            best = h;
            found = 1;
            if (texture) {
                uint32_t id = t->cellTris[k];
                *texture = group_texture(&t->sections[id >> 20], (id & 0xFFFFF) * 3);
            }
            if (n) {
                float e1[3] = {b->x - a->x, b->y - a->y, b->z - a->z}, e2[3] = {c->x - a->x, c->y - a->y, c->z - a->z};
                float nx = e1[1] * e2[2] - e1[2] * e2[1], ny = e1[2] * e2[0] - e1[0] * e2[2], nz = e1[0] * e2[1] - e1[1] * e2[0];
                float len = sqrtf(nx * nx + ny * ny + nz * nz);
                if (ny < 0) { nx = -nx; ny = -ny; nz = -nz; }
                if (len > 0) { n[0] = nx / len; n[1] = ny / len; n[2] = nz / len; }
            }
        }
    }
    if (found) *y = best;
    return found;
}

static int has_ci(const char *s, const char *sub)
{
    size_t n = strlen(sub);
    for (; *s; s++) {
        size_t i;
        for (i = 0; i < n && s[i] && ((s[i] | 32) == (sub[i] | 32)); i++) {}
        if (i == n) return 1;
    }
    return 0;
}

uint32_t TrackTextures_MarkRoad(const TrackTextures *tt, uint8_t *isRoad)
{
    static const char *exclude[] = {"edge", "decal", "dressing", "sign", "chev", "dust"};
    uint32_t i, n = 0;
    for (i = 0; i < tt->count; i++) {
        unsigned k;
        isRoad[i] = has_ci(tt->textures[i].name, "road") ? 1 : 0;
        for (k = 0; k < sizeof(exclude) / sizeof(exclude[0]) && isRoad[i]; k++)
            if (has_ci(tt->textures[i].name, exclude[k])) isRoad[i] = 0;
        n += isRoad[i];
    }
    return n;
}

/* Metros que se puede avanzar en línea recta desde p con rumbo yaw pisando carretera. */
static float road_run(const Track *t, const uint8_t *isRoad, uint32_t ntex, const float p[3], float yaw)
{
    float d, y = p[1];
    for (d = 2.0f; d < 300.0f; d += 2.0f) {
        float gy;
        int tex = -1;
        if (!Track_GroundInfo(t, p[0] + sinf(yaw) * d, p[2] + cosf(yaw) * d, y + 1.5f, &gy, NULL, &tex)) break;
        if (tex < 0 || (uint32_t)tex >= ntex || !isRoad[tex]) break;
        if (fabsf(gy - y) > 1.5f) break;
        y = gy;
    }
    return d;
}

int Track_FindStart(const Track *t, const uint8_t *isRoad, uint32_t ntex, const float *near, float pos[3], float *yaw)
{
    float target[3], bestRun = -1.0f;
    uint32_t si, g, k, tries = 0;
    int found = 0;
    if (near) memcpy(target, near, sizeof(target));
    else for (k = 0; k < 3; k++) target[k] = (t->min[k] + t->max[k]) * 0.5f;
    /* candidatos: triángulos de carretera, ordenados implícitamente por cercanía (se prueban
     * los que quedan a menos de 400 m, uno de cada 40 para no tardar) */
    for (si = 0; si < t->numSections; si++) {
        const TrackSection *s = &t->sections[si];
        for (g = 0; g < s->numGroups; g++) {
            if (s->groups[g].texture >= ntex || !isRoad[s->groups[g].texture]) continue;
            for (k = s->groups[g].firstIndex; k + 2 < s->groups[g].firstIndex + s->groups[g].numIndices; k += 3 * 40) {
                const TrackVertex *a = &s->vertices[s->indices[k]], *b = &s->vertices[s->indices[k + 1]],
                                  *c = &s->vertices[s->indices[k + 2]];
                float p[3] = {(a->x + b->x + c->x) / 3.0f, (a->y + b->y + c->y) / 3.0f, (a->z + b->z + c->z) / 3.0f};
                float dist = sqrtf((p[0] - target[0]) * (p[0] - target[0]) + (p[2] - target[2]) * (p[2] - target[2]));
                int dir;
                if (dist > 400.0f || tries > 400) continue;
                tries++;
                for (dir = 0; dir < 32; dir++) {
                    float yw = (float)dir * (6.2831853f / 32.0f), run = road_run(t, isRoad, ntex, p, yw);
                    /* se prefieren rectas largas y, a igualdad, puntos cerca del objetivo */
                    float score = run - dist * 0.1f;
                    if (score > bestRun) { bestRun = score; memcpy(pos, p, sizeof(float) * 3); *yaw = yw; found = 1; }
                }
            }
        }
    }
    return found;
}

int track_selftest(void (*log_fn)(const char *failed_check))
{
    /* Tramo sintético: 4 vértices (un cuadrado 10x10 a altura 2) en un strip de 4 índices */
    static uint8_t buf[0x400];
    Track t;
    float y, n[3];
    int fallos = 0, i;
    uint8_t *R = buf + SECTION_R, *rec = buf + 0x100, *vb = buf + 0x200;
    uint32_t idxOff = 0x280;
    static const float pos[4][3] = {{0, 2, 0}, {10, 2, 0}, {0, 2, 10}, {10, 2, 10}};
#define CHECK(c) do { if (!(c)) { if (log_fn) log_fn(#c); fallos++; } } while (0)
#define W32(p, v) do { uint32_t _v = (v); memcpy((p), &_v, 4); } while (0)
    memset(buf, 0, sizeof(buf));
    W32(buf, 1); W32(buf + 8, sizeof(buf));
    W32(R + 4, 0x200 - SECTION_R);          /* vértices */
    W32(R + 0x0C, 0x100 - SECTION_R);       /* registros */
    R[0x10] = 1;
    R[0x34] = 7;                               /* textura del registro 0 */
    W32(rec + 0x80, PRIM_TRISTRIP); W32(rec + 0x84, 4); W32(rec + 0x88, idxOff - (0x100 + 0x88));
    for (i = 0; i < 4; i++) {
        memcpy(vb + i * VERTEX_STRIDE, pos[i], 12);
        W32(vb + i * VERTEX_STRIDE + 16, 0xFF102030u);
        buf[idxOff + 2 * i] = (uint8_t)i;
    }
    /* los índices empiezan justo tras 4*28 = 112 bytes de vértices: 0x200+0x70 = 0x270 <= 0x280 */
    idxOff = 0x200 + 4 * VERTEX_STRIDE;
    W32(rec + 0x88, idxOff - (0x100 + 0x88));
    for (i = 0; i < 4; i++) buf[idxOff + 2 * i] = (uint8_t)i;
    CHECK(Track_Load(&t, buf, sizeof(buf)) == 1);
    CHECK(t.numSections == 1 && t.numTriangles == 2 && t.sections[0].numVertices == 4);
    CHECK(t.sections[0].vertices[0].color == 0xFF302010u);        /* ARGB -> RGBA en memoria */
    CHECK(t.sections[0].numGroups == 1 && t.sections[0].groups[0].texture == 7 && t.sections[0].groups[0].numIndices == 6);
    CHECK(Track_GroundHeight(&t, 3, 3, 100, &y, n) && fabsf(y - 2) < 1e-4f && n[1] > 0.99f);
    CHECK(!Track_GroundHeight(&t, 3, 3, 1, &y, NULL));            /* por encima de yMax no cuenta */
    CHECK(!Track_GroundHeight(&t, 50, 50, 100, &y, NULL));        /* fuera de la pista */
    Track_Free(&t);
#undef W32
#undef CHECK
    return fallos;
}
