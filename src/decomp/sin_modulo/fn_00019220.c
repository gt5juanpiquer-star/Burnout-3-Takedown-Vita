// @difftest args=ecx:ptr,s0:idx23,s1:idx8 ret=u32 campos=a0+0x984:idx4 calls=fn_00018CC0:ecx,edx:pop
/* 0x00019220 — devuelve el recurso de una entrada de perfil según el índice q (0..0x16): elige
 * la dirección de la entrada dentro del objeto (según el modo +0x984: 0, 2 u otro; algunas
 * dependen de 'a' * 16) y llama a fn_00018CC0(entrada, modo). q fuera de rango o 4 → 0.
 * Convención: thiscall (objeto en ECX), q y a en la pila (ret 8). */
/* NOMBRE: (sin nombre) — devuelve el recurso de una entrada de perfil según el índice q (0..0x16): elige * la dirección de la entrada dentro del objeto (según el modo +0x984: 0, 2 u otro; algunas * dependen de 'a' * 16) y llama a fn_00018CC0(entrada, modo). q fuera */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00019220(uint32_t ecx, uint32_t q, uint32_t a)
{
    XB_COV(91);
    XB_SIN_ENT("fn_00019220"); /* SINENT */
    uint32_t o = ecx;
    uint32_t m;
    uint32_t s = a << 4;
    if (q > 0x16) return 0;
    m = U32(o, 0x984);
    switch (q) {
    case 0: return fn_00018CC0(o + 0x54, m);
    case 1:
        if (m == 0) return fn_00018CC0(s + o + 0x8E4, m);
        if (m == 2) return fn_00018CC0(s + o + 0x424, m);
        return fn_00018CC0(s + o + 0x104, m);
    case 2:
        if (m == 2) return fn_00018CC0(s + o + 0x824, m);
        return fn_00018CC0(s + o + 0x364, m);
    case 3:
        if (m == 0) return fn_00018CC0(o + 0x914, m);
        if (m == 2) return fn_00018CC0(o + 0x484, m);
        return fn_00018CC0(o + 0x164, m);
    case 4: return 0;
    case 5:
        if (m == 0) return fn_00018CC0(o + 0x934, m);
        if (m == 2) return fn_00018CC0(o + 0x494, m);
        return fn_00018CC0(o + 0x174, m);
    case 6:
        if (m == 2) return fn_00018CC0(s + o + 0x4A4, m);
        return fn_00018CC0(s + o + 0x184, m);
    case 7:
        if (m == 2) return fn_00018CC0(s + o + 0x5D4, m);
        return fn_00018CC0(s + o + 0x224, m);
    case 8: return fn_00018CC0(o + 0x64, m);
    case 9:
        if (m == 2) return fn_00018CC0(o + 0x804, m);
        return fn_00018CC0(o + 0x344, m);
    case 10: return fn_00018CC0(o + 0x14, m);
    case 11: return fn_00018CC0(o + 0x24, m);
    case 12: return fn_00018CC0(o + 0x34, m);
    case 13:
        if (m == 2) return fn_00018CC0(o + 0x814, m);
        return fn_00018CC0(o + 0x354, m);
    case 14: return fn_00018CC0(o + 4, m);
    case 15: return fn_00018CC0(o + 0x44, m);
    case 16: return fn_00018CC0(o + 0x944, m);
    case 17: return fn_00018CC0(o + 0x964, m);
    case 18: return fn_00018CC0(o + 0x974, m);
    case 19: return fn_00018CC0(o + 0x904, m);
    case 20: return fn_00018CC0(o + 0x954, m);
    case 21: return fn_00018CC0(s + o + 0x74, m);
    default: return fn_00018CC0(o + 0xF4, m);
    }
}
