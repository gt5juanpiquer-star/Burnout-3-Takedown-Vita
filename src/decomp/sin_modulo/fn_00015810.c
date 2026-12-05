// @difftest args=eax:idx,edx:u32 ret=void
/* 0x00015810 — guarda un valor en la tabla D_0075D860[i] y, si 'i' no estaba marcado en
 * D_0075DF40, lo apunta en la lista D_0075E1E0 (contador D_0075DF20).
 * Convención: i en EAX, valor en EDX. */
/* NOMBRE: (sin nombre) — guarda un valor en la tabla D_0075D860[i] y, si 'i' no estaba marcado en * D_0075DF40, lo apunta en la lista D_0075E1E0 (contador D_0075DF20). * Convención: i en EAX, valor en EDX. */
#include "decomp/decomp.h"

extern uint32_t D_0075D860[], D_0075DF40[], D_0075E1E0[], D_0075DF20;

void fn_00015810(int32_t i, uint32_t v)
{
    XB_COV(53);
    XB_SIN_ENT("fn_00015810"); /* SINENT */
    D_0075D860[i] = v;
    if (D_0075DF40[i] == 0) {
        D_0075E1E0[D_0075DF20] = (uint32_t)i;
        D_0075DF20++;
        D_0075DF40[i] = 1;
    }
}
