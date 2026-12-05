/* Prueba en el Mac de la capa XAPI (src/platform/xbox). */
#include "xapi.h"
#include "xinput.h"
#include "xsystem.h"
#include "xdsound.h"
#include "xapi_juego.h"
#include <stdio.h>

static void fallo(const char *c) { printf("FALLO: %s\n", c); }

int main(void)
{
    int f = xapi_selftest(fallo) + xinput_selftest(fallo) + xsystem_selftest(fallo) + xdsound_selftest(fallo) + xapi_juego_selftest(fallo);
    remove("xapi_prueba.tmp");
    remove("xj_prueba.tmp");
    printf(f ? "test_xapi: %d fallos\n" : "test_xapi: OK\n", f);
    return f != 0;
}
