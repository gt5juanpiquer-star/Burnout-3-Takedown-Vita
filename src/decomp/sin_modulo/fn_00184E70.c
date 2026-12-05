// @difftest args=eax:ptr,edi:idx10,s0:ptr,s1:ptr,s2:ptr ret=void calls=fn_00106A70:eax,ecx,s0:pop:ret0:esc0.16|fn_001889A0:eax,ecx,esi,s0,s1,s2,s3,s4:pop mascara=fn_00106A70.0:0,fn_00106A70.2:0,fn_001889A0.1:0,fn_001889A0.3:0,fn_001889A0.4:0,fn_001889A0.7:0xFF campos=a0+0x13F4:=a0,a0+0x1920:idx2,a0+0x210:idx2 zonas=16 cases=3000 min=300
/* 0x00184E70 — sonido de un choque del coche o (tipo t) con b en el punto p del mundo g: toma las
 * velocidades de o y de b en p (fn_00106A70, en temporales de pila), la altura y del punto relativa
 * al coche (+0x34 del objeto +0xCC0) más el ajuste +0x49C del objeto +0xCC4 y, para los tipos 3, 5, 6
 * y 8, lo manda a fn_001889A0(D_0060E380, v_b, g, p, v_o, y, volumen, fuerte) con volumen D_003B1C30
 * si el jugador de o (+0x13F4) no es humano (+0x1920 = 0), si no D_003B1A4C, y "fuerte" si o lo pide
 * (byte +0x210) o t = 8. Convención: o en EAX, t en EDI, g, b y p en la pila (stdcall, ret 0xC).
 * (Las direcciones de los temporales no se comparan; de "fuerte" solo cuenta el byte bajo.) */
/* NOMBRE: (sin nombre) — sonido de un choque del coche o (tipo t) con b en el punto p del mundo g: toma las * velocidades de o y de b en p (fn_00106A70, en temporales de pila), la altura y del punto relativa * al coche (+0x34 del objeto +0xCC0) más el ajuste +0x49C */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t D_003B1C30, D_003B1A4C;

void fn_00184E70(uint32_t o, uint32_t t, uint32_t g, uint32_t b, uint32_t p)
{
    XB_COV(789);
    XB_SIN_ENT("fn_00184E70"); /* SINENT */
    uint32_t sp = xb_pila_sp, l1 = xb_local(0x10), l2 = xb_local(0x10), l3 = xb_local(0x10), i, fuerte, w;
    uint8_t cpu = U32(U32(o, 0x13F4), 0x1920) == 0;
    union { float f; uint32_t u; } y;
    fuerte = (U8(o, 0x210) || t == 8) ? 1 : 0;
    for (i = 0; i < 16; i += 4) U32(l1, i) = U32(p, i);
    fn_00106A70(l3, o, l1);
    for (i = 0; i < 16; i += 4) U32(l2, i) = U32(l3, i);
    fn_00106A70(l3, b, l1);
    y.f = F32(l1, 4) - F32(U32(o, 0xCC0), 0x34) + F32(U32(o, 0xCC4), 0x49C);
    if (t == 3 || t == 5 || t == 6 || t == 8) {
        w = cpu ? D_003B1C30 : D_003B1A4C;
        fn_001889A0(0x0060E380u, l3, g, l1, l2, y.u, w, fuerte);
    }
    xb_local_fin(sp);
}
