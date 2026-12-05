// @difftest args=ecx:ptr,s0:idx ret=u32 campos=a0+0x984:idx4 cases=4000
/* 0x00019800 — valor del parámetro 'q' de un perfil (switch con tabla de saltos, 0..0x16; −1 si no
 * existe). Algunos dependen del modo del perfil (+0x984: 0, 2 u otro). Convención: thiscall
 * (perfil en ECX), q en la pila (ret 4). */
/* NOMBRE: (sin nombre) — valor del parámetro 'q' de un perfil (switch con tabla de saltos, 0..0x16; −1 si no * existe). Algunos dependen del modo del perfil (+0x984: 0, 2 u otro). Convención: thiscall * (perfil en ECX), q en la pila (ret 4). */
#include "decomp/decomp.h"

uint32_t fn_00019800(uint32_t o, uint32_t q)
{
    XB_COV(92);
    XB_SIN_ENT("fn_00019800"); /* SINENT */
    uint32_t m;
    switch (q) {
    case 0: return U32(o, 0x5C);
    case 1:
        m = U32(o, 0x984);
        if (m == 0) return U32(o, 0x8EC);
        if (m == 2) return U32(o, 0x42C);
        return U32(o, 0x10C);
    case 2: return U32(o, 0x984) == 2 ? U32(o, 0x82C) : U32(o, 0x36C);
    case 3:
        m = U32(o, 0x984);
        if (m == 0) return U32(o, 0x91C);
        if (m == 2) return U32(o, 0x48C);
        return U32(o, 0x16C);
    case 5:
        m = U32(o, 0x984);
        if (m == 0) return U32(o, 0x93C);
        if (m == 2) return U32(o, 0x49C);
        return U32(o, 0x17C);
    case 6: return U32(o, 0x984) == 2 ? U32(o, 0x4AC) : U32(o, 0x18C);
    case 7: return U32(o, 0x984) == 2 ? U32(o, 0x5DC) : U32(o, 0x22C);
    case 8: return U32(o, 0x6C);
    case 9: return U32(o, 0x984) == 2 ? U32(o, 0x80C) : U32(o, 0x34C);
    case 10: return U32(o, 0x1C);
    case 11: return U32(o, 0x2C);
    case 12: return U32(o, 0x3C);
    case 13: return U32(o, 0x984) == 2 ? U32(o, 0x81C) : U32(o, 0x35C);
    case 14: return U32(o, 0xC);
    case 15: return U32(o, 0x4C);
    case 16: return U32(o, 0x94C);
    case 17: return U32(o, 0x96C);
    case 18: return U32(o, 0x97C);
    case 19: return U32(o, 0x90C);
    case 20: return U32(o, 0x95C);
    case 21: return U32(o, 0x7C);
    case 22: return U32(o, 0xFC);
    default: return 0xFFFFFFFFu;
    }
}
