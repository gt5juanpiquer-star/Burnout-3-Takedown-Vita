// @difftest args=ecx:ptr,edx:u16,eax:u16 ret=void min=250
/* 0x00100F00 — media móvil del retardo de red: diferencia de 16 bits (con vuelta) entre el reloj
 * t y la marca m (0 si m va por delante) en el anillo de +0x5E8 (índice +0x5E4, tamaño
 * D_003EC184) y media entera en +0x5E0. Convención: obj en ECX, m en DX, t en AX. */
/* NOMBRE: (sin nombre) — media móvil del retardo de red: diferencia de 16 bits (con vuelta) entre el reloj * t y la marca m (0 si m va por delante) en el anillo de +0x5E8 (índice +0x5E4, tamaño * D_003EC184) y media entera en +0x5E0. Convención: obj en ECX, m en DX */
#include "decomp/decomp.h"

extern const int32_t D_003EC184;

void fn_00100F00(uint32_t o, uint16_t m, uint16_t t)
{
    XB_COV(314);
    XB_SIN_ENT("fn_00100F00"); /* SINENT */
    uint16_t d;
    int32_t n, i;
    if ((m < 0x5555 && t > 0xAAAA) || ((t > 0x5554 || m < 0xAAAB) && t < m)) d = 0;
    else if (t < 0x5555 && m > 0xAAAA) d = (uint16_t)(t - m - 1);
    else d = (uint16_t)(t - m);
    U32(o, 0x5E8 + S32(o, 0x5E4) * 4) = d;
    i = S32(o, 0x5E4) + 1;
    S32(o, 0x5E4) = i;
    n = D_003EC184;
    if (n <= i) S32(o, 0x5E4) = 0;
    S32(o, 0x5E0) = 0;
    for (i = 0; i < n; i++) S32(o, 0x5E0) += S32(o, 0x5E8 + i * 4);
    S32(o, 0x5E0) = S32(o, 0x5E0) / n;
}
