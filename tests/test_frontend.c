/* Tests de la tabla de textos y la lógica del frontend (se ejecutan en el Mac). */
#include "game/frontend.h"
#include "game/game_strings.h"

#include <stdio.h>

static void log_fallo(const char *c) { printf("FALLO: %s\n", c); }

int main(void)
{
    int fallos = game_strings_selftest(log_fallo) + frontend_selftest(log_fallo);
    printf(fallos ? "%d tests FALLAN\n" : "Todos los tests de game_strings y frontend pasan\n", fallos);
    return fallos != 0;
}
