/* Prueba en el Mac del espacio Xbox: asignador y carga del XBE del usuario (si se pasa). */
#include "xespacio.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static void fallo(const char *c) { printf("FALLO: %s\n", c); }

int main(int argc, char **argv)
{
    int f = xespacio_selftest(fallo);
    if (argc > 1) {
        FILE *fp = fopen(argv[1], "rb");
        long n;
        unsigned char *d;
        uint32_t e = 0;
        if (!fp) { printf("test_xespacio: sin XBE (se omite la carga)\n"); }
        else {
            fseek(fp, 0, SEEK_END); n = ftell(fp); fseek(fp, 0, SEEK_SET);
            d = malloc((size_t)n);
            if (fread(d, 1, (size_t)n, fp) != (size_t)n) return 1;
            fclose(fp);
            if (xespacio_cargar_xbe(d, (size_t)n, &e) != 0) { printf("FALLO: carga del XBE\n"); f++; }
            else {
                /* main (0x00156740) empieza por la misma instrucción que en el XBE del disco */
                printf("XBE cargado; entrada 0x%08X; primeros bytes de main: %02X %02X %02X\n", e,
                       *(uint8_t *)xb_ptr(0x156740), *(uint8_t *)xb_ptr(0x156741), *(uint8_t *)xb_ptr(0x156742));
                if (e != 0x001D2BC7) { printf("FALLO: entrada esperada 0x001D2BC7\n"); f++; }
            }
            free(d);
        }
    }
    printf(f ? "test_xespacio: %d fallos\n" : "test_xespacio: OK\n", f);
    return f != 0;
}
