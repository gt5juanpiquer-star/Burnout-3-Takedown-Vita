// @difftest args=ecx:ptr ret=u32 cases=5000 min=400
/* 0x001AF110 — avanza el cursor (+4) circularmente (módulo +0x10) hasta una entrada libre
 * (byte +0x1E de las entradas de 0x20 en +0xC) y la devuelve. Convención: obj en ECX; devuelve EAX. */
/* NOMBRE: (sin nombre) — avanza el cursor (+4) circularmente (módulo +0x10) hasta una entrada libre * (byte +0x1E de las entradas de 0x20 en +0xC) y la devuelve. Convención: obj en ECX; devuelve EAX. */
#include "decomp/decomp.h"

uint32_t fn_001AF110(uint32_t o)
{
    XB_COV(969);
    XB_SIN_ENT("fn_001AF110"); /* SINENT */
    int32_t i = S32(o, 4);
    uint32_t t = U32(o, 0xC);
    while (U8(t, i * 0x20 + 0x1E) != 0) {
        i++;
        if (S32(o, 0x10) <= i) i = 0;
        t = U32(o, 0xC);
    }
    S32(o, 4) = i;
    return (uint32_t)i;
}
