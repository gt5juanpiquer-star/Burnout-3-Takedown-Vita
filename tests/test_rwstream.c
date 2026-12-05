/* Tests del lector de streams de RenderWare (se ejecutan en el Mac). */
#include "engine/renderware/rwstream.h"

#include <stdio.h>


static void log_fallo(const char *c) { printf("FALLO: %s\n", c); }

int main(void)
{
    int fallos = rwstream_selftest(log_fallo);
    printf(fallos ? "%d tests FALLAN\n" : "Todos los tests de rwstream pasan\n", fallos);
    return fallos != 0;
}
