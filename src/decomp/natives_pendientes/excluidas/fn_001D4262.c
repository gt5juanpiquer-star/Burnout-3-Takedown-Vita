// @difftest ret=void globales=D_003B2720:vfn,D_003B2724:vfn,D_003B2728:vfn
/* 0x001D4262 — ejecuta la tabla de inicializadores/terminadores entre 0x003B2720 y 0x003B272C
 * omitiendo punteros nulos y -1 (0xFFFFFFFF).
 * Convención: void(void). */
#include "decomp/decomp.h"

typedef void (*fn_init_t)(void);

void fn_001D4262(void)
{
    uint32_t p;
    for (p = 0x003B2720; p < 0x003B272C; p += 4) {
        uint32_t fn = U32(p, 0);
        if (fn != 0 && fn != 0xFFFFFFFFu) {
            XFN(fn_init_t, fn)();
        }
    }
}
