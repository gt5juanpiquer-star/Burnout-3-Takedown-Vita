// @difftest args=esi:ptr,s0:u32,s1:u32,s2:idx6,s3:idx6,s4:f32 ret=void campos=a0+0x14:ptr,a0+0x18:ptr calls=fn_00128C60:s0,eax,ecx:pop|fn_00128DB0:eax,edx,s0|fn_00013CD0:eax:f32|fn_00129A40:eax,s0,s1,s2,xmm0:pop|fn_000116E0:ecx,s0,s1:pop cases=3000 min=100 zonas=12
/* 0x0012ACB0 — actualiza la suspensión/inclinación de una rueda del vehículo (objeto en ESI):
 * busca el id a en la tabla de +0x18 (+0xAC4, count en +0xC); si existe y su estado en +0x14 no es 3,
 * acumula e·D_003B1AF0 en +0xF90+4i, calcula la razón de longitudes de dos vectores
 * (fn_00013CD0), la limita a [0,1], y dos veces ajusta un valor (+0xF00+8i+4k) ±(D_0060EDCC·D_003A2CE8),
 * limitado a [D_003B1D00, D_003A7D10], gira una matriz (fn_00129A40) y la guarda; después
 * interpola las filas +0xC30/+0xC70 y multiplica dos matrices (fn_000116E0) a +0x900.
 * El final del desensamblado que se da está cortado (tras recargar +0x14 no se ve nada más).
 * Convención: objeto en ESI, a,b,c,d,e en la pila (ret 0x14). */
/* NOMBRE: (sin nombre) — actualiza la suspensión/inclinación de una rueda del vehículo (objeto en ESI): * busca el id a en la tabla de +0x18 (+0xAC4, count en +0xC); si existe y su estado en +0x14 no es 3, * acumula e·D_003B1AF0 en +0xF90+4i, calcula la razón de lo */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0012ACB0(uint32_t esi, uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e)
{
    XB_COV(473);
    XB_SIN_ENT("fn_0012ACB0"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x100);
    uint32_t A = l, B = l + 0x40, W = l + 0x80, V30 = l + 0x90, V50 = l + 0xA0,
             AX = l + 0xB0, T = l + 0xC0;
    union { uint32_t u; float f; } ef;
    int32_t cnt, idx, k, j;
    uint32_t p, off, edi, r;
    float t, x, m, v, lo, hi, fe;
    ef.u = e;
    fe = ef.f;

    F32(AX, 0) = 0.0f;
    F32(AX, 4) = F32(0x003B1A4C, 0);
    F32(AX, 8) = 0.0f;

    cnt = S8(U32(esi, 0x18), 0xC);
    if (cnt <= 0) { xb_local_fin(sp); return; }
    idx = 0;
    while (a != U32(U32(esi, 0x18), 0xAC4 + idx * 4)) {
        idx++;
        if (!(idx < cnt)) { xb_local_fin(sp); return; }
    }
    p = U32(esi, 0x14);
    if (U8(p, idx + 0x4B2) == 3) { xb_local_fin(sp); return; }

    F32(p, 0xF90 + idx * 4) = fe * F32(0x003B1AF0, 0) + F32(p, 0xF90 + idx * 4);

    fn_00128C60(A, esi, c);
    for (j = 0; j < 16; j += 4) F32(V30, j) = F32(A, 0x30 + j);
    fn_00128C60(B, esi, d);
    for (j = 0; j < 16; j += 4) F32(V30, j) = F32(B, 0x30 + j) - F32(V30, j);

    fn_00128DB0(V50, c, esi);
    fn_00128DB0(W, d, esi);
    for (j = 0; j < 16; j += 4) F32(V50, j) = F32(W, j) - F32(V50, j);

    {
        float mx = F32(0x003B1A4C, 0);
        float l1 = fn_00013CD0(V30);
        float l2 = fn_00013CD0(V50);
        t = l1 / l2;
        t = t > 0.0f ? t : 0.0f;
        t = t < mx ? t : mx;
    }
    hi = F32(0x003A7D10, 0);
    lo = F32(0x003B1D00, 0);

    off = b * 8 + 0xF00;
    edi = (b + 0x18) << 7;
    for (k = 2; k != 0; k--) {
        x = F32(off, U32(esi, 0x14));
        m = F32(0x0060EDCC, 0) * F32(0x003A2CE8, 0);
        if (c == b) { /* cmp [ebp+0xc], [ebp+0x10] */ }
        if (b == c) v = x - m; else v = m + x;
        v = v > lo ? v : lo;
        v = v < hi ? v : hi;
        {
            union { uint32_t u; float f; } q;
            (void)q;
        }
        /* a1 = parámetro b (ebp+0xc) frente a c (ebp+0x10) */
        r = fn_00129A40(U32(esi, 0x18) + edi - 0x990, B, AX, 0.0f, v);
        p = U32(esi, 0x14) + edi;
        for (j = 0; j < 0x40; j += 0x10) {
            uint32_t w0 = U32(r, j), w1 = U32(r, j + 4), w2 = U32(r, j + 8), w3 = U32(r, j + 12);
            U32(p, j) = w0; U32(p, j + 4) = w1; U32(p, j + 8) = w2; U32(p, j + 12) = w3;
        }
        F32(U32(esi, 0x14), off) = v;
        off += 4;
        edi += 0x40;
    }

    edi = b << 7;
    p = U32(esi, 0x14) + edi;
    for (j = 0; j < 16; j += 4) {
        float s1 = F32(p, 0xC30 + j), s2 = F32(p, 0xC70 + j);
        F32(p, 0xC70 + j) = s1 + (s2 - s1) * t;
    }

    for (k = 2; k != 0; k--) {
        fn_000116E0(U32(esi, 0x18) + edi + 0x770, T, U32(esi, 0x14) + edi + 0xC00);
        p = U32(esi, 0x14) + edi + 0x900;
        for (j = 0; j < 0x40; j += 4) U32(p, j) = U32(T, j);
        edi += 0x40;
    }

    cnt = S8(U32(esi, 0x18), 0xC);
    idx = 0;
    if (cnt > 0) {
        while (a != U32(U32(esi, 0x18), 0xAC4 + idx * 4)) {
            idx++;
            if (!(idx < cnt)) break;
        }
    }
    xb_local_fin(sp);
}
