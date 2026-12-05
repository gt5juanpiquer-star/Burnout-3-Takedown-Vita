// @difftest args=eax:ptr,s0:ptr,esi:ptr,edi:ptr ret=u32 calls=fn_0003B270:eax:u8:lee0.16|fn_00011640:eax:lee0.16|fn_0010C780:eax,ecx,s0:f32:lee0.16:lee1.16:lee2.16 mascara=fn_0003B270.0:0,fn_00011640.0:0,fn_0010C780.0:0,fn_0010C780.1:0,fn_0010C780.2:0 ignorar=a2+0xC:4
/* 0x0012D710 — eje y ángulo de giro de la dirección v a la w: si |v|² no llega a D_003B1CDC o w es
 * nula (fn_0003B270), eje (0, 1, 0) (con D_003B1A4C) y ángulo 0. Si no, normaliza copias de v y w
 * (fn_00011640, en locales de la pila Xbox), toma su producto vectorial (shufps; si es nulo, el eje
 * (0, 1, 0)), lo normaliza y calcula el ángulo con fn_0010C780(v, w, eje), restándole D_003B1FDC si
 * llega a D_003B1DC4. Escribe el ángulo en *ang y el eje en out (su cuarta componente es basura de
 * pila en el caso nulo: no se compara) y devuelve out. Convención: v en EAX (alineado), w en la pila
 * (ret 4), out en ESI y ang en EDI; devuelve EAX. */
/* NOMBRE: (sin nombre) — eje y ángulo de giro de la dirección v a la w: si |v|² no llega a D_003B1CDC o w es * nula (fn_0003B270), eje (0, 1, 0) (con D_003B1A4C) y ángulo 0. Si no, normaliza copias de v y w * (fn_00011640, en locales de la pila Xbox), toma su produ */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern float D_003B1CDC, D_003B1A4C, D_003B1DC4, D_003B1FDC;

uint32_t fn_0012D710(uint32_t v, uint32_t w, uint32_t out, uint32_t ang)
{
    XB_COV(485);
    XB_SIN_ENT("fn_0012D710"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x30), a = l, b = l + 0x10, c = l + 0x20, k;
    float s, t[4], p0, p1, p2, p3, q0, q1, q2, q3, x;
    for (k = 0; k < 4; k++) U32(a, k * 4) = U32(v, k * 4);
    for (k = 0; k < 4; k++) t[k] = F32(v, k * 4) * F32(v, k * 4);
    s = t[0] + t[1];
    s = s + t[2];
    if (D_003B1CDC > s || fn_0003B270(w)) {
        F32(c, 0) = 0.0f;
        F32(c, 4) = D_003B1A4C;
        F32(c, 8) = 0.0f;
        x = 0.0f;
    } else {
        for (k = 0; k < 4; k++) U32(b, k * 4) = U32(w, k * 4);
        fn_00011640(a);
        fn_00011640(b);
        p0 = F32(a, 0); p1 = F32(a, 4); p2 = F32(a, 8); p3 = F32(a, 0xC);
        q0 = F32(b, 0); q1 = F32(b, 4); q2 = F32(b, 8); q3 = F32(b, 0xC);
        F32(c, 0) = p1 * q2 - p2 * q1;
        F32(c, 4) = p2 * q0 - p0 * q2;
        F32(c, 8) = p0 * q1 - p1 * q0;
        F32(c, 0xC) = p3 * q3 - p3 * q3;
        if (fn_0003B270(c)) {
            F32(c, 0) = 0.0f;
            F32(c, 4) = D_003B1A4C;
            F32(c, 8) = 0.0f;
        }
        fn_00011640(c);
        x = fn_0010C780(a, b, c);
        F32(ang, 0) = x;
        if (x >= D_003B1DC4) x = x - D_003B1FDC;
        else goto copia;
    }
    F32(ang, 0) = x;
copia:
    for (k = 0; k < 4; k++) U32(out, k * 4) = U32(c, k * 4);
    xb_local_fin(sp);
    return out;
}
