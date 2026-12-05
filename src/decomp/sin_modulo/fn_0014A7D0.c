// @difftest args=eax:ptr ret=void calls=fn_00148F50:eax
/* 0x0014A7D0 — reinicia las seis ruedas/partes de o (fn_00148F50 sobre +8 y sobre los cinco bloques
 * de 0xD0 desde +0xD0): la primera queda marcada (+0x5E = 1, +0x98 = 0) y las otras desmarcadas
 * (+0x5E y +0xC8 = 0). Convención: o en EAX. */
/* NOMBRE: (sin nombre) — reinicia las seis ruedas/partes de o (fn_00148F50 sobre +8 y sobre los cinco bloques * de 0xD0 desde +0xD0): la primera queda marcada (+0x5E = 1, +0x98 = 0) y las otras desmarcadas * (+0x5E y +0xC8 = 0). Convención: o en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0014A7D0(uint32_t o)
{
    XB_COV(579);
    XB_SIN_ENT("fn_0014A7D0"); /* SINENT */
    uint32_t e = o + 8;
    int k;
    fn_00148F50(e);
    U8(e, 0x5E) = 1;
    U32(e, 0x98) = 0;
    for (e = o + 0x198, k = 5; k; k--, e += 0xD0) {
        fn_00148F50(e - 0xC8);
        U8(e, -0x6A) = 0;
        U8(e, 0) = 0;
    }
}
