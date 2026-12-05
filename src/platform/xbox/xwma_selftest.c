/* xwma_selftest.c — el WMA decodificado en ARM debe coincidir con el del Mac. */
#include "xwma.h"

#include <math.h>
#include <stdio.h>
#include <stdlib.h>

#include "xapi.h"

#define CHECK(c) do { if (!(c)) { if (log_fn) log_fn(#c); fails++; } } while (0)

void *xwma_load_file(const char *xboxPath, size_t *len)
{
    char p[512];
    FILE *f;
    long n;
    void *d;
    if (!xapi_translate_path(xboxPath, p, sizeof(p)) || !(f = fopen(p, "rb"))) return NULL;
    fseek(f, 0, SEEK_END);
    n = ftell(f);
    fseek(f, 0, SEEK_SET);
    d = malloc((size_t)n);
    if (d && fread(d, 1, (size_t)n, f) != (size_t)n) { free(d); d = NULL; }
    fclose(f);
    *len = (size_t)n;
    return d;
}

int xwma_selftest(void (*log_fn)(const char *))
{
    /* Medido en el Mac (build/host/test_xwma tracks/S_DJEU.xwb 0): 692224 fotogramas, RMS 9959,3.
     * El RMS se compara con tolerancia: las FFT de NEON y de C redondean distinto. */
    static int16_t buf[4096 * 2];
    int fails = 0, rate = 0, ch = 0, k, i;
    size_t len;
    long total = 0;
    double sq = 0, rms;
    XwbBank b;
    XwbWave w;
    XWma *x;
    unsigned char *d = xwma_load_file("d:\\tracks\\S_DJEU.xwb", &len);
    if (!d) { if (log_fn) log_fn("(sin tracks/S_DJEU.xwb: prueba de WMA omitida)"); return 0; }
    CHECK(xwb_open(&b, d, len) && b.count == 20 && xwb_wave(&b, 0, &w));
    CHECK(w.tag == 2 && w.channels == 2 && w.rate == 48000);
    x = xwma_open(d + w.offset, w.length);
    CHECK(x != NULL);
    if (x) {
        xwma_info(x, &rate, &ch);
        CHECK(rate == 48000 && ch == 2);
        while ((k = xwma_read(x, buf, 4096)) > 0) {
            for (i = 0; i < k * 2; i++) sq += (double)buf[i] * buf[i];
            total += k;
        }
        rms = sqrt(sq / (double)(total * 2));
        CHECK(total == 692224);
        CHECK(fabs(rms - 9959.3) < 10.0);
        CHECK(xwma_rewind(x) == 0 && xwma_read(x, buf, 100) == 100);
        xwma_close(x);
    }
    free(d);
    return fails;
}
