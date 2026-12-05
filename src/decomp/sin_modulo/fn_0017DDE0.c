// @difftest args=eax:ptr,edi:u32,s0:ptr,s1:u8 ret=void
/* 0x0017DDE0 — añade al rival 'r' a la lista del jugador si no estaba: ranura n (byte +0x4AF)
 * con su marca (+0x4B0 + n), su puntero (+0x18) y el valor D_00647FB0[r'+0x176] (+0x120), y
 * sube n. Convención: obj en EAX, r en EDI; p y marca en la pila (stdcall). */
/* NOMBRE: (sin nombre) — añade al rival 'r' a la lista del jugador si no estaba: ranura n (byte +0x4AF) * con su marca (+0x4B0 + n), su puntero (+0x18) y el valor D_00647FB0[r'+0x176] (+0x120), y * sube n. Convención: obj en EAX, r en EDI; p y marca en la pila (std */
#include "decomp/decomp.h"

extern const uint32_t D_00647FB0[];

void fn_0017DDE0(uint32_t o, uint32_t r, uint32_t p, uint8_t marca)
{
    XB_COV(750);
    XB_SIN_ENT("fn_0017DDE0"); /* SINENT */
    uint32_t n = U8(o, 0x4AF), i;
    for (i = 0; i < n; i++)
        if (U32(o, 0x18 + i * 4) == r) return;
    U8(o, n + 0x4B0) = marca;
    U32(o, 0x18 + U8(o, 0x4AF) * 4) = r;
    U32(o, 0x120 + U8(o, 0x4AF) * 4) = D_00647FB0[U8(p, 0x176)];
    U8(o, 0x4AF) += 1;
}
