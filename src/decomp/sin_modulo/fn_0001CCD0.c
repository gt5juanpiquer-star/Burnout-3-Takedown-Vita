// @difftest args=eax:s32,ecx:ptr ret=u8 calls=fn_00158210:s0,s1:ret73 cases=3000
/* 0x0001CCD0 — comprueba si se cumple la condición de desbloqueo del elemento idx (−1 o ≥ 0x43 se
 * trata como tipo 0, valor 0). El tipo sale de D_003A0598[idx] y el valor de D_003A06A8[idx]
 * (si el tipo es 1 o 2, se traduce con fn_00158210 con el id de D_003A09E0/E4[valor]). Según el tipo
 * (0..14) se comprueba: coches a 3, contadores >= valor, o listas completas de banderas en o
 * (+0x386, +0x3CF, +0x433, +0x447) y globales D_0044Dxxx. Tipo > 14 → 0.
 * Convención: idx en EAX, o en ECX; devuelve AL. */
/* NOMBRE: (sin nombre) — comprueba si se cumple la condición de desbloqueo del elemento idx (−1 o ≥ 0x43 se * trata como tipo 0, valor 0). El tipo sale de D_003A0598[idx] y el valor de D_003A06A8[idx] * (si el tipo es 1 o 2, se traduce con fn_00158210 con el id de  */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint8_t fn_0001CCD0(uint32_t eax, uint32_t ecx)
{
    XB_COV(109);
    XB_SIN_ENT("fn_0001CCD0"); /* SINENT */
    int32_t idx = (int32_t)eax;
    uint32_t o = ecx;
    uint32_t v, t, a, lo, hi;
    int32_t i;

    if (idx == -1 || idx >= 0x43) {
        v = 0;
        t = 0;
    } else {
        t = U32(0x003A0598, (uint32_t)idx * 4);
        a = U32(0x003A06A8, (uint32_t)idx * 4);
        if (t == 2 || t == 1)
            v = (uint32_t)fn_00158210(U32(0x003A09E0, a * 8), U32(0x003A09E4, a * 8));
        else
            v = a;
        if (t > 0xE) return 0;
    }

    switch (t) {
    case 0:
        return 1;
    case 2:
        if (U8(o, 0x386 + v) != 3) return 0;
        /* fallthrough */
    case 1:
        return U8(0x0044D3DF, v) != 0;
    case 3:
        switch (v) {
        case 1: lo = 0xB;  hi = 0x17; break;
        case 2: lo = 0x18; hi = 0x25; break;
        case 3: lo = 0x26; hi = 0x36; break;
        case 4: lo = 0x37; hi = 0x48; break;
        default: lo = 0;   hi = 0xA;  break;
        }
        if ((int32_t)lo > (int32_t)hi) return 1;
        i = (int32_t)lo;
        do {
            if (U8(o, 0x386 + (uint32_t)i) != 3) return 0;
            i++;
        } while (i <= (int32_t)hi);
        return 1;
    case 4:
        return !(U32(o, 0x40) < v);
    case 5:
        return !((U32(o, 0x200) + U32(0x0044D50C, 0)) < v);
    case 6:
        return !((int32_t)(U32(0x0044D5E0, 0) + U32(0x0044D5B8, 0) + U32(0x0044D590, 0)) < (int32_t)v);
    case 7:
        for (i = 0; i < 0x49; i++)
            if (U8(o, 0x386 + i) != 3) return 0;
        return 1;
    case 8:
        for (i = 0; i < 0x64; i++)
            if (U8(o, 0x3CF + i) != 3) return 0;
        return 1;
    case 9:
        return !(S32(0x0044D57C, 0) < 0xAD);
    case 10:
        return !(U32(o, 0x44) < v);
    case 11:
        for (i = 0; i < 0x14; i++)
            if (U8(o, 0x433 + i) == 0) return 0;
        return 1;
    case 12:
        if (S32(0x0044D518, 0) >= 0x14) return 1;
        return 0;
    case 13:
        if (S32(0x0044D528, 0) >= 10) return 1;
        return 0;
    case 14:
    default:
        for (i = 0; i < 0x14; i++)
            if (U8(o, 0x447 + i) == 0) return 0;
        return 1;
    }
}
