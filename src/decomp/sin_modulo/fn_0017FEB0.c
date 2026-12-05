// @difftest args=s0:ptr,s1:ptr ret=void calls=fn_00013CD0:eax:f32:lee0.16|fn_00013D60:eax,s0,s1:pop:lee1.64:lee2.16|fn_00181E20:eax,s0,s1,s2,s3,s4,s5,s6,s7,s8,s9,s10:pop:lee2.16:lee3.16:lee4.16:lee7.8 mascara=fn_00013CD0.0:0,fn_00013D60.0:0,fn_00013D60.1:0,fn_00013D60.2:0,fn_00181E20.2:0,fn_00181E20.3:0,fn_00181E20.4:0,fn_00181E20.7:0 cases=3000 min=300
/* 0x0017FEB0 — dibuja/actualiza las voces de estela (tipo 0x12 o 0x13 según b+0x215) de un coche b en
 * el mundo a. Si el byte +0x18FA del objeto +0x13F4 es distinto de 0 no hace nada. Copia la matriz
 * (b+0xCC0) y, si b+0x215 == 1, calcula tres puntos con las constantes del bloque +0xE80 del objeto
 * +0x40 de la matriz, los transforma (fn_00013D60) y llama tres veces a fn_00181E20 con tipo 0x12,
 * posición, posición − w·dt, w (velocidad, o fila 2 de la matriz si su longitud es menor que
 * D_003A8298), longitud de w·dt, 1.0, (0, D_003B1A44), 1.0, a+0x64588. En otro caso recorre los
 * puntos del objeto (+0x168C, cantidad en +0x16B6), los transforma con la matriz y llama con tipo 0x13,
 * 0.75. Convención: cdecl con ret 8 (a en [ebp+8], b en [ebp+0xC]). */
/* NOMBRE: (sin nombre) — dibuja/actualiza las voces de estela (tipo 0x12 o 0x13 según b+0x215) de un coche b en * el mundo a. Si el byte +0x18FA del objeto +0x13F4 es distinto de 0 no hace nada. Copia la matriz * (b+0xCC0) y, si b+0x215 == 1, calcula tres puntos co */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern const float D_003B1A44, D_003B1AA0, D_003A6D84, D_003A59C0, D_003A6D80, D_003A6D74, D_003A8298;

