// @difftest args=ebx:ptr,s0:u32,s1:u32 ret=u32
/* 0x001B4600 — busca el par (a, b) en la tabla de 16 bytes de +0xC (termina en (0, 0)) y
 * devuelve obj + el desplazamiento de su +8; 0 si no está.
 * Convención: obj en EBX, a y b en la pila (stdcall). */
/* NOMBRE: (sin nombre) — busca el par (a, b) en la tabla de 16 bytes de +0xC (termina en (0, 0)) y * devuelve obj + el desplazamiento de su +8; 0 si no está. * Convención: obj en EBX, a y b en la pila (stdcall). */
#include "decomp/decomp.h"

uint32_t fn_001B4600(uint32_t o, uint32_t a, uint32_t b)
{
    XB_COV(1009);
    XB_SIN_ENT("fn_001B4600"); /* SINENT */
    uint32_t e = U32(o, 0xC);
    uint32_t x = U32(e, 0x0), y = U32(e, 0x4);
    while (x != 0 || y != 0) {
        if (x == a && y == b) return U32(e, 0x8) + o;
        x = U32(e, 0x10);
        y = U32(e, 0x14);
        e += 16;
    }
    return 0;
}
