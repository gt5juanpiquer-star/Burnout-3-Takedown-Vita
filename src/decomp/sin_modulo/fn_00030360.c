// @difftest args=eax:ptr ret=u8 campos=a0+0x0:u32,a0+0x8:u32,a0+0x14:u32
/* 0x00030360 — normaliza seis opciones (−1 → 0) y valores por defecto de la tabla D_0045BEE0..
 * D_0045BF4C: dos ceros, ocho D_003A6D84, ocho D_0039B670, ocho D_003B1B98 y el par
 * (D_003B1BA0, D_003B1B9C); +0x18 = 0. Devuelve 1. Convención: o en EAX; devuelve AL. */
/* NOMBRE: (sin nombre) — `FUN_00030150(EAX = draw ctx)` writes it. **Executed** under Unicorn; the || and the retail defaults ship all eight identical. `FUN_00030150` is called */
#include "decomp/decomp.h"

extern const uint32_t D_0039B670, D_003B1B98, D_003B1BA0, D_003B1B9C, D_003A6D84;
extern uint32_t D_0045BEE0[4 * 8 + 4 + 2], D_0045BF48, D_0045BF4C;

uint8_t fn_00030360(uint32_t o)
{
    XB_COV(155);
    XB_SIN_ENT("fn_00030360"); /* SINENT */
    uint32_t k;
    for (k = 0; k < 0x18; k += 4)
        if (U32(o, k) == 0xFFFFFFFFu) U32(o, k) = 0;
    D_0045BF48 = D_003B1BA0;
    D_0045BF4C = D_003B1B9C;
    D_0045BEE0[0] = 0;
    D_0045BEE0[1] = 0;
    for (k = 0; k < 8; k++) {
        D_0045BEE0[2 + k] = D_003A6D84;         /* D_0045BEE8.. */
        D_0045BEE0[10 + k] = D_0039B670;        /* D_0045BF08.. */
        D_0045BEE0[18 + k] = D_003B1B98;        /* D_0045BF28.. */
    }
    U8(o, 0x18) = 0;
    return 1;
}
