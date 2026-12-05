// @difftest args=eax:ptr,s0:u32 ret=void calls=fn_00129030:al,edx,s0,s1:pop:ptr|fn_001293E0:edi,esi mascara=fn_00129030.2:0 campos=a0+0x14:ptr,a0+0x18:ptr cases=4000 min=300
/* 0x0012D2F0 — ajusta la base de ruedas (ejes) de un vehículo o para las 2 iteraciones de un bucle
 * sobre las piezas (ebx: 4 si (uint8_t)p != 0, si no 1; luego ebx = tabla 0x003EC35C[ebx]).
 * V = fn_00129030(0, o, ..., p). En cada vuelta: d = V − P[+0x730 + 64·ebx] (o P − V en la variante
 * inversa, cuando (p!=0 && i==0) || (p==0 && i==1)), con d.x = 0 y d.y += diferencia de alturas
 * (+0xA4 del objeto de +0x18 contra fn_00129030(1, …).y). Si |longitud(d)| <= D_003845A8 termina; si
 * no, ratio = |d| / |(+0xA0 − fn_00129030(1,…))|; si ratio > D_003A6D74 escribe d·(1/|d|)·ratio en
 * la entrada 0x1C+ebx de +0x14. Reconstruye la base ortonormal (dos productos vectoriales con
 * normalización en +0x710 y +0x720) y llama a fn_001293E0(o, ebx).
 * Convención: o en EAX, p en la pila (ret 4). Ojo: a fn_00129030 se le pasa p completo (push eax de
 * 32 bits), no truncado a byte, por eso se llama con un prototipo de 4 palabras. */
/* NOMBRE: (sin nombre) — ajusta la base de ruedas (ejes) de un vehículo o para las 2 iteraciones de un bucle * sobre las piezas (ebx: 4 si (uint8_t)p != 0, si no 1; luego ebx = tabla 0x003EC35C[ebx]). * V = fn_00129030(0, o, ..., p). En cada vuelta: d = V − P[+0x73 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*F29030_t)(uint32_t, uint32_t, uint32_t, uint32_t);
#define C29030(a, o, out, b) (((F29030_t)fn_00129030)((a), (o), (out), (b)))

uint32_t fn_0012D2F0(uint32_t o, uint32_t p)
{
    XB_COV(483);
    XB_SIN_ENT("fn_0012D2F0"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x40);
    uint32_t vb = l, b1 = l + 0x20, b2 = l + 0x30;
    uint32_t ebx, r, m14, m18, i, k, sel, off, boff;
    float V[4], d[4], q[4], t, s2, len1, len2, ratio, inv, w;
    float A[4], B[4], C[4], D[4];
    uint8_t p8 = (uint8_t)p;

    ebx = p8 ? 4 : 1;
    r = C29030(0, o, vb, p);
    for (k = 0; k < 4; k++) V[k] = F32(r, k * 4);
    for (k = 0; k < 4; k++) F32(vb, k * 4) = V[k];

    i = 0;
    for (;;) {
        for (k = 0; k < 4; k++) V[k] = F32(vb, k * 4);
        sel = (p8 != 0) ? (i == 0) : (i == 1);
        m14 = U32(o, 0x14);
        if (sel) {
            for (k = 0; k < 4; k++) d[k] = F32(m14, ebx * 64 + 0x730 + k * 4) - V[k];
            for (k = 0; k < 4; k++) F32(l, 0x10 + k * 4) = d[k];
            r = C29030(1, o, b1, p);
            m18 = U32(o, 0x18);
            t = F32(r, 4) - F32(m18, ebx * 64 + 0xA4);
        } else {
            m18 = U32(o, 0x18);
            s2 = F32(m18, ebx * 64 + 0xA4);
            for (k = 0; k < 4; k++) d[k] = V[k] - F32(m14, ebx * 64 + 0x730 + k * 4);
            for (k = 0; k < 4; k++) F32(l, 0x10 + k * 4) = d[k];
            r = C29030(1, o, b1, p);
            t = s2 - F32(r, 4);
        }
        d[0] = 0.0f;
        d[1] = d[1] + t;
        for (k = 0; k < 4; k++) q[k] = d[k] * d[k];
        w = q[0] + q[1];
        w = w + q[2];
        len1 = sse_sqrt(w);
        if (F32(0x003845A8, 0) >= x87_fabs(len1)) break;

        r = C29030(1, o, b2, p);
        for (k = 0; k < 4; k++) A[k] = F32(r, k * 4);
        m18 = U32(o, 0x18);
        for (k = 0; k < 4; k++) B[k] = F32(m18, ebx * 64 + 0xA0 + k * 4) - A[k];
        for (k = 0; k < 4; k++) B[k] = B[k] * B[k];
        w = B[0] + B[1];
        w = w + B[2];
        len2 = sse_sqrt(w);
        ratio = len1 / len2;
        inv = F32(0x0038364C, 0) / len1;
        for (k = 0; k < 4; k++) D[k] = (d[k] * inv) * ratio;
        if (ratio > F32(0x003A6D74, 0)) {
            m14 = U32(o, 0x14);
            for (k = 0; k < 4; k++) F32(m14, (ebx + 0x1C) * 64 + k * 4) = D[k];
        }

        m14 = U32(o, 0x14);
        off = ebx * 64;
        boff = (ebx + 0x1C) * 64;
        for (k = 0; k < 4; k++) A[k] = F32(m14, off + 0x720 + k * 4);
        for (k = 0; k < 4; k++) B[k] = F32(m14, boff + k * 4);
        C[0] = A[1] * B[2] - A[2] * B[1];
        C[1] = A[2] * B[0] - A[0] * B[2];
        C[2] = A[0] * B[1] - A[1] * B[0];
        C[3] = A[3] * B[3] - A[3] * B[3];
        for (k = 0; k < 4; k++) F32(m14, off + 0x710 + k * 4) = C[k];

        m14 = U32(o, 0x14);
        for (k = 0; k < 4; k++) C[k] = F32(m14, off + 0x710 + k * 4);
        for (k = 0; k < 4; k++) q[k] = C[k] * C[k];
        w = q[0] + q[1];
        w = w + q[2];
        inv = F32(0x0038364C, 0) / sse_sqrt(w);
        for (k = 0; k < 4; k++) F32(m14, off + 0x710 + k * 4) = C[k] * inv;

        m14 = U32(o, 0x14);
        for (k = 0; k < 4; k++) C[k] = F32(m14, off + 0x710 + k * 4);
        for (k = 0; k < 4; k++) B[k] = F32(m14, boff + k * 4);
        D[0] = B[1] * C[2] - B[2] * C[1];
        D[1] = B[2] * C[0] - B[0] * C[2];
        D[2] = B[0] * C[1] - B[1] * C[0];
        D[3] = B[3] * C[3] - B[3] * C[3];
        for (k = 0; k < 4; k++) F32(m14, off + 0x720 + k * 4) = D[k];

        m14 = U32(o, 0x14);
        for (k = 0; k < 4; k++) D[k] = F32(m14, off + 0x720 + k * 4);
        for (k = 0; k < 4; k++) q[k] = D[k] * D[k];
        w = q[0] + q[1];
        w = w + q[2];
        inv = F32(0x0038364C, 0) / sse_sqrt(w);
        for (k = 0; k < 4; k++) F32(m14, off + 0x720 + k * 4) = D[k] * inv;

        fn_001293E0(o, ebx);
        ebx = U32(0x003EC35C + ebx * 4, 0);
        i++;
        if (!((int32_t)i < 2)) break;
    }
    xb_local_fin(sp);
    return 0;
}
