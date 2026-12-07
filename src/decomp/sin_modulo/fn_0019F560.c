// @difftest args=eax:ptr,s0:u32 ret=u8 campos=a0+0x20:fr1_3,a0+0x28:fr-1_1,a0+0x2C:fr0_10,a0+0x30:fr0_20,a0+0x41:idx2,a0+0x46:idx2,a0+0x49:idx4,a0+0x4A:idx4,a0+0x4B:u8 globales=D_0060EFDC:k751000,D_0060F028:k751000,D_00751010:k1E,D_00751004:k752000,D_00752000:fr0_10*64,D_0060EDCC:fr0_2,D_00642FC0:fr-5_5*80,D_006264D4:u8,D_00626654:u8,D_006267D4:u8,D_00626954:u8 calls=fn_001A0340:ecx,s0,s1:pop|fn_001A0EA0:esi,eax,edx|fn_001A0D90:ebx,s0,s1,s2:pop cases=3000 min=300
/* 0x0019F560 — avanza el tramo o por su pista t (0x0060EFDC + o.41·0x4C): borra la marca de cambio
 * de celda (+0x4B bit 0); si está activo (+0x46) suma a la posición +0x30 la velocidad
 * +0x2C·D_0060EDCC / +0x20 (largo de la celda); si sale de la pista lo desactiva y devuelve 0. Al
 * cruzar celdas reescala lo que sobra con el largo de la nueva (tabla t→+4, pares de floats), marca el
 * cambio y actualiza +0x20. Coloca su registro q (0x00642FC0 + o.49·0x50) con fn_001A0340, copia su
 * posición (+0x30 → +0x40) y le suma el desvío lateral (+0x28 limitado al ancho de la celda) a lo
 * largo de q+0. Si cambió de celda y no está bloqueado (+0x4B bit 2), avisa (fn_001A0EA0 si el
 * vehículo 0x00626360 + o.4A·0x180 no lo pide, y fn_001A0D90). Convención: o en EAX, a en la pila
 * (ret 4); devuelve 1. */
/* NOMBRE: (sin nombre) — then `FUN_0019F1C0`. The latter advances persistent `S+0x30` by || `FUN_0019F1C0` disables an agent when its cursor exceeds that descriptor's row */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint8_t fn_0019F560(uint32_t o, uint32_t arg)
{
    XB_COV(887);
    XB_SIN_ENT("fn_0019F560"); /* SINENT */
    uint32_t q, t, arr, g;
    int32_t n, i, j;
    float x, r, one, seg, nd, a, w, m, lo, hi;
    U8(o, 0x4B) = U8(o, 0x4B) & 0xFE;
    if (!U8(o, 0x46)) return 0;
    q = 0x00642FC0u + (uint32_t)U8(o, 0x49) * 0x50;
    t = U8(o, 0x41) == 0xFF ? 0 : 0x0060EFDCu + (uint32_t)U8(o, 0x41) * 0x4C;
    n = S32(U32(t, 0), 0x10);
    x = F32(o, 0x2C) * F32(0x0060EDCCu, 0) / F32(o, 0x20) + F32(o, 0x30);
    i = x86_cvtt(F32(o, 0x30));
    F32(o, 0x30) = x;
    if (x > (float)n) {
        U8(o, 0x46) = 0;
        return 0;
    }
    r = x - (float)i;
    if (i < n) {
        one = F32(0x003B1A4Cu, 0);
        while (r >= one) {
            U8(o, 0x4B) = U8(o, 0x4B) | 1;
            seg = F32(o, 0x20);
            arr = U32(U32(t, 0), 4);
            i++;
            nd = F32(arr + i * 8, 0) - F32(arr + i * 8, -8);
            F32(o, 0x20) = nd;
            if (nd > F32(0x003B1AA0u, 0)) r = (r - one) * seg / nd;
            F32(o, 0x30) = (float)i + r;
            if (!(i < n)) break;
        }
    }
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_001A0340)(o, U32(o, 0x30), q); /* ECX = objeto (1A034C: mov al, [ecx + 0x41]); la elevada recibe (ecx, s0, s1) */
    for (j = 0; j < 16; j += 4) U32(q, 0x40 + j) = U32(q, 0x30 + j);
    w = F32(o, 0x28);
    if (w != 0.0f) {
        arr = U32(U32(t, 0), 4);
        a = F32(arr + i * 8, 4) * F32(0x003A5E18u, 0);
        lo = 0.0f - a;
        hi = 0.0f - w;
        m = hi > lo ? hi : lo;
        m = m < a ? m : a;
        for (j = 0; j < 16; j += 4) F32(q, 0x40 + j) = F32(q, 0x40 + j) + F32(q, j) * m;
    }
    g = 0x00626360u + (uint32_t)U8(o, 0x4A) * 0x180;
    if ((U8(o, 0x4B) & 1) && !(U8(o, 0x4B) & 4)) {
        if (!(U8(g, 0x174) & 4)) fn_001A0EA0(o, t, 3);
        fn_001A0D90(o, t, (U8(g, 0x174) >> 2) & 1, arg);
    }
    return 1;
}
