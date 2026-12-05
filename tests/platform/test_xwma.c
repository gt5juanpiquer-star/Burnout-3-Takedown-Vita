/* Decodifica una onda WMA de un banco .xwb del disco del usuario y muestra sus cifras.
 * Uso: test_xwma <fichero.xwb> [onda] [salida.raw] */
#include "xwma.h"

#include <math.h>
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char **argv)
{
    FILE *f;
    long n;
    unsigned char *d;
    XwbBank b;
    XwbWave w;
    XWma *x;
    int rate, ch, k, idx = argc > 2 ? atoi(argv[2]) : 0;
    long total = 0;
    double sq = 0;
    uint32_t h = 2166136261u;
    static int16_t buf[4096 * 2];
    FILE *raw = argc > 3 ? fopen(argv[3], "wb") : NULL;

    if (argc < 2 || !(f = fopen(argv[1], "rb"))) { printf("test_xwma: sin fichero (se omite)\n"); return 0; }
    fseek(f, 0, SEEK_END); n = ftell(f); fseek(f, 0, SEEK_SET);
    d = malloc((size_t)n);
    if (fread(d, 1, (size_t)n, f) != (size_t)n) return 1;
    fclose(f);
    if (!xwb_open(&b, d, (size_t)n) || !xwb_wave(&b, (uint32_t)idx, &w)) { printf("FALLO: banco\n"); return 1; }
    printf("banco %s: %u ondas; onda %d: tag %u, %u canales, %u Hz, %u bytes\n", b.name, b.count, idx, w.tag, w.channels, w.rate, w.length);
    x = xwma_open(d + w.offset, w.length);
    if (!x) { printf("FALLO: xwma_open\n"); return 1; }
    xwma_info(x, &rate, &ch);
    while ((k = xwma_read(x, buf, 4096)) > 0) {
        int i;
        for (i = 0; i < k * ch; i++) { sq += (double)buf[i] * buf[i]; h = (h ^ (uint16_t)buf[i]) * 16777619u; }
        if (raw) fwrite(buf, 2, (size_t)(k * ch), raw);
        total += k;
    }
    if (raw) fclose(raw);
    printf("%d Hz %d canales: %ld fotogramas (%.2f s), RMS %.1f, FNV %08x\n", rate, ch, total, (double)total / rate,
           sqrt(sq / (double)(total * ch)), h);
    xwma_close(x);
    return (rate == (int)w.rate && ch == (int)w.channels && total > rate / 2) ? 0 : 1;
}
