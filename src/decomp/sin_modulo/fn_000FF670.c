// @difftest args=esi:ptr ret=void enlazar=fn_0002C1D0,fn_00013D20,fn_000FF490,fn_00032B00,fn_000116A0,fn_00011640 cases=3000
/* 0x000FF670 — ortonormaliza una base de tres vectores 4D (filas en +0, +0x10 y +0x20).
 * Calcula la longitud de cada fila (fn_0002C1D0). Si alguna longitud es <= 0, reconstruye las filas
 * con productos vectoriales (SSE, w = a.w*b.w - a.w*b.w) y las normaliza (fn_00011640). Si las tres
 * son > 0, toma el valor absoluto de los productos escalares entre pares (fn_000FF490) para elegir
 * el par más ortogonal y rehace la base con fn_00032B00 / fn_000116A0 / fn_00011640.
 * Convención: base en ESI (alineada a 16). */
/* NOMBRE: (sin nombre) — ### PH-02 — `b3_mat_orthonormalize` implements `FUN_000FF270` *(src/burnout3_vehicle_sim.c — DONE)* || The real `FUN_000FF270` @0x000FF27D..0x000FF544 **normalises all three rows, */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static void cruz_sse(uint32_t dst, uint32_t a, uint32_t b)
{
    float a0 = F32(a, 0), a1 = F32(a, 4), a2 = F32(a, 8), a3 = F32(a, 12);
    float b0 = F32(b, 0), b1 = F32(b, 4), b2 = F32(b, 8), b3 = F32(b, 12);
    float r0 = a1 * b2 - a2 * b1;
    float r1 = a2 * b0 - a0 * b2;
    float r2 = a0 * b1 - a1 * b0;
    float r3 = a3 * b3 - a3 * b3;
    F32(dst, 0) = r0;
    F32(dst, 4) = r1;
    F32(dst, 8) = r2;
    F32(dst, 12) = r3;
}

void fn_000FF670(uint32_t esi)
{
    XB_COV(302);
    XB_SIN_ENT("fn_000FF670"); /* SINENT */
    uint32_t edi = esi + 0x10, ebx = esi + 0x20;
    float l0, l1, l2;
    l0 = fn_0002C1D0(esi);
    l1 = fn_0002C1D0(edi);
    l2 = fn_0002C1D0(ebx);

    if (!(l0 > 0.0f)) {
        cruz_sse(esi, edi, ebx);
        fn_00011640(esi);
        cruz_sse(ebx, esi, edi);
        fn_00011640(ebx);
        return;
    }
    if (!(l1 > 0.0f)) {
        cruz_sse(edi, ebx, esi);
        fn_00011640(edi);
        cruz_sse(esi, edi, ebx);
        fn_00011640(esi);
        return;
    }
    if (!(l2 > 0.0f)) {
        cruz_sse(ebx, esi, edi);
        fn_00011640(ebx);
        cruz_sse(edi, ebx, esi);
        fn_00011640(edi);
        return;
    }
    {
        uint32_t sp = xb_pila_sp;
        uint32_t v = xb_local(0x10);
        uint32_t t = xb_local(0x10);
        uint32_t u = xb_local(0x10);
        float c0, c1, c2;
        F32(v, 0) = fn_00013D20(ebx, edi);
        F32(v, 4) = fn_00013D20(esi, ebx);
        F32(v, 8) = fn_00013D20(edi, esi);
        F32(v, 12) = 0.0f;
        fn_000FF490(t, v);
        c0 = F32(t, 0);
        c1 = F32(t, 4);
        c2 = F32(t, 8);
        if (c1 > c0) {
            if (c2 > c0) {
                fn_00032B00(t, edi, ebx);
                fn_000116A0(esi, t, u);
                fn_00011640(esi);
                fn_00032B00(u, esi, edi);
                fn_000116A0(ebx, u, t);
                fn_00011640(ebx);
            } else {
                fn_00032B00(u, esi, edi);
                fn_000116A0(ebx, u, t);
                fn_00011640(ebx);
                fn_00032B00(u, ebx, esi);
                fn_000116A0(edi, u, t);
                fn_00011640(edi);
            }
        } else if (c2 > c1) {
            fn_00032B00(u, ebx, esi);
            fn_000116A0(edi, u, t);
            fn_00011640(edi);
            fn_00032B00(u, edi, ebx);
            fn_000116A0(esi, u, t);
            fn_00011640(esi);
        } else {
            fn_00032B00(u, esi, edi);
            fn_000116A0(ebx, u, t);
            fn_00011640(ebx);
            fn_00032B00(u, ebx, esi);
            fn_000116A0(edi, u, t);
            fn_00011640(edi);
        }
        xb_local_fin(sp);
    }
}
