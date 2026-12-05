/* Tests del cargador de coches (se ejecutan en el Mac). */
#include "game/vehicle.h"

#include <stdio.h>

static void log_fallo(const char *c) { printf("FALLO: %s\n", c); }

int main(void)
{
    int fallos = vehicle_selftest(log_fallo);
    printf(fallos ? "%d tests FALLAN\n" : "Todos los tests de vehicle pasan\n", fallos);
    return fallos != 0;
}
