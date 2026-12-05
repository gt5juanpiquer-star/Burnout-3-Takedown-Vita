// @difftest args=eax:ptr,ecx:idx4,s0:ptr,s1:ptr,s2:ptr,s3:ptr,s4:ptr,s5:f32,s6:f32 ret=void globales=D_0041A8FC:f32 calls=fn_0017E9A0:eax,ecx,s0:pop|fn_000441D0:eax,edi,xmm5,s0,s1:pop cases=4000 finitos=1 min=200 mascara=fn_0017E9A0.0:0,fn_0017E9A0.2:0,fn_000441D0.0:0,fn_000441D0.1:0
/* 0x001834E0 — emisor de partículas por pasos: suma dt al acumulador D_0041A8FC, saca la parte
 * entera n (cvttss2si) y deja la fracción. Con la entrada idx de la tabla 0x60E390 (12 bytes por
 * entrada) y un vector de referencia (pc si idx == 3, si no s) calcula dos cajas y, n veces,
 * avanza dos veces el generador de +0x64558 de la base, genera dos puntos aleatorios
 * (fn_0017E9A0), proyecta la velocidad si su producto con v80 es negativo y registra el rebote
 * (fn_000441D0) en el objeto tabla[idx].0 * 0xE150 + base + 0x1890.
 * Convención: s en EAX, idx en ECX, resto en la pila (ret 0x1C): base, pa, pb, pc, pd, dt, y0.
 * La cuarta componente de las palabras de pila sin inicializar se toma como 0. */
/* NOMBRE: (sin nombre) — emisor de partículas por pasos: suma dt al acumulador D_0041A8FC, saca la parte * entera n (cvttss2si) y deja la fracción. Con la entrada idx de la tabla 0x60E390 (12 bytes por * entrada) y un vector de referencia (pc si idx == 3, si no s)  */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include "decomp/x87.h"

static x87_t rnd_paso(uint32_t rng)
{
    uint32_t x = U32(rng, 0), y = U32(rng, 4), x2;
    x87_t v;
    x2 = (x << 16) + (uint32_t)(((int32_t)x >> 16) + (int32_t)y);
    U32(rng, 0) = x2;
    U32(rng, 4) = x2 + y;
    v = x87_ild((int32_t)x2);
    if ((int32_t)x2 < 0) v = x87_add(v, x87_ld(F32(0x003B1A68, 0)));
    return x87_mul(v, x87_ld(F32(0x0054F82C, 0)));
}

void fn_001834E0(uint32_t s, uint32_t idx, uint32_t base, uint32_t pa, uint32_t pb, uint32_t pc, uint32_t pd, float dt, float y0)
{
    XB_COV(783);
    XB_SIN_ENT("fn_001834E0"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x80);
    uint32_t tb = 0x0060E390u + idx * 12u;
    uint32_t obj, src, rng;
    float t1, t2, c, e, f4, sc, x, L, k, w2, d;
    float v80[4], S[4], Q[4], A[4], B[4], m1[4], x5[4];
    int32_t cnt, n;
    int i;

    t1 = F32(tb, 4);
    t2 = F32(tb, 8);
    obj = U32(tb, 0) * 0xE150u + base + 0x1890u;
    x = F32(0x0041A8FC, 0) + dt;
    cnt = x86_cvtt(x);
    c = F32(0x003B1AF0, 0);
    F32(0x0041A8FC, 0) = x - (float)cnt;
    if (idx == 2) {
        e = F32(0x003A6D78, 0);
        f4 = F32(0x003B1A4C, 0);
    } else {
        f4 = F32(0x003B1A44, 0);
        e = c;
    }
    sc = F32(0x003B1B28, 0);
    for (i = 0; i < 4; i++) v80[i] = F32(pd, i * 4) * sc;

    src = (idx == 3) ? pc : s;
    {
        float q0 = F32(src, 0) * F32(src, 0);
        float q1 = F32(src, 4) * F32(src, 4);
        float q2 = F32(src, 8) * F32(src, 8);
        w2 = F32(src, 12) * F32(src, 12);
        L = sse_sqrt((q0 + q1) + q2);
    }
    k = L * F32(0x003A6D7C, 0);

    A[0] = 0.0f - t1; A[1] = c; A[2] = 0.0f - t1; A[3] = 0.0f;
    B[0] = t1; B[1] = t2 + c; B[2] = t1; B[3] = 0.0f;
    x5[0] = c; x5[1] = c; x5[2] = c; x5[3] = w2;
    for (i = 0; i < 4; i++) {
        float a = A[i] * k;
        float b = B[i] * k;
        float m2, p1;
        m1[i] = a;
        F32(l, i * 4) = a;
        F32(l, 0x10 + i * 4) = b - a;
        m2 = F32(pa, i * 4) - x5[i];
        p1 = F32(pa, i * 4) + x5[i];
        F32(l, 0x20 + i * 4) = m2;
        F32(l, 0x30 + i * 4) = p1 - m2;
    }
    for (i = 0; i < 4; i++) {
        S[i] = F32(s, i * 4);
        Q[i] = F32(pb, i * 4) - S[i];
    }
    d = f4 - e;

    if (cnt > 0) {
        rng = base + 0x64558u;
        n = cnt;
        do {
            float r1, h, P[4], P2[4], dot;
            x87_t v;
            r1 = x87_f32(rnd_paso(rng));
            v = rnd_paso(rng);
            for (i = 0; i < 4; i++) P[i] = S[i] + Q[i] * r1;
            h = x87_f32(x87_add(x87_mul(v, x87_ld(d)), x87_ld(e)));
            fn_0017E9A0(l + 0x40, rng, l);
            for (i = 0; i < 4; i++) P2[i] = P[i] * h + F32(l + 0x40, i * 4);
            {
                float m0 = v80[0] * P2[0];
                float m1v = v80[1] * P2[1];
                float m2v = v80[2] * P2[2];
                dot = (m0 + m1v) + m2v;
            }
            if (0.0f > dot) {
                for (i = 0; i < 4; i++) P2[i] = P2[i] - v80[i] * dot;
            }
            for (i = 0; i < 4; i++) F32(l + 0x60, i * 4) = P2[i];
            fn_0017E9A0(l + 0x50, rng, l + 0x20);
            {
                uint32_t w0 = U32(l + 0x50, 0), w1 = U32(l + 0x50, 4);
                uint32_t w2_ = U32(l + 0x50, 8), w3 = U32(l + 0x50, 12);
                U32(l + 0x70, 0) = w0;
                U32(l + 0x70, 4) = w1;
                U32(l + 0x70, 8) = w2_;
                U32(l + 0x70, 12) = w3;
            }
            fn_000441D0(l + 0x70, l + 0x60, y0, obj, U32(base, 0x64578));
            n--;
        } while (n != 0);
    }
    xb_local_fin(sp);
}
