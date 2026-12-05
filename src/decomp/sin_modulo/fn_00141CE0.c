// @difftest args=edi:ptr,s0:f32 ret=void calls=fn_00141350:eax,s0,s1,s2,s3,s4,s5:pop cases=3000
/* 0x00141CE0 — aviso de cuenta atrás: n = cvttss2si(t); fuera de [0, 10) deja +0x60 = 999; si n baja
 * respecto al último aviso (+0x60) suena el pitido (fn_00141350 con 0x81C00000/0xBD69B91E, 0.75
 * y 1) y lo guarda. Convención: o en EDI, t en la pila (ret 4). */
/* NOMBRE: (sin nombre) — aviso de cuenta atrás: n = cvttss2si(t); fuera de [0, 10) deja +0x60 = 999; si n baja * respecto al último aviso (+0x60) suena el pitido (fn_00141350 con 0x81C00000/0xBD69B91E, 0.75 * y 1) y lo guarda. Convención: o en EDI, t en la pila (re */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00141CE0(uint32_t o, float t)
{
    XB_COV(544);
    XB_SIN_ENT("fn_00141CE0"); /* SINENT */
    int32_t n = x86_cvtt(t);
    if (n < 0 || n >= 10) {
        U32(o, 0x60) = 999;
        return;
    }
    if (n >= S32(o, 0x60)) return;
    fn_00141350(U32(o, 0x78), 0x81C00000u, 0xBD69B91Eu, 0x3F400000u, 0x3F800000u, 0, 0);
    S32(o, 0x60) = n;
}