void fn_0017FEB0(uint32_t a, uint32_t b)
{
    XB_COV(769);
    XB_SIN_ENT("fn_0017FEB0"); /* SINENT */
    uint32_t sp, M, wdt, w, p, diff, ptr8, v, out, pt, dt, lenl;
    uint32_t mtx, obj, type, idx, cur, cnt, esi, i;
    uint8_t cl;
    union { float f; uint32_t u; } L, T;

    if (U8(U32(b, 0x13F4), 0x18FA) != 0) return;
    cl = U8(b, 0x215);
    mtx = U32(b, 0xCC0);
    sp = xb_pila_sp;
    M = xb_local(0x40);
    wdt = xb_local(0x10);
    w = xb_local(0x10);
    p = xb_local(0x10);
    diff = xb_local(0x10);
    ptr8 = xb_local(0x10);
    v = xb_local(0x10);
    out = xb_local(0x10);
    pt = xb_local(0x10);
    dt = xb_local(0x10);
    lenl = xb_local(0x10);

    F32(ptr8, 0) = 0.0f;
    F32(ptr8, 4) = D_003B1A44;
    type = (uint32_t)(cl != 1) + 0x12;
    for (i = 0; i < 0x40; i += 4) U32(M, i) = U32(mtx, i);

    if (cl == 1) {
        esi = U32(mtx, 0x40) + 0xE80;
        for (i = 0; i < 16; i += 4) U32(w, i) = U32(b, 0xB0 + i);
        L.f = fn_00013CD0(w);
        if (D_003A8298 > L.f) {
            for (i = 0; i < 16; i += 4) U32(w, i) = U32(M, 0x20 + i);
        }
        F32(dt, 0) = F32(a, 0x6457C);
        for (i = 0; i < 16; i += 4) F32(wdt, i) = F32(w, i) * F32(dt, 0);
        F32(lenl, 0) = fn_00013CD0(wdt);
        T.u = U32(lenl, 0);

        /* llamada 1 */
        F32(v, 0) = F32(esi, 0) * D_003B1AA0 + F32(esi, 0x10);
        F32(v, 4) = F32(esi, 0x14) * D_003A6D80 + F32(esi, 4) * D_003A6D84;
        F32(v, 8) = F32(esi, 8) * D_003A59C0;
        fn_00013D60(out, M, v);
        for (i = 0; i < 16; i += 4) {
            U32(p, i) = U32(out, i);
            F32(diff, i) = F32(out, i) - F32(wdt, i);
        }
        fn_00181E20(type, a, p, diff, w, T.u, 0x3F800000, ptr8, 0x3F800000, a + 0x64588, 0, 0);

        /* llamada 2 */
        F32(v, 0) = F32(esi, 0x10) * D_003B1AA0 + F32(esi, 0);
        F32(v, 4) = F32(esi, 4) * D_003A6D84 + F32(esi, 0x14) * D_003A6D80;
        F32(v, 8) = F32(esi, 8) * D_003A59C0;
        fn_00013D60(out, M, v);
        for (i = 0; i < 16; i += 4) {
            U32(p, i) = U32(out, i);
            F32(diff, i) = F32(out, i) - F32(wdt, i);
        }
        fn_00181E20(type, a, p, diff, w, T.u, 0x3F800000, ptr8, 0x3F800000, a + 0x64588, 0, 0);

        /* llamada 3 */
        F32(v, 0) = (F32(esi, 0x10) + F32(esi, 0)) * D_003B1A44;
        F32(v, 4) = F32(esi, 0x14) * D_003A59C0 + F32(esi, 4) * D_003A6D74;
        F32(v, 8) = F32(esi, 0x18) * D_003A6D80;
        fn_00013D60(out, M, v);
        for (i = 0; i < 16; i += 4) {
            U32(p, i) = U32(out, i);
            F32(diff, i) = F32(out, i) - F32(wdt, i);
        }
        fn_00181E20(type, a, p, diff, w, T.u, 0x3F800000, ptr8, 0x3F800000, a + 0x64588, 0, 0);
        xb_local_fin(sp);
        return;
    }

    obj = U32(mtx, 0x40);
    cur = U32(obj, 0x168C);
    cnt = U8(obj, 0x16B6);
    if (cnt == 0) {
        xb_local_fin(sp);
        return;
    }
    idx = cnt + a + 0x64588;
    do {
        float s;
        idx = idx - 1;
        for (i = 0; i < 16; i += 4) U32(pt, i) = U32(cur, i);
        for (i = 0; i < 16; i += 4) {
            float r = F32(pt, 0) * F32(M, i) + F32(M, 0x30 + i);
            r = r + F32(pt, 4) * F32(M, 0x10 + i);
            r = r + F32(pt, 8) * F32(M, 0x20 + i);
            F32(wdt, i) = r;          /* resultado R */
            U32(p, i) = U32(wdt, i);
        }
        F32(dt, 0) = F32(a, 0x6457C);
        for (i = 0; i < 16; i += 4) U32(w, i) = U32(b, 0xB0 + i);
        {
            float vd[4], sq[4];
            for (i = 0; i < 4; i++) {
                vd[i] = F32(w, i * 4) * F32(dt, 0);
                sq[i] = vd[i] * vd[i];
                F32(diff, i * 4) = F32(wdt, i * 4) - vd[i];
            }
            s = (sq[0] + sq[1]) + sq[2];
        }
        L.f = sse_sqrt(s);
        fn_00181E20(type, a, p, diff, w, L.u, 0x3F800000, ptr8, 0x3F400000, idx, 0, 0);
        cur = cur + 0x30;
        cnt = cnt - 1;
    } while (cnt != 0);
    xb_local_fin(sp);
}
