/* Tests del cargador de pistas (se ejecutan en el Mac). */
#include "game/track.h"

#include <stdio.h>

static void log_fallo(const char *c) { printf("FALLO: %s\n", c); }

int main(void)
{
    int fallos = track_selftest(log_fallo);
    printf(fallos ? "%d tests FALLAN\n" : "Todos los tests de track pasan\n", fallos);
    return fallos != 0;
}
