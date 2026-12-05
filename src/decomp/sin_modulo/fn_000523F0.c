// @difftest args=s0:ptr ret=void campos=a0+0x34:ptr calls=fn_00141C90:edi,fs0:pop|fn_00141350:eax,s0,s1,s2,s3,s4,s5:pop|fn_00158980:s0,s1|fn_00052820:xmm0,s0:pop|fn_000F6CE0:eax,ecx,s0,s1,s2,s3,s4,s5,s6,s7:pop:lee1.8:lee3.8:lee5.16|fn_001C1D60:ecx,edx,edi,s0,s1,s2,s3,s4,s5:pop mascara=fn_000F6CE0.1:0,fn_000F6CE0.3:0,fn_000F6CE0.5:0,fn_001C1D60.0:0,fn_001C1D60.1:0,fn_001C1D60.2:0,fn_001C1D60.4:0,fn_001C1D60.5:0,fn_001C1D60.7:0 finitos=1 min=150
/* 0x000523F0 — dibuja el récord del cronómetro del HUD. Copia la tabla de tiempos (+0x34 → +0x7C)
 * a +0xD4; si hay tabla y el tiempo t (+0x38) no es D_003B1AEC, busca desde el último tramo el
 * primero con umbral >= t (y índice > nivel actual o nivel 4), guarda ese umbral en +0x3C, avisa
 * (fn_00141C90) y, si el nivel cambia, suena el aviso (fn_00141350) y actualiza D_004119A4. Luego
 * formatea el tiempo (fn_00052820 en +0x80): el de +0x3C si hay tabla y no es nivel 4 ni modo 2, o
 * si no el de +0x3C del récord ajustado a centésimas y limitado por el máximo del identificador
 * D_0073A540/44 (fn_00158980, tabla D_0044DA40 de 0x230). Lo dibuja (fn_000F6CE0) con color
 * interpolado entre D_0054FE10 y D_0054FDE0 por D_003A59B8; si era el caso "sin tabla" dibuja además
 * una segunda vez con otro texto; si no, lanza un efecto (fn_001C1D60).
 * Convención: objeto en la pila (ret 4). */
/* NOMBRE: (sin nombre) — dibuja el récord del cronómetro del HUD. Copia la tabla de tiempos (+0x34 → +0x7C) * a +0xD4; si hay tabla y el tiempo t (+0x38) no es D_003B1AEC, busca desde el último tramo el * primero con umbral >= t (y índice > nivel actual o nivel 4), */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static uint32_t fbits(float f) { union { uint32_t u; float f; } x; x.f = f; return x.u; }

