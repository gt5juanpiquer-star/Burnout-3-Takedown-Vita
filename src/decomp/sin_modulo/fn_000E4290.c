// @difftest args=eax:ptr ret=void
/* 0x000E4290 — da de alta un nodo (id de D_00557E14, que sube 5; lista D_00557E18) y reinicia
 * sus 8 canales de 36 bytes (tipo 0xC y estado 5 en +0x1C8/+0x1D0). Convención: nodo en EAX. */
/* NOMBRE: (sin nombre) — da de alta un nodo (id de D_00557E14, que sube 5; lista D_00557E18) y reinicia * sus 8 canales de 36 bytes (tipo 0xC y estado 5 en +0x1C8/+0x1D0). Convención: nodo en EAX. */
#include "decomp/decomp.h"

extern uint32_t D_00557E14, D_00557E18;

void fn_000E4290(uint32_t n)
{
    XB_COV(278);
    XB_SIN_ENT("fn_000E4290"); /* SINENT */
    int i, k;
    U8(n, 0xA) = 0;
    U8(n, 0xB) = 0;
    U16(n, 8) = (uint16_t)D_00557E14;
    D_00557E14 += 5;
    U32(n, 4) = D_00557E18;
    D_00557E18 = (uint32_t)(uintptr_t)n;
    U32(n, 300) = 0;
    U32(n, 0x130) = 0;
    U32(n, 0x134) = 0;
    for (i = 0; i < 8; i++) {
        uint32_t c = n + 0x14 + i * 36;
        for (k = -2; k <= 6; k++) U32(c, k * 4) = 0;
        U8(n, 0x1C8 + i) = 0xC;
        U8(n, 0x1D0 + i) = 5;
    }
}
