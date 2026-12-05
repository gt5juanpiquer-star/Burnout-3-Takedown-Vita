/* Tests de la física provisional del coche (se ejecutan en el Mac). */
#include "game/car.h"

#include <stdio.h>

static void log_fallo(const char *c) { printf("FALLO: %s\n", c); }

int main(void)
{
    int fallos = car_selftest(log_fallo);
    printf(fallos ? "%d tests FALLAN\n" : "Todos los tests de car pasan\n", fallos);
    return fallos != 0;
}
