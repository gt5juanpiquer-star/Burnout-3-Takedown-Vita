// @difftest args=eax:ptr ret=void
/* 0x00104380 — marca un evento con el fotograma actual: t = (int16)D_004A2144 (0xFFFF -> 0);
 * limpia el bit 1 de p[0], p[3] = 8, (int16)p[0x0C] = t y activa el bit 0 de p[0].
 * Convención original: p en EAX. */
/* NOMBRE: (sin nombre) — marca un evento con el fotograma actual: t = (int16)D_004A2144 (0xFFFF -> 0); * limpia el bit 1 de p[0], p[3] = 8, (int16)p[0x0C] = t y activa el bit 0 de p[0]. * Convención original: p en EAX. */
#include "decomp/decomp.h"

extern int32_t D_004A2144;

void fn_00104380(uint32_t p)
{
    XB_COV(335);
    XB_SIN_ENT("fn_00104380"); /* SINENT */
    int16_t t = (int16_t)D_004A2144;
    if (t == -1)
        t = 0;
    if (U8(p, 0x0) & 2)
        U8(p, 0x0) &= 0xFD;
    U8(p, 0x3) = 8;
    FIELD(p, 0x0C, int16_t) = t;
    U8(p, 0x0) |= 1;
}
