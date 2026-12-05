/* Tests del generador aleatorio del juego (se ejecutan en el Mac). */
#include "decomp/game/game_random.h"

#include <stdio.h>

static void log_fallo(const char *c) { printf("FALLO: %s\n", c); }

int main(void)
{
    int fallos = game_random_selftest(log_fallo);
    printf(fallos ? "%d tests FALLAN\n" : "Todos los tests de game_random pasan\n", fallos);
    return fallos != 0;
}
