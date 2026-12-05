// @difftest args=esi:ptr,eax:s32,ecx:u8,s0:u8,edi:ptr ret=u32
/* 0x001A6C00 — siguiente elemento de la lista circular j = base ± k (según 'resta'): devuelve la
 * lista (+0x20 + j·4) y escribe en *out el índice actual (+0x10C + j), que avanza módulo el
 * tamaño de la lista (+0x10); 0xFF / 0 si está vacía. Convención: obj en ESI, base en EAX, k en
 * CL, resta en la pila (ret 4), out en EDI. */
/* NOMBRE: (sin nombre) — siguiente elemento de la lista circular j = base ± k (según 'resta'): devuelve la * lista (+0x20 + j·4) y escribe en *out el índice actual (+0x10C + j), que avanza módulo el * tamaño de la lista (+0x10); 0xFF / 0 si está vacía. Convención:  */
#include "decomp/decomp.h"

uint32_t fn_001A6C00(uint32_t o, int32_t base, uint8_t k, uint8_t resta, uint32_t out)
{
    XB_COV(937);
    XB_SIN_ENT("fn_001A6C00"); /* SINENT */
    int32_t j = resta ? base - (int32_t)k : (int32_t)k + base;
    uint32_t l = U32(o, 0x20 + j * 4), c;
    if (S32(l, 0x10) <= 0) { U8(out, 0) = 0xFF; return 0; }
    U8(out, 0) = U8(o, j + 0x10C);
    c = (uint8_t)(U8(o, j + 0x10C) + 1);
    U8(o, j + 0x10C) = c;
    U8(o, j + 0x10C) = (uint8_t)((int32_t)c % S32(U32(o, 0x20 + j * 4), 0x10));
    if (U32(o, 0x20 + j * 4) == 0) U8(out, 0) = 0xFF;
    return U32(o, 0x20 + j * 4);
}
