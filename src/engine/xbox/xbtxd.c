/*
 * xbtxd.c — ver xbtxd.h. Código propio; el formato se ha deducido de los
 * ficheros del disco y de la estructura pública de las texturas D3D8 de Xbox.
 */
#include "xbtxd.h"

#include <ctype.h>
#include <string.h>

static uint32_t rd32(const uint8_t *p)
{
    return (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
}

static uint64_t rd64(const uint8_t *p)
{
    return (uint64_t)rd32(p) | ((uint64_t)rd32(p + 4) << 32);
}

int XbTxd_Open(XbTxd *txd, const void *data, size_t size)
{
    const uint8_t *d = (const uint8_t *)data;
    if (!txd || !d || size < 16 || rd32(d) != XBTXD_MAGIC || rd32(d + 12) != 16) return 0;
    txd->data = d;
    txd->size = size;
    txd->count = rd32(d + 8);
    if (16 + (uint64_t)txd->count * 16 > size) return 0;
    return 1;
}

size_t XbTexture_LevelSize(uint32_t format, uint32_t w, uint32_t h)
{
    size_t bw = (w + 3) / 4, bh = (h + 3) / 4;
    switch (format) {
    case XBFMT_DXT1:         return bw * bh * 8;
    case XBFMT_DXT3:
    case XBFMT_DXT5:         return bw * bh * 16;
    case XBFMT_P8:           return (size_t)w * h;
    case XBFMT_A8R8G8B8:
    case XBFMT_X8R8G8B8:
    case XBFMT_LIN_A8R8G8B8: return (size_t)w * h * 4;
    default:                 return 0;
    }
}

int XbTexture_Parse(const uint8_t *t, size_t avail, XbTexture *tex)
{
    uint32_t fmtReg, dataOff, i;
    if (!t || !tex || avail < 0x80) return 0;
    memset(tex, 0, sizeof(*tex));
    if ((rd32(t) & 0x70000) != 0x40000) return 0;               /* D3DCOMMON_TYPE_TEXTURE */
    fmtReg = rd32(t + 0x0C);
    tex->format = (fmtReg >> 8) & 0xFF;
    tex->mipLevels = (fmtReg >> 16) & 0xF;
    tex->width = rd32(t + 0x38);
    tex->height = rd32(t + 0x3C);
    tex->depth = rd32(t + 0x40);
    for (i = 0; i < 32 && t[0x48 + i]; i++) tex->name[i] = (char)t[0x48 + i];
    tex->name[i] = 0;

    /* Si la cabecera RW no trae el tamaño, se usa el del registro de la NV2A (potencias de 2). */
    if (!tex->width || tex->width > 4096)  tex->width = 1u << ((fmtReg >> 20) & 0xF);
    if (!tex->height || tex->height > 4096) tex->height = 1u << ((fmtReg >> 24) & 0xF);

    dataOff = rd32(t + 0x04);
    tex->pixelBytes = XbTexture_LevelSize(tex->format, tex->width, tex->height);
    if (!tex->pixelBytes || (uint64_t)dataOff + tex->pixelBytes > avail) return 0;
    tex->pixels = t + dataOff;

    if (tex->format == XBFMT_P8) {
        uint32_t palOff = rd32(t + 0x14), palCommon, palData, n;
        if (!palOff || (uint64_t)palOff + 8 > avail) return 0;
        palCommon = rd32(t + palOff);
        palData = rd32(t + palOff + 4);
        if (palData >= avail) return 0;
        tex->paletteEntries = 256u >> (palCommon >> 30);      /* 256/128/64/32 */
        if (tex->depth == 4 && tex->paletteEntries > 16) tex->paletteEntries = 16;
        n = (uint32_t)((avail - palData) / 4);                 /* el fichero puede guardar menos */
        if (tex->paletteEntries > n) tex->paletteEntries = n;
        tex->palette = t + palData;
    }
    return 1;
}

int XbTxd_Get(const XbTxd *txd, uint32_t index, XbTexture *tex)
{
    uint64_t off, end;
    if (!txd || !tex || index >= txd->count) return 0;
    off = rd64(txd->data + 16 + index * 16 + 8);
    end = index + 1 < txd->count ? rd64(txd->data + 16 + (index + 1) * 16 + 8) : txd->size;
    if (off + 0x80 > txd->size || end > txd->size || end < off + 0x80) return 0;
    return XbTexture_Parse(txd->data + off, (size_t)(end - off), tex);
}

int XbTxd_Find(const XbTxd *txd, const char *name)
{
    uint32_t i;
    XbTexture tex;
    for (i = 0; i < txd->count; i++) {
        const char *a, *b;
        if (!XbTxd_Get(txd, i, &tex)) continue;
        for (a = tex.name, b = name; *a && tolower((unsigned char)*a) == tolower((unsigned char)*b); a++, b++) {}
        if (!*a && !*b) return (int)i;
    }
    return -1;
}

uint32_t XbSwizzleOffset(uint32_t x, uint32_t y, uint32_t w, uint32_t h)
{
    uint32_t off = 0, bit = 1, mask;
    for (mask = 1; mask < w || mask < h; mask <<= 1) {
        if (mask < w) { if (x & mask) off |= bit; bit <<= 1; }
        if (mask < h) { if (y & mask) off |= bit; bit <<= 1; }
    }
    return off;
}

/* ---- DXT ---- */

static void rgb565(uint16_t c, uint8_t out[4])
{
    out[0] = (uint8_t)(((c >> 11) & 31) * 255 / 31);
    out[1] = (uint8_t)(((c >> 5) & 63) * 255 / 63);
    out[2] = (uint8_t)((c & 31) * 255 / 31);
    out[3] = 255;
}

/* Decodifica el bloque de color de 8 bytes a 16 píxeles RGBA. */
static void dxt_color_block(const uint8_t *b, uint8_t px[16][4], int allowTransparent)
{
    uint8_t pal[4][4];
    uint16_t c0 = (uint16_t)(b[0] | (b[1] << 8)), c1 = (uint16_t)(b[2] | (b[3] << 8));
    uint32_t idx = rd32(b + 4);
    int i, k;
    rgb565(c0, pal[0]);
    rgb565(c1, pal[1]);
    if (c0 > c1 || !allowTransparent) {
        for (k = 0; k < 3; k++) {
            pal[2][k] = (uint8_t)((2 * pal[0][k] + pal[1][k]) / 3);
            pal[3][k] = (uint8_t)((pal[0][k] + 2 * pal[1][k]) / 3);
        }
        pal[2][3] = pal[3][3] = 255;
    } else {
        for (k = 0; k < 3; k++) pal[2][k] = (uint8_t)((pal[0][k] + pal[1][k]) / 2);
        pal[2][3] = 255;
        pal[3][0] = pal[3][1] = pal[3][2] = pal[3][3] = 0;
    }
    for (i = 0; i < 16; i++) memcpy(px[i], pal[(idx >> (2 * i)) & 3], 4);
}

static void dxt5_alpha_block(const uint8_t *b, uint8_t px[16][4])
{
    uint8_t a[8];
    uint64_t bits = 0;
    int i;
    a[0] = b[0];
    a[1] = b[1];
    if (a[0] > a[1]) {
        for (i = 1; i < 7; i++) a[i + 1] = (uint8_t)(((7 - i) * a[0] + i * a[1]) / 7);
    } else {
        for (i = 1; i < 5; i++) a[i + 1] = (uint8_t)(((5 - i) * a[0] + i * a[1]) / 5);
        a[6] = 0;
        a[7] = 255;
    }
    for (i = 0; i < 6; i++) bits |= (uint64_t)b[2 + i] << (8 * i);
    for (i = 0; i < 16; i++) px[i][3] = a[(bits >> (3 * i)) & 7];
}

static void dxt3_alpha_block(const uint8_t *b, uint8_t px[16][4])
{
    int i;
    for (i = 0; i < 16; i++) {
        uint8_t nib = (uint8_t)((b[i / 2] >> ((i & 1) * 4)) & 0xF);
        px[i][3] = (uint8_t)(nib * 17);
    }
}

static void decode_dxt(const XbTexture *t, uint8_t *rgba)
{
    uint32_t bx, by, bw = (t->width + 3) / 4, bh = (t->height + 3) / 4;
    size_t bsize = t->format == XBFMT_DXT1 ? 8 : 16;
    const uint8_t *src = t->pixels;
    uint8_t px[16][4];
    for (by = 0; by < bh; by++) {
        for (bx = 0; bx < bw; bx++, src += bsize) {
            int i;
            if (t->format == XBFMT_DXT1) {
                dxt_color_block(src, px, 1);
            } else {
                dxt_color_block(src + 8, px, 0);
                if (t->format == XBFMT_DXT5) dxt5_alpha_block(src, px);
                else dxt3_alpha_block(src, px);
            }
            for (i = 0; i < 16; i++) {
                uint32_t x = bx * 4 + (i & 3), y = by * 4 + (i >> 2);
                if (x < t->width && y < t->height) memcpy(rgba + ((size_t)y * t->width + x) * 4, px[i], 4);
            }
        }
    }
}

int XbTexture_DecodeRGBA(const XbTexture *t, uint8_t *rgba)
{
    uint32_t x, y;
    if (!t || !rgba || !t->pixels) return 0;
    switch (t->format) {
    case XBFMT_DXT1:
    case XBFMT_DXT3:
    case XBFMT_DXT5:
        decode_dxt(t, rgba);
        return 1;
    case XBFMT_P8:
        if (!t->palette || !t->paletteEntries) return 0;
        for (y = 0; y < t->height; y++)
            for (x = 0; x < t->width; x++) {
                uint8_t i = t->pixels[XbSwizzleOffset(x, y, t->width, t->height)];
                const uint8_t *c = t->palette + 4 * (i < t->paletteEntries ? i : 0); /* BGRA */
                uint8_t *o = rgba + ((size_t)y * t->width + x) * 4;
                o[0] = c[2]; o[1] = c[1]; o[2] = c[0]; o[3] = c[3];
            }
        return 1;
    case XBFMT_A8R8G8B8:
    case XBFMT_X8R8G8B8:
    case XBFMT_LIN_A8R8G8B8:
        for (y = 0; y < t->height; y++)
            for (x = 0; x < t->width; x++) {
                uint32_t s = t->format == XBFMT_LIN_A8R8G8B8 ? y * t->width + x
                                                             : XbSwizzleOffset(x, y, t->width, t->height);
                const uint8_t *c = t->pixels + 4 * (size_t)s;
                uint8_t *o = rgba + ((size_t)y * t->width + x) * 4;
                o[0] = c[2]; o[1] = c[1]; o[2] = c[0];
                o[3] = t->format == XBFMT_X8R8G8B8 ? 255 : c[3];
            }
        return 1;
    default:
        return 0;
    }
}

int xbtxd_selftest(void (*log_fn)(const char *failed_check))
{
    int fallos = 0;
#define CHECK(c) do { if (!(c)) { if (log_fn) log_fn(#c); fallos++; } } while (0)
    /* Swizzle 4x4: orden Morton con x en el bit bajo */
    CHECK(XbSwizzleOffset(0, 0, 4, 4) == 0);
    CHECK(XbSwizzleOffset(1, 0, 4, 4) == 1);
    CHECK(XbSwizzleOffset(0, 1, 4, 4) == 2);
    CHECK(XbSwizzleOffset(3, 3, 4, 4) == 15);
    CHECK(XbSwizzleOffset(2, 0, 4, 4) == 4);
    /* Rectangular 8x2: se acaban los bits de y y el resto son de x */
    CHECK(XbSwizzleOffset(0, 1, 8, 2) == 2);
    CHECK(XbSwizzleOffset(2, 0, 8, 2) == 4);
    CHECK(XbSwizzleOffset(7, 1, 8, 2) == 15);
    {
        /* Bloque DXT1: c0 = rojo puro, c1 = negro, índices 0,1,2,3 en la primera fila */
        static const uint8_t blk[8] = {0x00, 0xF8, 0x00, 0x00, 0xE4, 0x00, 0x00, 0x00};
        XbTexture t;
        uint8_t out[4 * 4 * 4];
        memset(&t, 0, sizeof(t));
        t.format = XBFMT_DXT1; t.width = 4; t.height = 4; t.pixels = blk;
        CHECK(XbTexture_DecodeRGBA(&t, out));
        CHECK(out[0] == 255 && out[1] == 0 && out[2] == 0 && out[3] == 255);   /* índice 0 */
        CHECK(out[4] == 0 && out[5] == 0 && out[6] == 0);                     /* índice 1 */
        CHECK(out[8] == 170 && out[12] == 85);                                /* 2/3 y 1/3 */
    }
    {
        /* TXD mínimo con una textura P8 de 2x2 y paleta de 256 */
        static uint8_t buf[0x10 + 0x10 + 0x80 + 0x40 + 8 + 1024];
        XbTxd txd;
        XbTexture t;
        uint8_t out[16];
        uint8_t *tx = buf + 0x20;
        memset(buf, 0, sizeof(buf));
        buf[2] = 0x3C; buf[3] = 0x54; buf[8] = 1; buf[12] = 16;         /* cabecera */
        buf[16] = 1; buf[24] = 0x20;                                    /* entrada 0 -> 0x20 */
        tx[0] = 0x01; tx[2] = 0x04;                                     /* Common = 0x00040001 */
        tx[4] = 0x80;                                                   /* Data */
        tx[0x0D] = XBFMT_P8;
        tx[0x14] = 0xC0;                                                /* D3DPalette en +0xC0 */
        tx[0x38] = 2; tx[0x3C] = 2; tx[0x40] = 8;
        memcpy(tx + 0x48, "prueba", 6);
        tx[0x80] = 1; tx[0x81] = 2; tx[0x82] = 3; tx[0x83] = 4;        /* índices swizzled */
        tx[0xC4] = 0xC8;                                                /* paleta en +0xC8 */
        tx[0xC8 + 4 * 2] = 0x30; tx[0xC8 + 4 * 2 + 2] = 0x10; tx[0xC8 + 4 * 2 + 3] = 0xFF; /* color 2 BGRA */
        CHECK(XbTxd_Open(&txd, buf, sizeof(buf)) && txd.count == 1);
        CHECK(XbTxd_Get(&txd, 0, &t) && t.width == 2 && t.format == XBFMT_P8 && t.paletteEntries == 256);
        CHECK(XbTxd_Find(&txd, "PRUEBA") == 0);
        CHECK(XbTexture_DecodeRGBA(&t, out));
        /* (1,0) es el swizzle 1 -> índice 2 -> BGRA(0x30,0,0x10,0xFF) = RGBA(0x10,0,0x30,0xFF) */
        CHECK(out[4] == 0x10 && out[5] == 0 && out[6] == 0x30 && out[7] == 0xFF);
    }
#undef CHECK
    return fallos;
}
