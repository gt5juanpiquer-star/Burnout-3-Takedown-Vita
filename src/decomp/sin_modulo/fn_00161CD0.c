// @difftest args=eax:ptr ret=void calls=fn_001AF320:edi,s0:pop globales=D_004A2254:vobj@0x10 virtuales=t1 cases=2000 min=200
/* 0x00161CD0 — para cada una de las 34 claves (o+0x30, +0x40, ..., +0x200 (30 claves), luego o,
 * o+0x10, o+0x20 y o+0x24) la busca con fn_001AF320 en el banco de D_004A2254 (+0x10) y, si
 * existe, se lo pasa al banco (método 1 de su vtable). Convención: objeto en EAX. */
/* NOMBRE: (sin nombre) — 0x001AAA64 ADD EAX, 0x2C30 ; FUN_001AA990 -> unregistrar FUN_00161990 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*m1)(uint32_t self, uint32_t a);

extern uint32_t D_004A2254;

void fn_00161CD0(uint32_t o)
{
    XB_COV(709);
    XB_SIN_ENT("fn_00161CD0"); /* SINENT */
    uint32_t b, e, k;
    int i;
    for (i = 0; i < 34; i++) {
        if (i < 30) k = o + 0x30 + 0x10 * i;
        else if (i == 30) k = o;
        else if (i == 31) k = o + 0x10;
        else if (i == 32) k = o + 0x20;
        else k = o + 0x24;
        b = D_004A2254 + 0x10;
        e = fn_001AF320(b, k);
        if (e) XFNV(m1, U32(U32(b, 0), 4))(b, e);
    }
}
