// @difftest args=esi:ptr ret=void x87
/* 0x0001DF60 — calcula tres estadísticas de un objeto (probablemente resultados de un evento de
 * carrera) y las guarda en globales: D_0044D500 = (a/(a+b))·k si a != b (si no, 0x32, "empate");
 * D_0044D504 análogo con la suma de seis campos (+0x154..+0x16C) menos +0x200 frente a +0x204;
 * D_0044D50C guarda en cada paso la suma parcial (sobrescrita, solo queda el último valor);
 * D_0044D508 cuenta los bytes no nulos de 20 bytes a partir de esi+0x433 (nombre/etiqueta corta).
 * Los cocientes se calculan en la x87 (fild con la corrección de signo típica para tratar el
 * entero como sin signo: si es negativo se suma 2^32 en D_003B1A68) y se pasan por _ftol
 * (0x002451A0, x87_ftol) tras multiplicar por D_003A2CE8. Convención: objeto en ESI, sin retorno
 * usado por el llamante. */
/* NOMBRE: (sin nombre) — calcula tres estadísticas de un objeto (probablemente resultados de un evento de * carrera) y las guarda en globales: D_0044D500 = (a/(a+b))·k si a != b (si no, 0x32, "empate"); * D_0044D504 análogo con la suma de seis campos (+0x154..+0x16 */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include "decomp/x87.h"

static x87_t x87_uld(uint32_t v)
{
    x87_t t = x87_ild((int32_t)v);
    if ((int32_t)v < 0) t = x87_add(t, x87_ld(F32(0x003B1A68, 0)));
    return t;
}

void fn_0001DF60(uint32_t esi)
{
    XB_COV(118);
    XB_SIN_ENT("fn_0001DF60"); /* SINENT */
    uint32_t eax, ecx;

    ecx = U32(esi, 0x200);
    if (ecx == U32(esi, 0x208)) {
        U32(0x0044D500, 0) = 0x32;
    } else {
        x87_t t1, t2, r;
        eax = U32(esi, 0x208);
        t1 = x87_uld(eax);
        eax = eax + ecx;
        t2 = x87_uld(eax);
        r = x87_div(t1, t2);
        r = x87_mul(r, x87_ld(F32(0x003A2CE8, 0)));
        U32(0x0044D500, 0) = x87_ftol(r);
    }

    U32(0x0044D50C, 0) = 0;
    eax = U32(esi, 0x154);
    U32(0x0044D50C, 0) = eax;
    eax += U32(esi, 0x158);
    U32(0x0044D50C, 0) = eax;
    eax += U32(esi, 0x15C);
    U32(0x0044D50C, 0) = eax;
    eax += U32(esi, 0x160);
    U32(0x0044D50C, 0) = eax;
    eax += U32(esi, 0x164);
    U32(0x0044D50C, 0) = eax;
    eax += U32(esi, 0x168);
    U32(0x0044D50C, 0) = eax;
    eax += U32(esi, 0x16C);
    U32(0x0044D50C, 0) = eax;
    eax -= U32(esi, 0x200);
    U32(0x0044D50C, 0) = eax;

    if (eax == U32(esi, 0x204)) {
        U32(0x0044D504, 0) = 0x32;
    } else {
        x87_t t1, t2, r;
        ecx = U32(esi, 0x204);
        t1 = x87_uld(ecx);
        ecx = ecx + eax;
        t2 = x87_uld(ecx);
        r = x87_div(t1, t2);
        r = x87_mul(r, x87_ld(F32(0x003A2CE8, 0)));
        U32(0x0044D504, 0) = x87_ftol(r);
    }

    U32(0x0044D508, 0) = 0;
    {
        uint32_t p = esi + 0x434;
        int i;
        for (i = 0; i < 4; i++) {
            if (U8(p, (uint32_t)-1)) U32(0x0044D508, 0) += 1;
            if (U8(p, 0)) U32(0x0044D508, 0) += 1;
            if (U8(p, 1)) U32(0x0044D508, 0) += 1;
            if (U8(p, 2)) U32(0x0044D508, 0) += 1;
            if (U8(p, 3)) U32(0x0044D508, 0) += 1;
            p += 5;
        }
    }
}
