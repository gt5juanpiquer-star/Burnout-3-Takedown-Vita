/*
 * xwma.h — decodificador WMA v2 (ASF en memoria) → PCM de 16 bits entrelazado.
 * Usa un FFmpeg mínimo (scripts/compilar_ffmpeg_wma.sh). La música y el DJ de Burnout 3 son
 * WMA v2 estéreo dentro de bancos XACT (.xwb); xwb_* localiza cada onda del banco.
 */
#ifndef XWMA_H
#define XWMA_H

#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct XWma XWma;

XWma *xwma_open(const void *asf, size_t len);
/* Modo progresivo (el flujo ASF llega por trozos): abrir con `avail` ya presentes (cabecera + paquetes suficientes para find_stream_info) */
XWma *xwma_open_prog(void *buf, size_t len, size_t avail);
void  xwma_prog_avail(XWma *w, size_t n);
size_t xwma_prog_leido(const XWma *w);
void  xwma_info(const XWma *w, int *rate, int *channels);
/* Decodifica hasta `frames` fotogramas; devuelve los escritos (0 = fin, <0 = error) */
int   xwma_read(XWma *w, int16_t *out, int frames);
int   xwma_rewind(XWma *w);
void  xwma_close(XWma *w);

/* Banco XACT v3 (WBND). 1 = OK. */
typedef struct {
    uint32_t count;
    uint32_t dataOffset;             /* inicio de las ondas en el fichero */
    const uint8_t *entries;          /* 24 bytes por onda */
    char name[17];
} XwbBank;
typedef struct {
    uint32_t tag, channels, rate;    /* tag: 0 PCM, 1 XMA, 2 WMA */
    uint32_t offset, length;         /* dentro del fichero */
} XwbWave;
int xwb_open(XwbBank *b, const void *file, size_t len);
int xwb_wave(const XwbBank *b, uint32_t i, XwbWave *w);

/* Decodifica la onda 0 de tracks/S_DJEU.xwb (si está) y la compara con lo medido en el Mac */
int xwma_selftest(void (*log_fn)(const char *failed_check));
/* Lee un fichero entero en memoria (NULL si no existe) */
void *xwma_load_file(const char *path, size_t *len);

#ifdef __cplusplus
}
#endif

#endif /* XWMA_H */
