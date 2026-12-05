// @difftest args=edi:ptr ret=void calls=fn_0012E8D0:eax,xmm0
/* 0x0012FC20 — consume las 4 cargas de empuje de o (+0x9C + 0x30·j): a cada una con saldo positivo
 * le toma este paso k = D_0060EDCC · D_003A7D10 (como mucho su saldo, minss) como fuerza actual
 * (+0x17C), copia su dirección y su punto (vec4 de −0xC y −0x1C) a +0x150 y +0x140, borra +0x180,
 * resta k al saldo, aplica el empuje con fn_0012E8D0(o, saldo nuevo) y descuenta su contador (+4,
 * byte). Convención: o en EDI; fn_0012E8D0 recibe o en EAX y el saldo en XMM0. */
/* NOMBRE: (sin nombre) — `FUN_0012F820`, and calls `FUN_00114D10` on timeout. The harness models this via */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern float D_0060EDCC, D_003A7D10;

void fn_0012FC20(uint32_t o)
{
    XB_COV(492);
    XB_SIN_ENT("fn_0012FC20"); /* SINENT */
    float k = D_0060EDCC * D_003A7D10, v;
    uint32_t e = o + 0x9C, j, w;
    for (j = 4; j; j--, e += 0x30) {
        v = F32(e, 0);
        if (!(v > 0.0f)) continue;
        F32(o, 0x17C) = k < v ? k : v;
        for (w = 0; w < 4; w++) U32(o, 0x150 + w * 4) = U32(e, -0xC + (int32_t)w * 4);
        for (w = 0; w < 4; w++) U32(o, 0x140 + w * 4) = U32(e, -0x1C + (int32_t)w * 4);
        F32(o, 0x180) = 0.0f;
        v = F32(e, 0) - k;
        F32(e, 0) = v;
        fn_0012E8D0(o, v);
        U8(e, 4) = U8(e, 4) - 1;
    }
}
