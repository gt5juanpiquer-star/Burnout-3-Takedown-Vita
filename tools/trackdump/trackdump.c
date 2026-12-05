/*
 * trackdump — Carga el streamed.dat de una pista y muestra estadísticas.
 * Uso: trackdump streamed.dat [vista.png]
 * Con vista.png dibuja la carretera vista desde arriba (solo para revisar en local).
 */
#include "game/track.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <zlib.h>

static uint8_t *read_all(const char *path, size_t *n)
{
    FILE *f = fopen(path, "rb");
    uint8_t *b;
    long s;
    if (!f) return NULL;
    fseek(f, 0, SEEK_END); s = ftell(f); fseek(f, 0, SEEK_SET);
    b = malloc((size_t)s);
    if (fread(b, 1, (size_t)s, f) != (size_t)s) { free(b); b = NULL; }
    fclose(f);
    *n = (size_t)s;
    return b;
}

static void chunk(FILE *f, const char *t, const uint8_t *d, uint32_t n)
{
    uint8_t h[8] = {n >> 24, n >> 16, n >> 8, n, t[0], t[1], t[2], t[3]}, c[4];
    uLong crc = crc32(crc32(0, (const Bytef *)t, 4), d, n);
    c[0] = crc >> 24; c[1] = crc >> 16; c[2] = crc >> 8; c[3] = crc;
    fwrite(h, 1, 8, f); fwrite(d, 1, n, f); fwrite(c, 1, 4, f);
}

int main(int argc, char **argv)
{
    size_t n;
    uint8_t *d;
    Track t;
    uint32_t i, verts = 0;
    int hits = 0, tries = 0;
    if (argc < 2) { fprintf(stderr, "uso: %s streamed.dat [vista.png]\n", argv[0]); return 2; }
    d = read_all(argv[1], &n);
    if (!d || !Track_Load(&t, d, n)) { fprintf(stderr, "no se pudo cargar %s\n", argv[1]); return 1; }
    for (i = 0; i < t.numSections; i++) verts += t.sections[i].numVertices;
    printf("%s: %u tramos cargados, %u saltados, %u triangulos, %u vertices\n", argv[1], t.numSections,
           t.numSkipped, t.numTriangles, verts);
    printf("caja: X %.1f..%.1f  Y %.1f..%.1f  Z %.1f..%.1f  rejilla %dx%d\n", t.min[0], t.max[0], t.min[1],
           t.max[1], t.min[2], t.max[2], t.gridW, t.gridH);
    /* comprobar el suelo bajo vértices reales */
    for (i = 0; i < t.numSections; i++) {
        uint32_t k;
        for (k = 0; k < t.sections[i].numVertices; k += 97) {
            const TrackVertex *v = &t.sections[i].vertices[k];
            float y;
            tries++;
            if (Track_GroundHeight(&t, v->x, v->z, v->y + 0.5f, &y, NULL) && y >= v->y - 0.05f) hits++;
        }
    }
    printf("consulta de suelo bajo %d vertices: %d aciertos\n", tries, hits);
    {
        /* texturas: static.dat en la misma carpeta */
        char sp[512];
        const char *slash = strrchr(argv[1], '/');
        size_t sn;
        uint8_t *sd;
        TrackTextures tt;
        snprintf(sp, sizeof(sp), "%.*sstatic.dat", slash ? (int)(slash - argv[1] + 1) : 0, argv[1]);
        sd = read_all(sp, &sn);
        if (sd && TrackTextures_Load(&tt, sd, sn)) {
            uint32_t groups = 0, bad = 0, ok = 0, k;
            for (k = 0; k < tt.count; k++) ok += tt.textures[k].pixels != NULL;
            for (i = 0; i < t.numSections; i++)
                for (k = 0; k < t.sections[i].numGroups; k++, groups++)
                    if (t.sections[i].groups[k].texture >= tt.count || !tt.textures[t.sections[i].groups[k].texture].pixels) bad++;
            printf("static.dat: %u/%u texturas legibles; %u grupos de dibujo, %u con textura inválida\n", ok, tt.count, groups, bad);
            printf("  ej.: grupo 0 -> textura %u '%s'\n", t.sections[0].groups[0].texture,
                   tt.textures[t.sections[0].groups[0].texture].name);
            {
                uint8_t *isRoad = calloc(tt.count, 1);
                float p[3], yaw;
                uint32_t nr = TrackTextures_MarkRoad(&tt, isRoad);
                if (Track_FindStart(&t, isRoad, tt.count, NULL, p, &yaw))
                    printf("salida provisional: (%.1f, %.1f, %.1f) rumbo %.2f rad (%u texturas de carretera)\n",
                           p[0], p[1], p[2], yaw, nr);
                free(isRoad);
            }
            TrackTextures_Free(&tt);
        }
        free(sd);
    }
    if (argc >= 3) {
        const int W = 1000, H = 1000;
        uint8_t *img = calloc((size_t)W * H, 1), *raw = malloc((size_t)(W + 1) * H);
        float sc = (W - 20) / (t.max[0] - t.min[0]);
        uLongf zl = compressBound((uLong)(W + 1) * H);
        uint8_t *z = malloc(zl), ih[13];
        FILE *f;
        int y;
        if ((H - 20) / (t.max[2] - t.min[2]) < sc) sc = (H - 20) / (t.max[2] - t.min[2]);
        for (i = 0; i < t.numSections; i++) {
            uint32_t k;
            for (k = 0; k < t.sections[i].numVertices; k++) {
                const TrackVertex *v = &t.sections[i].vertices[k];
                int px = 10 + (int)((v->x - t.min[0]) * sc), pz = 10 + (int)((v->z - t.min[2]) * sc);
                if (px >= 0 && px < W && pz >= 0 && pz < H) img[pz * W + px] = 255;
            }
        }
        for (y = 0; y < H; y++) { raw[y * (W + 1)] = 0; memcpy(raw + y * (W + 1) + 1, img + y * W, W); }
        compress2(z, &zl, raw, (uLong)(W + 1) * H, 9);
        memset(ih, 0, 13);
        ih[2] = W >> 8; ih[3] = W & 255; ih[6] = H >> 8; ih[7] = H & 255; ih[8] = 8;
        f = fopen(argv[2], "wb");
        fwrite("\x89PNG\r\n\x1a\n", 1, 8, f);
        chunk(f, "IHDR", ih, 13); chunk(f, "IDAT", z, (uint32_t)zl); chunk(f, "IEND", NULL, 0);
        fclose(f);
        printf("vista guardada en %s\n", argv[2]);
    }
    Track_Free(&t);
    free(d);
    return 0;
}
