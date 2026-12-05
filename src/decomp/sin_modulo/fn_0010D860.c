// @difftest args=eax:ptr,edi:ptr,s0:ptr,s1:f32 ret=void calls=fn_00013D20:eax,ecx:f32:lee0.16|fn_0010C780:eax,ecx,s0:pop:f32:lee0.16|fn_00048970:eax:f32|fn_00100080:eax,esi:lee1.16|fn_00125500:esi,s0,fs1,s2:pop mascara=fn_00013D20.0:0,fn_0010C780.0:0,fn_00100080.1:0 x87
/* 0x0010D860 — actualización del giro/dirección de un objeto (o) respecto a otro objeto (s+4) o a
 * su propia orientación (+0x204). Si o+0x2428 != 0 no hace nada. Con s+4 != 0 y o+0x116b == 1:
 * calcula el ángulo hacia el otro, ajusta la velocidad angular (+0x1164), reescala la velocidad
 * (fn_00100080) y puede lanzar un evento 0x40 (fn_00125500). Si no, acumula un temporizador (s+0)
 * y lanza eventos 4/8 según el ángulo. Convención: o en EAX, s en EDI, v (estado aleatorio) en la
 * pila y dt (float) en la pila (ret 8). El local de 16 bytes (esp+0x20) se pasa por dirección. */
/* NOMBRE: (sin nombre) — actualización del giro/dirección de un objeto (o) respecto a otro objeto (s+4) o a * su propia orientación (+0x204). Si o+0x2428 != 0 no hace nada. Con s+4 != 0 y o+0x116b == 1: * calcula el ángulo hacia el otro, ajusta la velocidad angular */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include "decomp/x87.h"

static inline uint32_t f2u_(float f) { union { float f; uint32_t u; } v; v.f = f; return v.u; }