void fn_000523F0(uint32_t o)
{
    XB_COV(219);
    XB_SIN_ENT("fn_000523F0"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x60);
    uint32_t c, arr, p, ptr;
    int32_t n, esi, g, i, k1, k2, k3, rem;
    uint32_t j, flag, found;
    float t, x, y, m, v, kk, fc;
    float col[4];

    c = U32(o, 0x34);
    U32(o, 0xD4) = U32(c, 0x7C);
    n = 2;
    if (U32(c, 0x7C) != 0 && !(F32(o, 0x38) == F32(0x003B1AEC, 0))) {
        esi = (int32_t)U32(c, 0x70);
        n = esi;
        i = 3;
        found = 0;
        p = U32(c, 0x7C) + 0xC;
        do {
            p -= 4;
            i--;
            if (F32(p, 0) >= F32(o, 0x38) && (i > esi || esi == 4)) {
                found = 1;
                break;
            }
        } while (i != 0);
        if (found) {
            arr = U32(c, 0x7C);
            U32(o, 0x3C) = U32(arr, i * 4);
            fn_00141C90(0x00411930u, F32(arr, i * 4) - F32(o, 0x38));
            n = i;
            esi = i;
        }
        g = (int32_t)U32(0x004119A4, 0);
        if (esi < g) {
            uint32_t b = U32(0x004119A8, 0);
            U32(0x004119A4, 0) = (uint32_t)esi;
            fn_00141350(b, 0xC0000000u, 0x5370D087u, 0x3F800000u, 0x3F800000u, 0, 0);
            if (esi == 4) n = 0;
        } else if (esi == 4) {
            if (g != 0) {
                n = 0;
            } else {
                uint32_t b = U32(0x004119A8, 0);
                U32(0x004119A4, 0) = (uint32_t)esi;
                fn_00141350(b, 0xC0000000u, 0x5370D087u, 0x3F800000u, 0x3F800000u, 0, 0);
                n = 0;
            }
        }
    }

    c = U32(o, 0x34);
    if (U32(c, 0x7C) == 0 || n == 4 || U32(c, 0x70) == 2) {
        float lim = F32(0x003B1AEC, 0);
        m = lim;
        ptr = (uint32_t)fn_00158980(U32(0x0073A540, 0), U32(0x0073A544, 0)) * 0x230u + 0x0044DA40u;
        if (ptr != 0) m = F32(ptr, 0x18);
        v = F32(c, 0x3C);
        if (!(v == lim) && !(v == F32(0x003B1AA0, 0))) {
            float a = F32(0x003B1BF8, 0), bb = F32(0x003B1BA8, 0);
            float w, f2, f3;
            k1 = x86_cvtt(v * a);
            w = v - (float)k1 * bb;
            k2 = x86_cvtt(w);
            f2 = (float)k2;
            k3 = x86_cvtt(v * a);
            w = w - f2;
            w = w * F32(0x003A2CE8, 0);
            rem = x86_cvtt(w);
            rem = rem % 100;
            f3 = (float)k3 * bb;
            f3 = f3 + f2;
            f3 = f3 + (float)rem * F32(0x003A8298, 0);
            v = f3;
        }
        t = v < m ? v : m;
        flag = 1;
    } else {
        t = F32(o, 0x3C);
        flag = 0;
    }
    fn_00052820(t, o + 0x80);

    p = U32(o, 0x30);
    x = (F32(p, 8) + F32(p, 0)) - F32(0x00389250, 0);
    kk = F32(0x003A59B8, 0);
    for (j = 0; j < 4; j++)
        col[j] = (F32(0x0054FDE0, j * 4) - F32(0x0054FE10, j * 4)) * kk + F32(0x0054FE10, j * 4);
    y = F32(0x0054FC58, 0) - F32(0x003892C8, 0);
    F32(l, 0x40) = col[0];
    F32(l, 0x44) = col[1];
    F32(l, 0x48) = col[2];
    F32(l, 0x4C) = col[3];
    F32(l, 0x20) = 0.0f;
    F32(l, 0x24) = F32(0x003B1A44, 0);
    F32(l, 0x28) = x;
    F32(l, 0x2C) = y;
    F32(l, 0x30) = y;
    F32(l, 0x38) = x;
    fn_000F6CE0(o + 0x80, l + 0x20, U32(o, 0x2C), l + 0x28, 0x0054FE10u, l + 0x40, 0x41F00000u,
                0x3FA00000u, 0x61, 0x7F7FFFFFu);

    if (flag) {
        F32(l, 0x20) = 0.0f;
        F32(l, 0x28) = 0.0f;
        F32(l, 0x24) = F32(0x003B1A44, 0);
        fc = F32(l, 0x38) - F32(0x003B1A48, 0);
        fn_000F6CE0(U32(U32(U32(0x004D56EC, 0), 0xC), 0x1F9C), l + 0x20, U32(o, 0x28), l + 0x28,
                    0x0054FDF0u, 0x0054FDF0u, U32(0x0054FC98, 0), 0x3F800000u, 0x49, fbits(fc));
    } else {
        float one = F32(0x003B1A4C, 0);
        uint32_t d = U32(o + (uint32_t)n * 4u, 0xC0);
        F32(l, 0x28) = one;
        F32(l, 0x2C) = one;
        F32(l, 0x50) = one;
        F32(l, 0x54) = one;
        F32(l, 0x58) = one;
        F32(l, 0x5C) = one;
        F32(l, 0x20) = F32(0x003B1C44, 0);
        F32(l, 0x24) = F32(0x003B1C44, 0);
        F32(l, 0x44) = F32(0x003B1A44, 0);
        F32(l, 0x38) = 0.0f;
        F32(l, 0x3C) = 0.0f;
        F32(l, 0x40) = 0.0f;
        F32(l, 0x30) = 0.0f;
        F32(l, 0x34) = F32(0x003B23A0, 0);
        fn_001C1D60(l + 0x20, l + 0x28, l + 0x40, U32(o, 0x28), l + 0x30, l + 0x50,
                    d, l + 0x38, 0);
    }
    xb_local_fin(sp);
}
