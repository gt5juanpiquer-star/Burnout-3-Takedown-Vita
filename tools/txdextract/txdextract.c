/*
 * txdextract — Lista o exporta a PNG las texturas de un .txd de Burnout 3 (Xbox).
 * Uso: txdextract fichero.txd                 lista las texturas
 *      txdextract fichero.txd carpeta [nombre] exporta todas (o solo 'nombre') a PNG
 * Los PNG son para revisar el decodificador en local; no se versionan ni se publican.
 */
#include "engine/xbox/xbtxd.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <zlib.h>

static const char *fmt_name(uint32_t f)
{
    switch (f) {
    case XBFMT_DXT1: return "DXT1";
    case XBFMT_DXT3: return "DXT3";
    case XBFMT_DXT5: return "DXT5";
    case XBFMT_P8: return "P8";
    case XBFMT_A8R8G8B8: return "A8R8G8B8";
    case XBFMT_X8R8G8B8: return "X8R8G8B8";
    case XBFMT_LIN_A8R8G8B8: return "LIN_A8R8G8B8";
    default: return "?";
    }
}

static void put_chunk(FILE *f, const char *type, const uint8_t *d, uint32_t len)
{
    uint8_t hdr[8] = {len >> 24, len >> 16, len >> 8, len, type[0], type[1], type[2], type[3]};
    uLong crc = crc32(0, (const Bytef *)type, 4);
    uint8_t c[4];
    crc = crc32(crc, d, len);
    c[0] = crc >> 24; c[1] = crc >> 16; c[2] = crc >> 8; c[3] = crc;
    fwrite(hdr, 1, 8, f);
    fwrite(d, 1, len, f);
    fwrite(c, 1, 4, f);
}

static int write_png(const char *path, const uint8_t *rgba, uint32_t w, uint32_t h)
{
    size_t rawLen = (size_t)(w * 4 + 1) * h;
    uint8_t *raw = malloc(rawLen), ihdr[13];
    uLongf zLen = compressBound(rawLen);
    uint8_t *z = malloc(zLen);
    FILE *f;
    uint32_t y;
    for (y = 0; y < h; y++) {
        raw[y * (w * 4 + 1)] = 0;
        memcpy(raw + y * (w * 4 + 1) + 1, rgba + (size_t)y * w * 4, w * 4);
    }
    compress2(z, &zLen, raw, rawLen, 9);
    f = fopen(path, "wb");
    if (!f) { free(raw); free(z); return 0; }
    fwrite("\x89PNG\r\n\x1a\n", 1, 8, f);
    ihdr[0] = w >> 24; ihdr[1] = w >> 16; ihdr[2] = w >> 8; ihdr[3] = w;
    ihdr[4] = h >> 24; ihdr[5] = h >> 16; ihdr[6] = h >> 8; ihdr[7] = h;
    ihdr[8] = 8; ihdr[9] = 6; ihdr[10] = ihdr[11] = ihdr[12] = 0;
    put_chunk(f, "IHDR", ihdr, 13);
    put_chunk(f, "IDAT", z, (uint32_t)zLen);
    put_chunk(f, "IEND", NULL, 0);
    fclose(f);
    free(raw);
    free(z);
    return 1;
}

int main(int argc, char **argv)
{
    FILE *f;
    long size;
    uint8_t *data;
    XbTxd txd;
    uint32_t i, ok = 0, bad = 0;
    if (argc < 2) { fprintf(stderr, "uso: %s fichero.txd [carpeta [nombre]]\n", argv[0]); return 2; }
    f = fopen(argv[1], "rb");
    if (!f) { perror(argv[1]); return 1; }
    fseek(f, 0, SEEK_END); size = ftell(f); fseek(f, 0, SEEK_SET);
    data = malloc((size_t)size);
    if (fread(data, 1, (size_t)size, f) != (size_t)size) { fclose(f); return 1; }
    fclose(f);
    if (!XbTxd_Open(&txd, data, (size_t)size)) { fprintf(stderr, "%s: no es un TXD de Burnout 3\n", argv[1]); return 1; }
    printf("%s: %u texturas\n", argv[1], txd.count);
    for (i = 0; i < txd.count; i++) {
        XbTexture t;
        if (!XbTxd_Get(&txd, i, &t)) { printf("  [%3u] ERROR al leer la cabecera\n", i); bad++; continue; }
        if (argc >= 4 && strcmp(argv[3], t.name) != 0) continue;
        if (argc < 3) {
            printf("  [%3u] %-24s %4ux%-4u %-8s mips=%u", i, t.name, t.width, t.height, fmt_name(t.format), t.mipLevels);
            if (t.format == XBFMT_P8) printf(" paleta=%u", t.paletteEntries);
            printf("\n");
        } else {
            uint8_t *rgba = malloc((size_t)t.width * t.height * 4);
            char path[512];
            snprintf(path, sizeof(path), "%s/%s.png", argv[2], t.name);
            if (XbTexture_DecodeRGBA(&t, rgba) && write_png(path, rgba, t.width, t.height)) ok++;
            else { printf("  no se pudo exportar %s (%s)\n", t.name, fmt_name(t.format)); bad++; }
            free(rgba);
        }
    }
    if (argc >= 3) printf("Exportadas %u texturas a %s, %u errores\n", ok, argv[2], bad);
    free(data);
    return bad ? 1 : 0;
}
