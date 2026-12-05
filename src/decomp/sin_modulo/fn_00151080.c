// @difftest args=eax:ptr,ebx:ptr ret=void calls=fn_000173D0:eax:u8|fn_00151C30:eax,ecx,s0,s1:pop:u8|fn_00013CD0:eax:f32:lee0.16|fn_001CC060:ecx,edi,s0,s1,s2,s3:pop|fn_001F96A0:s0,s1|fn_001F9750:s0,s1|fn_001CBE20:esi mascara=fn_00013CD0.0:0 globales=D_0073A570:idx3,D_004CFEE4:ptr campos=a1+0x884:ptr
/* 0x00151080 — claxon del coche c al pasar cerca del punto p (solo con menos de dos jugadores,
 * D_0073A570): en el modo fn_000173D0(D_004A7560) solo si fn_00151C30(0, c, p, 0.866) lo permite;
 * fuera de él, no si la pista D_004CFEE4 es la 0x878337FF/0xBA38E7C8. Si la distancia de p a +0x280
 * (fn_00013CD0 sobre un local de la pila Xbox) es menor que D_003B1A78, reprograma su emisor
 * (+0x884) con fn_001CC060, lo para si no lo estaba (estado 6: fn_001F96A0, fn_001F9750 y
 * fn_001CBE20), le pone tipo 3 (+0x18C), marca su bit 4 de +0x18D y borra +0x195, y en el coche
 * borra +0x8DD, marca +0x8E0 y +0x8DC y pone +0x8A4 = D_003B1A48. Convención: p en EAX (alineado),
 * c en EBX; fn_001CC060 recibe −1 en ECX, el emisor en EDI y cuatro en la pila (ret 0x10). */
/* NOMBRE: (sin nombre) — `FUN_00150D40` within 50.0 units (0x003B16B8); LAYER GATE = the divisor: || | `FUN_00150D40` | the trigger, called from the impact router `FUN_0014D0F0` @`0x0014D20B` | */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern int32_t D_0073A570;
extern uint32_t D_004CFEE4;
extern float D_003B1A78, D_003B1A48;
extern uint8_t D_004A7560[];

void fn_00151080(uint32_t p, uint32_t c)
{
    XB_COV(609);
    XB_SIN_ENT("fn_00151080"); /* SINENT */
    uint32_t sp, v, g, s, k;
    float d;
    if (D_0073A570 > 1) return;
    if (fn_000173D0(XA(D_004A7560))) {
        if (!fn_00151C30(0, c, p, 0x3F5DB3D7u)) return;
    } else {
        g = D_004CFEE4;
        if (g && U32(g, 8) == 0x878337FFu && U32(g, 0xC) == 0xBA38E7C8u) return;
    }
    sp = xb_pila_sp;
    v = xb_local(0x10);
    for (k = 0; k < 4; k++) F32(v, k * 4) = F32(p, k * 4) - F32(c, 0x280 + k * 4);
    d = fn_00013CD0(v);
    xb_local_fin(sp);
    if (!(D_003B1A78 > d)) return;
    fn_001CC060(0xFFFFFFFFu, U32(c, 0x884), 0x3F35C28Fu, 0x3F19999Au, 0, 0x3EB33333u);
    s = U32(c, 0x884);
    if (U32(s, 0x170) != 6) {
        fn_001F96A0(U32(s, 0x16C), 0);
        fn_001F9750(U32(s, 0x16C), 2);
        U32(s, 0x170) = 6;
        fn_001CBE20(s);
    }
    U8(s, 0x195) = 0;
    U8(U32(c, 0x884), 0x18C) = 3;
    U8(U32(c, 0x884), 0x18D) |= 0x10;
    U8(c, 0x8DD) = 0;
    U8(c, 0x8E0) = 1;
    U8(c, 0x8DC) = 1;
    F32(c, 0x8A4) = D_003B1A48;
}
