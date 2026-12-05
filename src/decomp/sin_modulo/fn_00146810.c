// @difftest args=edi:ptr,s0:u32,s1:u32 ret=u8 calls=fn_001CD190:eax:u8|fn_001CD160:esi campos=a0+0:ptr
/* 0x00146810 — reinicia la entrada de sonido o con (a, b): si tiene voz (+0) y sigue viva
 * (fn_001CD190) y es la suya (voz+0x14 == +0x34), la para (fn_001CD160); después borra la voz,
 * +0x34 y los bytes +4..+6, pone +0x24 = +0x28 = D_003B1A80, +0x20 = a y +0x38 = b, y devuelve 1.
 * Convención: o en EDI, a y b en la pila (ret 8); devuelve AL. */
/* NOMBRE: (sin nombre) — reinicia la entrada de sonido o con (a, b): si tiene voz (+0) y sigue viva * (fn_001CD190) y es la suya (voz+0x14 == +0x34), la para (fn_001CD160); después borra la voz, * +0x34 y los bytes +4..+6, pone +0x24 = +0x28 = D_003B1A80, +0x20 = a */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern const float D_003B1A80;

uint8_t fn_00146810(uint32_t o, uint32_t a, uint32_t b)
{
    XB_COV(562);
    XB_SIN_ENT("fn_00146810"); /* SINENT */
    float u;
    if (U32(o, 0)) {
        if (fn_001CD190(U32(o, 0))) {
            if (U32(U32(o, 0), 0x14) == U32(o, 0x34)) fn_001CD160(U32(o, 0));
        }
        U32(o, 0) = 0;
    }
    u = D_003B1A80;
    U32(o, 0x34) = 0;
    U32(o, 0) = 0;
    U8(o, 5) = 0;
    U8(o, 4) = 0;
    U8(o, 6) = 0;
    F32(o, 0x24) = u;
    F32(o, 0x28) = u;
    U32(o, 0x20) = a;
    U32(o, 0x38) = b;
    return 1;
}
