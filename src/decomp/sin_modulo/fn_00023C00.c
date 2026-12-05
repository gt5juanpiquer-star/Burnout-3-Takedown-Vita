// @difftest args=ecx:ptr,s0:idx40 ret=u32 campos=a0+0x984:idx4 calls=fn_00019800:ecx,s0:pop
/* 0x00023C00 — valor del parámetro 'q' de un perfil, versión ampliada de fn_00019800: q = 4 depende
 * del modo (+0x984: 0 → +0x92C, 2 → +0x9B4, otro → +0x9A4); 0x1D..0x20 son cuatro campos nuevos;
 * el resto se delega (salto de cola) en fn_00019800. Convención: thiscall (ECX), q en la pila
 * (ret 4). */
/* NOMBRE: (sin nombre) — valor del parámetro 'q' de un perfil, versión ampliada de fn_00019800: q = 4 depende * del modo (+0x984: 0 → +0x92C, 2 → +0x9B4, otro → +0x9A4); 0x1D..0x20 son cuatro campos nuevos; * el resto se delega (salto de cola) en fn_00019800. Conve */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00023C00(uint32_t o, uint32_t q)
{
    XB_COV(140);
    XB_SIN_ENT("fn_00023C00"); /* SINENT */
    switch (q) {
    case 4:
        if (U32(o, 0x984) == 0) return U32(o, 0x92C);
        if (U32(o, 0x984) == 2) return U32(o, 0x9B4);
        return U32(o, 0x9A4);
    case 0x1D: return U32(o, 0x994);
    case 0x1E: return U32(o, 0x9C4);
    case 0x1F: return U32(o, 0x9D4);
    case 0x20: return U32(o, 0x9E4);
    default: return fn_00019800(o, q);
    }
}
