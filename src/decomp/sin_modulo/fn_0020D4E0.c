/* 0x0020D4E0 — actualización de una voz de sonido (60 llamadas por fotograma en carrera): aplica a su búfer de DirectSound lo que
 * marcan las banderas de la voz (v = objeto + 0x28, banderas en [v]): posición 3D (0x20/0x10, con 1F7F50 o 1F7D40 y las mezclas de
 * 20BCA0/20B9C0), frecuencia (0x80), volumen (0x100), mezclas (0x40/0x200, tabla [v+0x8C]), reproducir/parar (0x400/0x800),
 * posición de reproducción (GetStatus/GetCurrentPosition) y el bloque de parámetros 0x200000. Devuelve el objeto.
 * Nativa (11-dic) desde el desensamblado: mismas lecturas, escrituras y llamadas en el mismo orden; la aritmética x87 con las
 * ayudas del traductor (precisión de 24 bits, como la elevada). Los locales que reciben las llamadas por dirección van en la pila
 * simulada con la misma disposición que el marco original (L(k) = [esp + 0x10 + k] tras los cuatro push). Diferencias a propósito:
 * el bloque raro de 0x800000 (reparto de mezclas por 20C1A0, con salida temprana) llama a la elevada entera, y los sprintf de
 * depuración a un búfer local (cuando falla SetMixBinVolumes) no se hacen: nadie lee ese búfer. Selector y comparador:
 * src/platform/vita/caliente/fn_0020D4E0_cal.c (gen_comparador.py). */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/x87.h"

