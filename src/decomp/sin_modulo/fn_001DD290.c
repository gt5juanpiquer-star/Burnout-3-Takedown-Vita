// @difftest args=s0:ptr,s1:u8 ret=u32
/* 0x001DD290 — tamaño en bytes del nivel 'level' de una superficie: ancho (+0x0C) y alto
 * (+0x10) desplazados 'level' bits (mínimo 1). Si el byte de formato
 * (D_00759648 + obj + 0x11) es 0: (bpp (+0x14) / 8) * ancho * alto; si no, se cuenta en
 * bloques de 4x4 de 8 bytes (formato 0x0C, DXT1) o de 16 bytes (el resto).
 * Convención original: __cdecl(obj, level).  Prueba: tests/difftest/fn_001DD290.py */
/* NOMBRE: (sin nombre) — tamaño en bytes del nivel 'level' de una superficie: ancho (+0x0C) y alto * (+0x10) desplazados 'level' bits (mínimo 1). Si el byte de formato * (D_00759648 + obj + 0x11) es 0: (bpp (+0x14) / 8) * ancho * alto; si no, se cuenta en * bloques */
#include "decomp/decomp.h"

extern uint32_t D_00759648;

uint32_t fn_001DD290(const uint32_t obj, uint8_t level)
{
    XB_COV(1106);
    XB_SIN_ENT("fn_001DD290"); /* SINENT */
    uint32_t w = (uint32_t)(S32(obj, 0x0C) >> (level & 31));
    uint32_t h = (uint32_t)(S32(obj, 0x10) >> (level & 31));
    uint8_t fmt;
    if (!w) w = 1;
    if (!h) h = 1;
    fmt = U8(D_00759648 + obj, 0x11);
    if (!fmt)
        return (uint32_t)(S32(obj, 0x14) >> 3) * h * w;
    w >>= 2;
    h >>= 2;
    if (!w) w = 1;
    if (!h) h = 1;
    return (h * w) << ((fmt != 0x0C) + 3);
}
