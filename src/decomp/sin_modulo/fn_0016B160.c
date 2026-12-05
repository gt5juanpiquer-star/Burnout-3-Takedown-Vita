/* 0x0016B160 — distancia/tiempo de la IA a su objetivo en +0x784. Copia +0x212 → +0x788 y pone +0x789 = 1. Con objetivo
 * (+0x190): vector objetivo(+0x180) − posición del coche (+4 → +0x40) en +0x770, longitud con fn_0002C1D0 y, si la velocidad de
 * referencia (coche +0x2440 → +0xBC) supera 0x3B1A4C, dividida por ella. Sin objetivo: fn_00178BE0(esi+0x10, esi+0x770).
 * Devuelve EAX como el x86. Convención: esi en registro (20-nov, plan 30 fps). */
#include "decomp/decomp.h"

typedef float (*f_u_t)(uint32_t);
typedef float (*f_uu_t)(uint32_t, uint32_t);
extern void fn_0002C1D0(void);
extern void fn_00178BE0(void);

uint32_t fn_0016B160(uint32_t esi)
{
    XB_COV(3454);
    uint32_t eax, ecx = esi + 0x770u; float r;
    U8(esi, 0x788) = U8(esi, 0x212);
    U8(esi, 0x789) = 1u;
    if (U8(esi, 0x190)) {
        uint32_t c = U32(esi, 4); float lim;
        F32(ecx, 0x0) = F32(esi, 0x180) - F32(c, 0x40);
        F32(ecx, 0x4) = F32(esi, 0x184) - F32(c, 0x44);
        F32(ecx, 0x8) = F32(esi, 0x188) - F32(c, 0x48);
        F32(ecx, 0xC) = F32(esi, 0x18C) - F32(c, 0x4C);
        r = ((f_u_t)fn_0002C1D0)(ecx);
        eax = U32(esi, 4);
        lim = F32(U32(eax, 0x2440), 0xBC);
        if (lim > F32(0x003B1A4Cu, 0)) r = r / lim;
    } else {
        eax = esi + 0x10u;
        r = ((f_uu_t)fn_00178BE0)(eax, ecx);
    }
    F32(esi, 0x784) = r;
    return eax;
}