void fn_0010D860(uint32_t o, uint32_t s, uint32_t v, float dt)
{
    XB_COV(375);
    XB_SIN_ENT("fn_0010D860"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(16);
    uint32_t t, other, edx, i;
    float c, K, k44, f10, ang, w, a, y, r;

    if (U8(o, 0x2428) != 0) goto out;
    other = U32(s, 4);
    t = U32(o, 0x204);
    if (other != 0 && U8(o, 0x116b) == 1) {
        float xmm4, xmm5;
        c = F32(0x003B1A4C, 0);
        edx = U32(other, 0x204);
        for (i = 0; i < 16; i += 4)
            F32(l, i) = (F32(edx, 0x30 + i) + F32(other, 0xB0 + i) * c) - F32(t, 0x30 + i);
        (void)fn_00013D20(l, t + 0x20);
        r = fn_0010C780(l, t + 0x20, t + 0x10);
        if (r > F32(0x003B1DC4, 0)) r = r - F32(0x003B1FDC, 0);
        ang = r;
        {
            float rn = fn_00048970(v);
            x87_t q = x87_add(x87_mul(x87_sub(x87_ld(rn), x87_ld(F32(0x003B1A44, 0))),
                                      x87_ld(F32(0x003A82F4, 0))), x87_ld(ang));
            f10 = x87_f32(q);
        }
        xmm4 = F32(0x003B1A74, 0);
        xmm5 = c;
        K = F32(0x0041A88C, 0);
        if (xmm4 > xmm5) {
            if (f10 > 0.0f && K > F32(o, 0x1164)) {
                w = F32(o, 0x1164) + F32(0x0041A884, 0);
                goto store;
            }
            if (0.0f > f10) {
                float w0 = F32(o, 0x1164);
                if (w0 > 0.0f - K) {
                    w = w0 - F32(0x0041A884, 0);
                    goto store;
                }
            }
            w = F32(o, 0x1164) * F32(0x003A6D78, 0);
        } else {
            if (x87_fabs(f10) > F32(0x003A82F4, 0)) {
                if (f10 > 0.0f) {
                    float w6 = F32(o, 0x1164);
                    if (w6 > 0.0f - K) {
                        w = w6 - F32(0x0041A888, 0);
                        goto store;
                    }
                }
                if (0.0f > f10 && K > F32(o, 0x1164)) {
                    w = F32(o, 0x1164) + F32(0x0041A888, 0);
                    goto store;
                }
            }
            w = F32(o, 0x1164) * F32(0x003A6D78, 0);
        }
store:
        F32(o, 0x1164) = w;
        a = x87_fabs(w);
        k44 = F32(0x003B1A44, 0);
        {
            float xmm2 = F32(o, 0xBC);
            float xmm0 = (K - a) / K;
            float xmm1 = F32(0x0041A880, 0);
            xmm0 = xmm0 * k44;
            xmm0 = xmm0 + k44;
            if (xmm1 > xmm2) {
                xmm1 = xmm1 - xmm2;
                xmm0 = xmm0 * k44;
                if (xmm1 > xmm0) xmm1 = xmm0;
                {
                    float vv = xmm1 + xmm2;
                    for (i = 0; i < 16; i += 4)
                        F32(l, i) = F32(o, 0xC0 + i) * vv;
                }
                fn_00100080(o, l);
                xmm5 = c;
                xmm4 = F32(0x003B1A74, 0);
            }
        }
        if (U8(s, 9) != 0) goto out;
        if (U32(o, 0x2424) == 0) {
            if (!(x87_fabs(f10) > F32(0x003B1A94, 0))) {
                if (!(xmm4 > xmm5)) goto out;
            }
            U8(o, 0x116B) = 0;
            U32(s, 4) = 0;
            {
                float rn = fn_00048970(v);
                y = x87_f32(x87_mul(x87_ld(rn), x87_ld(F32(0x003B1AF0, 0))));
            }
            if (F32(o, 0x1164) > F32(0x003B1AA0, 0)) y = y * F32(0x003B1A80, 0);
            fn_00125500(o, 0x40, y, U32(o, 0x204));
            U8(s, 9) = 1;
            goto out;
        } else {
            float xx, r1, r2;
            if (!(xmm4 > xmm5)) goto out;
            U8(o, 0x116B) = 0;
            U32(s, 4) = 0;
            r1 = fn_00048970(v);
            xx = x87_f32(x87_sub(x87_ld(r1), x87_ld(F32(0x003B1A44, 0))));
            r2 = fn_00048970(v);
            y = x87_f32(x87_mul(x87_ld(r2), x87_ld(F32(0x003B1AA8, 0))));
            if (F32(0x003B1AA0, 0) > xx) y = y * F32(0x003B1A80, 0);
            fn_00125500(U32(o, 0x2424), 0x40, y, U32(U32(o, 0x2424), 0x204));
            U8(s, 9) = 1;
            U8(s, 8) = 1;
            goto out;
        }
    } else {
        uint8_t dl = 1;
        int8_t n = S8(o, 0x1169);
        float tm;
        if (n > 0) {
            int32_t cnt = n;
            uint32_t p = o + 0x8D3;
            do {
                if (U8(p, 0) == 0) dl = 0;
                p += 0xC0;
                cnt--;
            } while (cnt != 0);
        }
        if (dl == 1) tm = F32(s, 0) + dt;
        else tm = 0.0f;
        F32(s, 0) = tm;
        if (U8(s, 8) != 0) goto out;
        if (!(tm > F32(0x003B1A44, 0))) goto out;
        {
            float p0, p1, p2, sum, ax, ang2, mm;
            for (i = 0; i < 16; i += 4) U32(l, i) = U32(o, 0xB0 + i);
            p0 = F32(t, 0) * F32(o, 0xB0);
            p1 = F32(t, 4) * F32(o, 0xB4);
            p2 = F32(t, 8) * F32(o, 0xB8);
            sum = (p0 + p1) + p2;
            ax = x87_fabs(sum);
            if (!(ax > F32(0x003B1A54, 0))) goto out;
            ang2 = fn_0010C780(l, t + 0x20, t + 0x10);
            if (ang2 > F32(0x003B1DC4, 0)) ang2 = ang2 - F32(0x003B1FDC, 0);
            mm = ax * F32(0x003A6D7C, 0);
            {
                float lo = F32(0x003B1AA8, 0), hi = F32(0x003B1A4C, 0);
                mm = mm > lo ? mm : lo;
                mm = mm < hi ? mm : hi;
            }
            if (ang2 > F32(0x003B1BA8, 0) && F32(0x003A1DC0, 0) > ang2) {
                fn_00125500(o, 4, mm, U32(o, 0x204) + 0x10);
                U8(s, 8) = 1;
                goto out;
            }
            if (F32(0x003B2158, 0) > ang2 && ang2 > F32(0x003B2154, 0)) {
                fn_00125500(o, 8, mm, U32(o, 0x204) + 0x10);
                U8(s, 8) = 1;
            }
        }
    }
out:
    xb_local_fin(sp);
}
