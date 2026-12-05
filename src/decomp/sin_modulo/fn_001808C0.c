// @difftest args=eax:ptr,esi:ptr ret=void calls=fn_001809F0:eax,ecx:esc1.8|fn_00180B60:s0,s1,s2,s3,s4,s5,s6:pop|fn_00181CA0:eax,edi,s0:pop|fn_001465F0:ebx,edi mascara=fn_001809F0.1:0,fn_00180B60.4:0,fn_00181CA0.1:0 campos=a1+0x1169:idx4 zonas=112 cases=2000 min=200
/* 0x001808C0 — actualiza el sonido del motor del coche o en el mundo g: calcula los dos pesos de mezcla
 * (fn_001809F0 con el bloque +0x5C del objeto +0xCC0, en un temporal de pila w) y, para cada una de
 * las n voces (byte con signo +0x1169; la primera según el bit 0 de g+0x64584) cuyo estado (byte
 * +0x4AC del objeto +0xCC4) no sea 3, fn_00180B60(g, o, voz, 0, w, 1, −1); luego fn_00181CA0(o, w, g)
 * y fn_001465F0(D_0040FF80, o). Convención: g en EAX, o en ESI. (La dirección de w no se compara.) */
/* NOMBRE: (sin nombre) — actualiza el sonido del motor del coche o en el mundo g: calcula los dos pesos de mezcla * (fn_001809F0 con el bloque +0x5C del objeto +0xCC0, en un temporal de pila w) y, para cada una de * las n voces (byte con signo +0x1169; la primera s */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001808C0(uint32_t g, uint32_t o)
{
    XB_COV(772);
    XB_SIN_ENT("fn_001808C0"); /* SINENT */
    uint32_t e = U32(o, 0xCC4), sp = xb_pila_sp, w = xb_local(8), b, v;
    int32_t i;
    fn_001809F0(U32(o, 0xCC0) + 0x5C, w);
    b = U32(g, 0x64584) & 1;
    for (i = 0; i < S8(o, 0x1169); i++) {
        v = (uint32_t)i ^ b;
        if (U8(e + v, 0x4AC) != 3) fn_00180B60(g, o, v, 0, w, 1, 0xFFFFFFFFu);
    }
    fn_00181CA0(o, w, g);
    fn_001465F0(0x0040FF80u, o);
    xb_local_fin(sp);
}
