// @difftest args=ebx:ptr ret=void calls=fn_00053D70:edi campos=a0+0x170:idx8 min=250
/* 0x00053860 — vacía la tabla de cubos de o: para cada uno de los n (+0x170) cubos (0x70 bytes)
 * lo reinicia (fn_00053D70) y desenlaza su lista (+0x68, siguiente en +0xC); deja n = 0, +0x174 = 0
 * y la capacidad +0x178 = 0x18. Convención: o en EBX. */
/* NOMBRE: (sin nombre) — vacía la tabla de cubos de o: para cada uno de los n (+0x170) cubos (0x70 bytes) * lo reinicia (fn_00053D70) y desenlaza su lista (+0x68, siguiente en +0xC); deja n = 0, +0x174 = 0 * y la capacidad +0x178 = 0x18. Convención: o en EBX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00053860(uint32_t o)
{
    XB_COV(227);
    XB_SIN_ENT("fn_00053860"); /* SINENT */
    int32_t i;
    uint32_t e, p, n;
    for (i = 0, e = o; i < S32(o, 0x170); i++, e += 0x70) {
        fn_00053D70(e);
        for (p = U32(e, 0x68); p; p = n) {
            n = U32(p, 0xC);
            U32(p, 0xC) = 0;
        }
        U32(e, 0x68) = 0;
    }
    U32(o, 0x170) = 0;
    U32(o, 0x174) = 0;
    U32(o, 0x178) = 0x18;
}
