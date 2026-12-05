// @difftest args=eax:ptr ret=u32
/* 0x0010FF20 — 1 si el byte *p vale 0, 1, 2, 4, 6 o 7. p en EAX. */
/* NOMBRE: (sin nombre) — | 3 `@0x00111DEB..0x00111E1B` | `FUN_0010FB20(other)` **and** other handle type **5** | **`FUN_00113890`** — the prop | || | 4 `@0x00111E22..0x00111E4E` | `FUN_0010FB20` both | `FUN_00113960`, the generic solver | */
#include "decomp/decomp.h"

uint32_t fn_0010FF20(uint32_t p)
{
    XB_COV(386);
    XB_SIN_ENT("fn_0010FF20"); /* SINENT */
    uint8_t c = U8(p, 0);
    return c == 0 || c == 1 || c == 2 || c == 4 || c == 6 || c == 7;
}
