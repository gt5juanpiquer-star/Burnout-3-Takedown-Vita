// @difftest args=eax:ptr,s0:f32,s1:f32 ret=void campos=a0+0x10:ptr,a0+0x14:ptr,a0+0x18:ptr calls=fn_00129140:eax,ecx,s0:pop|fn_0012B110:eax,ecx,s0,fs1:pop|fn_0012A610:eax,fs0,fs1,s2:pop|fn_0012ACB0:esi,s0,s1,s2,s3,s4:pop|fn_0014EFF0:eax,ebx|fn_0012B000:eax,ecx,s0,fs1:pop|fn_0014D930:eax,s0,s1,s2:pop|fn_0014EE40:eax,xmm0,edx|fn_0012A100:eax,s0,fs1,xmm1:pop mascara=fn_00129140.2:0 globales=D_0040FEC0:u32,D_0040FBD8:f32 x87 cases=3000 min=100 zonas=12 finitos=1
/* 0x0012C2B0 — actualiza los efectos de un vehículo (objeto en EAX) con dos factores a y b (pila,
 * ret 8): según los modos +0x184 y +0x185 (0/1, 4/5, 2, 3) registra los avisos con fn_0012ACB0,
 * lanza sonidos (fn_0014EFF0, fn_0014D930, fn_0014EE40), llama a fn_0012B110/fn_0012B000/fn_0012A610
 * y a fn_0012A100 (modos 2 y 3); recorre los puntos (+0x10→+0x40, cuenta en +0xD) y pone a 1.0 los
 * temporizadores +0xF78+4i si la distancia supera D_003B1A44. Convención: o en EAX, a y b en la pila. */
/* NOMBRE: (sin nombre) — FUN_00126D40/FUN_0012BEB0/FUN_0012C860 is unread). */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
#include "decomp/x87.h"

static uint32_t fbits(float f)
{
    union { float f; uint32_t u; } v;
    v.f = f;
    return v.u;
}

static void lanza(uint32_t o, float x)
{
    if (x > F32(0x003B1AA0, 0) && U32(0x0040FEC0, 0) != 0)
        { xb_xment[0].f[0] = x; fn_0014EFF0(0x0040F640, U32(o, 0x10) + 0x30); }      /* (4-dic) la fuerza va en XMM0 (argumento oculto) */
}

