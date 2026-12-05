/*
 * xbtxd.h — Diccionarios de texturas de Burnout 3 (Xbox): Frontend.txd, Global.txd...
 *
 * No son TXD estándar de RenderWare: son volcados de estructuras D3D8 de Xbox.
 * Formato reconstruido a partir de los ficheros del disco (docs/05-formato-txd.md):
 *
 *   Cabecera (16 bytes):  u32 magic = 0x543C0000
 *                         u32 id (0xBCDEED81 en Frontend y Global)
 *                         u32 numTexturas
 *                         u32 tamañoEntrada = 16
 *   Tabla:                numTexturas x { u64 indice (1..n), u64 offset }
 *   Cada textura (en offset):
 *     +0x00 D3DResource.Common  (0x00040001)
 *     +0x04 D3DResource.Data    offset de los píxeles, relativo a la textura (0x80)
 *     +0x0C D3DPixelContainer.Format  registro de formato de la NV2A
 *     +0x14 offset del D3DPalette (solo P8), relativo a la textura
 *     +0x38 ancho, +0x3C alto, +0x40 profundidad RW (4/8/16/32)
 *     +0x48 nombre (32 bytes, terminado en 0)
 *   D3DPalette: +0x00 Common (bits 31-30: tamaño), +0x04 Data (relativo a la textura)
 */
#ifndef XBTXD_H
#define XBTXD_H

#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

#define XBTXD_MAGIC 0x543C0000u

/* Formatos de textura de la NV2A (campo Format bits 8-15) usados por el juego. */
enum {
    XBFMT_A8R8G8B8     = 0x06, /* swizzled */
    XBFMT_X8R8G8B8     = 0x07, /* swizzled */
    XBFMT_P8           = 0x0B, /* swizzled, con paleta */
    XBFMT_DXT1         = 0x0C,
    XBFMT_DXT3         = 0x0E, /* DXT2/3 */
    XBFMT_DXT5         = 0x0F, /* DXT4/5 */
    XBFMT_LIN_A8R8G8B8 = 0x12,
};

typedef struct XbTexture {
    char        name[33];
    uint32_t    format;       /* código XBFMT_* */
    uint32_t    width, height;
    uint32_t    mipLevels;
    uint32_t    depth;        /* profundidad RW: 4 = paleta de 16, 8 = paleta de 256 */
    const uint8_t *pixels;    /* nivel 0 */
    size_t      pixelBytes;
    const uint8_t *palette;   /* BGRA, solo P8 */
    uint32_t    paletteEntries;
} XbTexture;

typedef struct XbTxd {
    const uint8_t *data;
    size_t   size;
    uint32_t count;
} XbTxd;

/* Valida la cabecera. No copia los datos: 'data' debe seguir vivo. 1 = OK. */
int XbTxd_Open(XbTxd *txd, const void *data, size_t size);
/* Rellena 'tex' con la textura 'index' (0..count-1). 1 = OK. */
int XbTxd_Get(const XbTxd *txd, uint32_t index, XbTexture *tex);
/* Lee una cabecera D3DTexture suelta (p. ej. dentro de static.dat). 'avail' = bytes
 * disponibles desde 'hdr' (para validar píxeles y paleta). 1 = OK. */
int XbTexture_Parse(const uint8_t *hdr, size_t avail, XbTexture *tex);
/* Busca por nombre (sin distinguir mayúsculas). Devuelve el índice o -1. */
int XbTxd_Find(const XbTxd *txd, const char *name);

/* Bytes del nivel 0 para un formato y tamaño; 0 si el formato no se soporta. */
size_t XbTexture_LevelSize(uint32_t format, uint32_t width, uint32_t height);
/* Decodifica el nivel 0 a RGBA8 (width*height*4 bytes, filas de arriba abajo). 1 = OK. */
int XbTexture_DecodeRGBA(const XbTexture *tex, uint8_t *rgba);

/* Offset de (x, y) en una textura "swizzled" de la NV2A (orden Morton, x en el bit bajo). */
uint32_t XbSwizzleOffset(uint32_t x, uint32_t y, uint32_t width, uint32_t height);

int xbtxd_selftest(void (*log_fn)(const char *failed_check));

#ifdef __cplusplus
}
#endif

#endif /* XBTXD_H */
