/* Tests del decodificador de texturas de Xbox (se ejecutan en el Mac). */
#include "engine/xbox/xbtxd.h"

#include <stdio.h>

static void log_fallo(const char *c) { printf("FALLO: %s\n", c); }

int main(void)
{
    int fallos = xbtxd_selftest(log_fallo);
    printf(fallos ? "%d tests FALLAN\n" : "Todos los tests de xbtxd pasan\n", fallos);
    return fallos != 0;
}