void fn_0012C2B0(uint32_t o, float a, float b)
{
    XB_COV(477);
    XB_SIN_ENT("fn_0012C2B0"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x40);
    uint32_t edi, al, i;
    float t, s, ta, tb, x;

    fn_00129140((uint32_t)(int32_t)(int8_t)U8(o, 0x184), o, l);
    fn_00129140((uint32_t)(int32_t)(int8_t)U8(o, 0x185), o, l + 0x20);

    al = U8(o, 0x184);
    if (al == 0 || al == 1) {
        s = F32(o, 0x178);
        x = b * s;
        fn_0012ACB0(o, 2, (uint32_t)(int32_t)(int8_t)al, 0, 1, fbits(a * s));
        lanza(o, x);
        edi = 0xFFFFFFFFu;
        if ((int8_t)U8(U32(o, 0x18), 0xC) > 0) {
            uint32_t p = U32(o, 0x18);
            i = 0;
            for (;;) {
                if (U32(p, 0xAC4 + 4 * i) == 4) { edi = i; break; }
                i++;
                if ((int32_t)i >= (int32_t)(int8_t)U8(U32(o, 0x18), 0xC)) break;
            }
        }
        al = U8(U32(o, 0x14) + edi, 0x4B2);
        if (al == 0 || al == 1) {
            AJ_fn_0012A610(o, a * F32(o, 0x178), b * F32(o, 0x178), 1);
            {
                uint32_t e = U32(o, 0), c = U32(o, 4);
                e = (e << 16) + (((uint32_t)((int32_t)e >> 16)) + c);
                U32(o, 0) = e;
                x87_t v = x87_ild((int32_t)e);
                U32(o, 4) = e + c;
                if ((int32_t)U32(o, 0) < 0) v = x87_add(v, x87_ld(F32(0x003B1A68, 0)));
                v = x87_mul(v, x87_ld(F32(0x0054F82C, 0)));
                if (x87_ld(F32(0x003A6D84, 0)) > v) {
                    uint32_t q = U32(o, 0x14);
                    F32(q + edi * 4, 0xF90) = F32(q + edi * 4, 0xFC0) + F32(0x003B1A4C, 0);
                }
            }
        }
    } else {
        al = U8(o, 0x185);
        if (al == 0 || al == 1) {
            t = F32(0x003B1A4C, 0) - F32(o, 0x178);
            fn_0012B110(o, (uint32_t)(int32_t)(int8_t)al, fbits(t * a), t * b);
            t = F32(0x003B1A4C, 0) - F32(o, 0x178);
            AJ_fn_0012A610(o, t * a, t * b, 1);
        }
    }

    /* recorrido de los puntos */
    if ((int8_t)U8(U32(U32(o, 0x10), 0x40), 0xD) > 0) {
        uint32_t ed = 0, ec = 0xF78, ii = 0;
        do {
            uint32_t q = U32(o, 0x14);
            if (F32(0x003B1A4C, 0) > F32(q + ec, 0)) {
                uint32_t m = U32(U32(o, 0x10), 0x40);
                float dx = F32(q + ed, 0x30) - F32(m + ed, 0xBB0);
                float dy = F32(q + ed, 0x34) - F32(m + ed, 0xBB4);
                float dz = F32(q + ed, 0x38) - F32(m + ed, 0xBB8);
                float d = sse_sqrt((dx * dx + dy * dy) + dz * dz);
                if (d > F32(0x003B1A44, 0)) F32(q + ec, 0) = F32(0x003B1A4C, 0);
            }
            ii++;
            ec += 4;
            ed += 0x40;
        } while ((int32_t)ii < (int32_t)(int8_t)U8(U32(U32(o, 0x10), 0x40), 0xD));
    }

    al = U8(o, 0x184);
    if (al == 4 || al == 5) {
        s = F32(o, 0x178);
        x = b * s;
        fn_0012ACB0(o, 6, (uint32_t)(int32_t)(int8_t)al, 4, 5, fbits(a * s));
        lanza(o, x);
        s = F32(o, 0x178);
        x = b * s;
        fn_0012ACB0(o, 5, (uint32_t)(int32_t)(int8_t)U8(o, 0x184), 4, 5, fbits(a * s));
        if (x > F32(0x003B1AA0, 0)) {
            uint32_t p = U32(o, 0x10) + 0x30;
            if (U32(0x0040FEC0, 0) != 0) {
                if (x > F32(0x0040FBD8, 0))
                    fn_0014D930(0x0040F640, p, fbits(x), 0);
                fn_0014EE40(0x0040F640, x, p);
            }
        }
        ta = x87_f32(x87_mul(x87_ld(a), x87_ld(F32(o, 0x178))));
        tb = b * F32(o, 0x178);
        fn_0012ACB0(o, 3, (uint32_t)(int32_t)(int8_t)U8(o, 0x184), 4, 5, fbits(ta));
        lanza(o, tb);
    } else {
        al = U8(o, 0x185);
        if (al == 4 || al == 5) {
            t = F32(0x003B1A4C, 0) - F32(o, 0x178);
            ta = t * a;
            tb = t * b;
            fn_0012ACB0(o, 6, (uint32_t)(int32_t)(int8_t)al, 4, 5, fbits(ta));
            lanza(o, tb);
            t = F32(0x003B1A4C, 0) - F32(o, 0x178);
            fn_0012B000(o, (uint32_t)(int32_t)(int8_t)U8(o, 0x185), fbits(t * a), t * b);
            t = F32(0x003B1A4C, 0) - F32(o, 0x178);
            ta = t * a;
            tb = t * b;
            fn_0012ACB0(o, 3, (uint32_t)(int32_t)(int8_t)U8(o, 0x185), 4, 5, fbits(ta));
            lanza(o, tb);
        }
    }

    al = U8(o, 0x184);
    if (al == 2)
        fn_0012A100(o, 0, b * F32(o, 0x178), a * F32(o, 0x178));
    else if (al == 3)
        fn_0012A100(o, 1, b * F32(o, 0x178), a * F32(o, 0x178));

    xb_local_fin(sp);
}