extern uint32_t fn_0020D4E0_elev(uint32_t a_s0);
extern uint32_t fn_001F7F50(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8);
extern uint32_t fn_001F7D40(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
extern uint32_t fn_0020BCA0(uint32_t ecx, uint32_t edx, uint32_t esi, uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3);
extern uint32_t fn_0020B9C0(uint32_t eax, uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4);
extern uint32_t fn_001FE630(uint32_t a, uint32_t b);
extern uint32_t fn_002F59C0(uint32_t a0, uint32_t a1);
extern uint32_t fn_002F59F8(uint32_t a0, uint32_t a1);
extern uint32_t fn_002F5A14(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
extern uint32_t fn_002F5A50(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
extern uint32_t fn_002F5A94(uint32_t a0, uint32_t a1);
extern uint32_t fn_002F5AB0(uint32_t a0, uint32_t a1, uint32_t a2);
extern uint32_t fn_002F5AD0(uint32_t a0, uint32_t a1);
extern uint32_t fn_002F63D8(uint32_t a0, uint32_t a1);
extern uint32_t fn_002F642C(uint32_t a0, uint32_t a1, uint32_t a2);
extern uint32_t fn_002F6470(uint32_t a0, uint32_t a1, uint32_t a2);

/* fn_002000F0: lineal → centésimas de dB (≤ 0; −10000 por debajo de [0x3B1A5C]) */
static uint32_t db_(uint32_t xb)
{
    float x = xb_u2f(xb); uint16_t sw = lf_fcom_sw(x87_ld(x), x87_ld(xb_u2f(U32(0x003B1A5Cu, 0)))); uint32_t r, a5 = (sw >> 8) & 5u;
    x87_t t;
    if (!(a5 == 0u || a5 == 5u)) return 0xFFFFD8F0u;      /* test ah,5 / jp: sigue si mayor o igual, o sin orden */
    t = x87_r24(x87_r24(0.30102999566398119521) * log2(x87_ld(x)));
    t = x87_mul(t, x87_ld(xb_u2f(U32(0x003B1B00u, 0))));
    r = (uint32_t)x87_ftol64(t);
    return (int32_t)r > 0 ? 0u : r;
}
/* SetMixBinVolumes con el par {cuenta = [v+0x128], tabla = v+0x12C} en L(0x18)/L(0x1C) */
#define MEZCLAS_() do { U32(L + 0x18u, 0) = U32(v, 0x128); U32(L + 0x1Cu, 0) = v + 0x12Cu; (void)fn_002F59F8(U32(v, 0x94), L + 0x18u); } while (0)

uint32_t fn_0020D4E0(uint32_t a_s0)
{
    const uint32_t o = a_s0, v = o + 0x28u;
    uint32_t sp0, L, F, e90, c;
    if ((U32(v, 0) & 0x800000u) && U32(v, 0x7C)) return fn_0020D4E0_elev(a_s0);
    sp0 = xb_pila_sp; L = xb_local(0x100);
    F32(L + 0x04u, 0) = 1.0f;
    /* D74F: posición 3D */
    e90 = U32(v, 0x90); F = U32(v, 0);
    if (U32(e90, 8) && (F & 0x20u) && (U32(v, 0x7C) || (F & 0x68000u))) {
        U32(L + 0x4Cu, 0) = U32(o, 0xF8); U32(L + 0x48u, 0) = U32(o, 0xF4);
        U32(L + 0x24u, 0) = U32(o, 0x2C); U32(L + 0x28u, 0) = U32(o, 0x30); U32(L + 0x2Cu, 0) = U32(o, 0x34);
        U32(L + 0x30u, 0) = U32(o, 0x38); U32(L + 0x34u, 0) = U32(o, 0x3C); U32(L + 0x38u, 0) = U32(o, 0x40);
        U32(L + 0x3Cu, 0) = U32(o, 0x44); U32(L + 0x40u, 0) = U32(o, 0x48); U32(L + 0x44u, 0) = U32(o, 0x4C);
        if (F & 8u) {
            uint32_t e8;
            F32(o, 0xC4) = x87_f32d(-x87_ld(F32(L + 0x24u, 0))); U32(o, 0xCC) = U32(L + 0x2Cu, 0); U32(o, 0xC8) = U32(L + 0x28u, 0);
            U32(v, 0) |= 0x10u;
            F32(o, 0xD0) = x87_f32d(-x87_ld(F32(L + 0x30u, 0))); U32(o, 0xD8) = U32(L + 0x38u, 0); U32(o, 0xD4) = U32(L + 0x34u, 0);
            F32(o, 0xE4) = x87_f32d(-x87_ld(F32(L + 0x3Cu, 0))); U32(o, 0xEC) = U32(L + 0x44u, 0); U32(o, 0xE8) = U32(L + 0x40u, 0);
            e90 = U32(v, 0x90); e8 = U32(e90, 8);
            U32(L + 0x18u, 0) = U32(e8, 0x28); U32(L + 0x1Cu, 0) = U32(e8, 0x2C); U32(L + 0x20u, 0) = U32(e8, 0x30);
            U32(L + 0x08u, 0) = U32(e8, 0x34); U32(L + 0x0Cu, 0) = U32(e8, 0x38); U32(L + 0x10u, 0) = U32(e8, 0x3C);
            F32(L + 0x24u, 0) = x87_f32d(x87_add(x87_ld(F32(L + 0x18u, 0)), x87_ld(F32(L + 0x24u, 0))));
            F32(L + 0x28u, 0) = x87_f32d(x87_add(x87_ld(F32(L + 0x1Cu, 0)), x87_ld(F32(L + 0x28u, 0))));
            F32(L + 0x2Cu, 0) = x87_f32d(x87_add(x87_ld(F32(L + 0x20u, 0)), x87_ld(F32(L + 0x2Cu, 0))));
            F32(L + 0x30u, 0) = x87_f32d(x87_add(x87_ld(F32(L + 0x08u, 0)), x87_ld(F32(L + 0x30u, 0))));
            F32(L + 0x34u, 0) = x87_f32d(x87_add(x87_ld(F32(L + 0x0Cu, 0)), x87_ld(F32(L + 0x34u, 0))));
            F32(L + 0x38u, 0) = x87_f32d(x87_add(x87_ld(F32(L + 0x10u, 0)), x87_ld(F32(L + 0x38u, 0))));
            (void)fn_001F7F50(U32(e90, 8), L + 0x24u, L + 0x5Cu, U32(e90, 0x3C), 7u, 0, 0, 0, 0);
        } else {
            (void)fn_001F7D40(U32(e90, 8), o, L + 0x24u, L + 0x5Cu, U32(e90, 0x3C), 7u);
            F32(o, 0xC4) = x87_f32d(-x87_ld(F32(L + 0x24u, 0))); U32(o, 0xC8) = U32(L + 0x28u, 0); U32(o, 0xCC) = U32(L + 0x2Cu, 0);
            U32(v, 0) |= 0x10u;
            F32(o, 0xD0) = x87_f32d(-x87_ld(F32(L + 0x30u, 0))); U32(o, 0xD4) = U32(L + 0x34u, 0); U32(o, 0xD8) = U32(L + 0x38u, 0);
            F32(o, 0xE4) = x87_f32d(-x87_ld(F32(L + 0x3Cu, 0))); U32(o, 0xE8) = U32(L + 0x40u, 0); U32(o, 0xEC) = U32(L + 0x44u, 0);
        }
        /* D9A9 */
        F = U32(v, 0) | 0x100u; U32(v, 0x34) = U32(L + 0x5Cu, 0); U32(v, 0) = F;
        if (F & 0x10u) {
            if (F & 0x1000000u) {
                uint32_t r1, r2, r4, r5;
                (void)fn_0020BCA0(L + 0x00u, L + 0x08u, L + 0x50u, L + 0x58u, U32(L + 0x64u, 0), L + 0x14u, L + 0x54u, v);
                e90 = U32(v, 0x90);
                if (U32(e90, 0x3C) == 4u && U32(e90, 0x64) == 1u)
                    (void)fn_0020B9C0(L + 0x14u, v, L + 0x58u, L + 0x50u, L + 0x54u, L + 0x08u, L + 0x00u);
                r1 = db_(U32(L + 0x14u, 0));
                U32(v, 0x130) = r1; r2 = db_(U32(L + 0x58u, 0));
                U32(v, 0x138) = r2; U32(v, 0x140) = db_(U32(L + 0x50u, 0));
                r4 = db_(U32(L + 0x54u, 0));
                U32(v, 0x148) = r4; r5 = db_(U32(L + 0x08u, 0));
                U32(v, 0x150) = r5; U32(v, 0x158) = db_(U32(L + 0x00u, 0));
                MEZCLAS_();
                if (U32(v, 0x7C)) { U32(L + 0x04u, 0) = U32(L + 0x60u, 0); U32(v, 0) |= 0x80u; }
            } else
                (void)fn_002F642C(U32(v, 0x94), v + 0x98u, 0);
            U32(v, 0) &= 0xFFFFFFEFu;
        }
    }
    /* DB07: frecuencia base desde el formato */
    F = U32(v, 0);
    if (F & 0x4000u) {
        if (!(F & 0x80u)) {
            uint32_t c_ = U32(v, 0x7C); x87_t t = x87_ild((int32_t)U32(c_, 0x2C));
            if ((int32_t)U32(c_, 0x2C) < 0) t = x87_add(t, x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
            U32(v, 0) |= 0x80u;
            F32(o, 0x50) = x87_f32d(t);
        }
        U32(v, 0) &= 0xFFFFBFFFu;
    }
    /* DB42: SetFrequency */
    if (U32(v, 0x7C) && (U32(v, 0) & 0x80u)) {
        x87_t t = x87_mul(x87_ld(F32(L + 0x04u, 0)), x87_ld(F32(v, 0x28)));
        x87_t lo = x87_ld(xb_u2f(U32(0x0036EDFCu, 0))), hi = x87_ld(xb_u2f(U32(0x0036EE00u, 0)));
        uint16_t sw = lf_fcom_sw(t, lo); uint32_t a5 = (sw >> 8) & 5u;
        if (!(a5 == 0u || a5 == 5u)) t = lo;
        else { sw = lf_fcom_sw(t, hi); if (!((sw >> 8) & 0x41u)) t = hi; }
        (void)fn_002F63D8(U32(v, 0x94), (uint32_t)x87_ftol64(t));
        U32(v, 0) &= 0xFFFFFF7Fu;
    }
    /* DB9D: SetVolume */
    F = U32(v, 0);
    if ((F & 0x100u) && (U32(v, 0x7C) || (F & 0x68000u))) {
        uint32_t g = U32(v, 0x90); x87_t t = x87_ld(F32(g, 4));
        t = x87_mul(t, x87_ld(F32(v, 0x34)));
        t = x87_mul(t, x87_ld(F32(v, 0x2C)));
        t = x87_mul(t, x87_ld(xb_u2f(U32(0x0036EF68u, 0))));
        t = x87_add(t, x87_ld(xb_u2f(U32(0x0036EF64u, 0))));
        (void)fn_002F59C0(U32(v, 0x94), db_(lf_f2u(x87_f32d(t))));
        U32(v, 0) &= 0xFFFFFEFFu;
    }
    /* DBEC: mezclas 3D guardadas */
    F = U32(v, 0);
    if ((F & 0x40u) && (U32(U32(v, 0x90), 0x40) & 1u) && (F & 0x1000000u) && U32(v, 0x7C)) {
        U32(v, 0x160) = U32(v, 0x38);
        MEZCLAS_();
        U32(v, 0) &= 0xFFFFFFBFu;
    }
    /* DC57: reparto izquierda/derecha */
    F = U32(v, 0);
    if (((F & 0x200u) || (F & 0x40u)) && U32(v, 0x7C) && !(F & 0x20u)) {
        x87_t x = x87_ld(F32(v, 0x30)), k = x87_ld(xb_u2f(U32(0x003B1AA0u, 0))), u = x87_ld(xb_u2f(U32(0x003B1A4Cu, 0)));
        uint16_t sw = lf_fcom_sw(x, k); uint32_t a5;
        if (!((sw >> 8) & 0x41u)) F32(L + 0x00u, 0) = 1.0f; else F32(L + 0x00u, 0) = x87_f32d(x87_add(x, u));
        sw = lf_fcom_sw(x, k); a5 = (sw >> 8) & 5u;
        if (!(a5 == 0u || a5 == 5u)) F32(L + 0x04u, 0) = 1.0f; else F32(L + 0x04u, 0) = x87_f32d(x87_sub(u, x));
        U32(v, 0x130) = db_(U32(L + 0x04u, 0));
        U32(v, 0x138) = db_(U32(L + 0x00u, 0));
        MEZCLAS_();
        U32(v, 0) &= 0xFFFFFDFFu;
    }
    /* DD2F: volúmenes por mezcla de la tabla [v+0x8C] */
    c = U32(v, 0x8C);
    if (c && U32(v, 0x7C)) {
        uint32_t t0 = U32(c, 0), n = U32(t0, 4), i;
        for (i = 0; i < n; i++) {
            uint32_t e = U32(t0, 0xC) + i * 0xCu;
            if ((U32(v, 0) & 0x1000000u) && !U32(v, 0x188) && U32(e, 8) <= 5u) continue;
            {   uint32_t r = db_(U32(U32(c, 4), i * 4u)); U32(v + U32(e, 8) * 8u, 0x130) = r; }
        }
        MEZCLAS_();
    }
    /* DE07: reproducir / parar y posición en muestras */
    if (U32(v, 0x7C)) {
        uint32_t c7, d;
        F = U32(v, 0);
        if (F & 0x400u) {
            if (F & 0x800u) {
                (void)fn_002F5AD0(U32(v, 0x94), U32(v, 0x88));
                if ((int32_t)fn_002F5A14(U32(v, 0x94), 0, 0, (U32(v, 0) >> 13) & 1u) >= 0) { U32(v, 0x84) = U32(v, 0x88); U32(v, 0x88) = 0; }
            } else {
                (void)fn_002F5A50(U32(v, 0x94), 0, 0, 0);
                U32(v, 0x84) = 0;
            }
            U32(v, 0) &= 0xFFFFF3FFu;
        }
        c7 = U32(v, 0x7C);
        if (!fn_001FE630(U32(c7, 0x14), 0x0036DFB8u)) {
            d = U8(U32(v, 0x7C), 0x1D);
            {   uint32_t q = U32(v, 0x84) / d; U32(v, 0x80) = (uint32_t)(((uint64_t)(q << 6) * 0x38E38E39u) >> 32) >> 3; }
        } else {
            uint32_t c_ = U32(v, 0x7C); d = (uint32_t)U8(c_, 0x1D) * (uint32_t)U8(c_, 0x1C);
            U32(v, 0x80) = (U32(v, 0x84) << 3) / d;
        }
    } else U32(v, 0x80) = 0;
    /* DEE7: estado y posición de reproducción */
    if (!(U32(v, 0) & 0x68000u)) {
        uint32_t b = U32(v, 0x94), ok = 0;
        U32(L + 0x04u, 0) = 0;
        if (b && (int32_t)fn_002F5A94(b, L + 0x04u) >= 0 && (U32(L + 0x04u, 0) & 1u)) ok = 1;
        if (ok) {
            (void)fn_002F5AB0(U32(v, 0x94), v + 0x84u, 0);
            F = U32(v, 0);
            if (!(F & 0x400u)) U32(v, 0) = F | 0x800u;
        } else {
            F = U32(v, 0);
            U32(v, 0x84) = U32(v, 0x88);
            if (!(F & 0x400u)) U32(v, 0) = F & 0xFFFFF7FFu;
        }
    }
    /* DF57: bloque de parámetros 0x200000 */
    F = U32(v, 0) & 0xFFFFEFFFu; U32(v, 0) = F;
    if ((F & 0x40u) && (F & 0x20u) && (U32(v, 0x7C) || (F & 0x68000u))) {
        if ((U32(U32(v, 0x90), 0x40) & 1u) && (F & 0x200000u)) {
            U32(L + 0x6Cu, 0) = U32(v, 0x40); U32(L + 0x64u, 0) = U32(v, 0x38); U32(L + 0x68u, 0) = U32(v, 0x3C);
            U32(L + 0x5Cu, 0) = U32(v, 0x68); U32(L + 0x70u, 0) = U32(v, 0x6C); U32(L + 0x7Cu, 0) = U32(v, 0x78);
            U32(L + 0x74u, 0) = U32(v, 0x70); U32(L + 0x60u, 0) = 0; U32(L + 0x78u, 0) = U32(v, 0x74);
            (void)fn_002F6470(U32(v, 0x94), L + 0x5Cu, 0);
        }
        U32(v, 0) &= 0xFFFFFFBFu;
    }
    xb_local_fin(sp0);
    return o;
}
