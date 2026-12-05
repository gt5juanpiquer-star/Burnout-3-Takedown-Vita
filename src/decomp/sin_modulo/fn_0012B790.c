// @difftest args=s0:ptr ret=void campos=a0+0x10:ptr,a0+0x14:ptr,a0+0x18:ptr,a0+0x1c:ptr calls=fn_00122000:eax,ecx,ebx:esc2.64:lee0.16:lee1.16|fn_00011640:eax:esc0.16:lee0.16|fn_000BFEF0:eax,ecx,ebx:esc2.64:lee0.16:lee1.16 mascara=fn_00122000.0:0,fn_00122000.1:0,fn_00122000.2:0,fn_00011640.0:0,fn_000BFEF0.0:0,fn_000BFEF0.1:0,fn_000BFEF0.2:0 zonas=12 cases=6000 min=300
/* 0x0012B790 — aplica el "skinning" de los pesos de mezcla a las piezas de un vehículo (t = objeto,
 * en la pila, ret 4). Si t+0x18 (datos de mezcla) y su +0xAC0 existen:
 *  1) por cada pieza i (nº en (t+0x10)->+0x40 +0xC, con signo) cuyo tipo (t+0x14 +0x4B2+i) no es 3:
 *     acumula una matriz A = Σ peso·matriz[idx+0x14] (hasta 2 pesos en t+0x18 +0xB14+8i, índices
 *     en +0xAE2+2i; se para al primer peso 0) + (1 − Σpesos)·K (4 filas constantes); si el modo
 *     (+0xAC4+4i) es 2, 3 o 6 y el valor +0xD30+64i > D_003A6D84 acumula también otra B con la
 *     matriz de la tabla D_003EC35C. Transforma el vector +0xD30+64i con A y lo guarda en
 *     (t+0x14)+64i+0x1B0; con B calcula la diferencia, la normaliza y, según el modo (6 →
 *     fn_00122000, 2 → producto vectorial + fn_00011640 + fn_000BFEF0) reconstruye la base en
 *     +0x180..0x1B0 (la fila 3 se conserva).
 *  2) si t+0x47 es 0: para 6 piezas (k) con tipo (+0x4AC+k) ≠ 3 hace lo mismo con pesos +0xB44+8k
 *     (termina en el peso == D_003B1AA0), transforma +0xBB0+64k, guarda en +0x30+64k (conservando
 *     +0x34) y suma la diferencia de y a t+0x1C (+0xCA0 / +0xCB0) en +0x894+0xC0k.
 * Convención: t en la pila. Locales pasados por dirección en la pila Xbox. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static void ld(uint32_t p, float *d, int n)
{
    int i;
    for (i = 0; i < n; i++) d[i] = F32(p, i * 4);
}

/* r = ((v0·M[fila0] + M[fila3]) + v1·M[fila1]) + v2·M[fila2] */
static void tr(const float *M, const float *v, float *r)
{
    int l;
    for (l = 0; l < 4; l++) {
        float a = v[0] * M[l], b, c;
        a = a + M[12 + l];
        b = v[1] * M[4 + l];
        a = a + b;
        c = v[2] * M[8 + l];
        r[l] = a + c;
    }
}

static void acum(float *A, const float *M, float w)
{
    int k;
    for (k = 0; k < 16; k++) {
        float p = M[k] * w;
        A[k] = A[k] + p;
    }
}

void fn_0012B790(uint32_t t)
{
    XB_COV(476);
    XB_SIN_ENT("fn_0012B790"); /* SINENT */
    uint32_t o = U32(t, 0x18);
    uint32_t sp, l, v, w, out, e, c, off, wp, bp, m;
    float K[16], A[16], B[16], M[16], sum, rem, x, len2, kk;
    int i, j, k, f;

    if (!o) return;
    if (!U32(o, 0xAC0)) return;

    ld(0x003F84E0, K, 4);
    ld(0x003F84F0, K + 4, 4);
    ld(0x003F8500, K + 8, 4);
    ld(0x004A2330, K + 12, 4);

    sp = xb_pila_sp;
    l = xb_local(0x80);
    v = l;
    w = l + 0x10;
    out = l + 0x40;

    for (i = 0; i < (int8_t)U8(U32(U32(t, 0x10), 0x40), 0xC); i++) {
        uint32_t idx, mode;
        float vec[4], r[4], d[4], n[4], st[4], vp[4];
        off = (uint32_t)i * 0x40;
        if (U8(U32(t, 0x14), i + 0x4B2) == 3) continue;
        c = U32(t, 0x18);
        for (k = 0; k < 16; k++) A[k] = 0.0f;
        f = 0;
        mode = U32(c, 0xAC4 + 4 * i);
        if ((mode == 2 || mode == 3 || mode == 6) && F32(c, off + 0xD30) > F32(0x003A6D84, 0)) {
            for (k = 0; k < 16; k++) B[k] = 0.0f;
            f = 1;
        }
        c = U32(t, 0x18);
        wp = c + (uint32_t)i * 8 + 0xB14;
        bp = c + 0xAE2 + 2 * (uint32_t)i;
        sum = 0.0f;
        for (j = 0; j < 2; j++) {
            float ww = F32(wp, 0);
            idx = U8(bp, j);
            if (ww == 0.0f) break;
            e = U32(t, 0x14);
            sum = ww + sum;
            ld(e + (idx + 0x14) * 64, M, 16);
            acum(A, M, ww);
            if (f) {
                uint32_t i2 = U32(0x003EC35C, idx * 4);
                ld(e + (i2 + 0x14) * 64, M, 16);
                acum(B, M, ww);
            }
            wp += 4;
        }
        rem = F32(0x003B1A4C, 0) - sum;
        acum(A, K, rem);
        if (f) acum(B, K, rem);

        ld(U32(t, 0x18) + off + 0xD30, vec, 4);
        tr(A, vec, r);
        e = U32(t, 0x14);
        for (k = 0; k < 4; k++) F32(e, off + 0x1B0 + k * 4) = r[k];
        if (!f) goto fin;

        ld(U32(t, 0x18) + off + 0xD30, vp, 4);
        vp[0] = 0.0f - vp[0];
        tr(B, vp, r);
        e = U32(t, 0x14);
        ld(e + off + 0x1B0, st, 4);
        for (k = 0; k < 4; k++) d[k] = st[k] - r[k];
        {
            float s0 = d[0] * d[0], s1 = d[1] * d[1], s2 = d[2] * d[2];
            len2 = s0 + s1;
            len2 = len2 + s2;
        }
        if (F32(0x003B1CDC, 0) > len2) {
            d[0] = F32(0x003B1A4C, 0);
            d[1] = 0.0f;
            d[2] = 0.0f;
        }
        {
            float s0 = d[0] * d[0], s1 = d[1] * d[1], s2 = d[2] * d[2], q;
            q = s0 + s1;
            q = q + s2;
            x = sse_sqrt(q);
        }
        kk = F32(0x0038364C, 0) / x;
        for (k = 0; k < 4; k++) n[k] = d[k] * kk;
        for (k = 0; k < 4; k++) F32(v, k * 4) = n[k];

        c = U32(t, 0x18);
        if (U32(c, 0xAC4 + 4 * i) == 6) {
            if (U8(c, i + 0xADC) != 0) goto fin;
            m = U32(t, 0x14) + off;
            fn_00122000(v, m + 0x190, out);
            ld(m + 0x1B0, st, 4);
            for (k = 0; k < 12; k++) U32(e, off + 0x180 + k * 4) = U32(out, k * 4);
            for (k = 0; k < 4; k++) F32(e, off + 0x1B0 + k * 4) = st[k];
        } else {
            float m3[4];
            if (U8(c, i + 0xADC) != 2) goto fin;
            ld(e + off + 0x190, m3, 4);
            {
                float c0 = n[1] * m3[2] - n[2] * m3[1];
                float c1 = n[2] * m3[0] - n[0] * m3[2];
                float c2 = n[0] * m3[1] - n[1] * m3[0];
                float c3 = n[3] * m3[3] - n[3] * m3[3];
                F32(w, 0) = c0;
                F32(w, 4) = c1;
                F32(w, 8) = c2;
                F32(w, 12) = c3;
            }
            fn_00011640(w);
            m = U32(t, 0x14) + off;
            fn_000BFEF0(w, m + 0x190, out);
            ld(m + 0x1B0, st, 4);
            for (k = 0; k < 12; k++) U32(e, off + 0x180 + k * 4) = U32(out, k * 4);
            for (k = 0; k < 4; k++) F32(e, off + 0x1B0 + k * 4) = st[k];
        }
    fin:;
    }

    if (U8(t, 0x47) != 0) {
        xb_local_fin(sp);
        return;
    }

    for (k = 0; k < 6; k++) {
        uint32_t idx, e14, c0, koff = (uint32_t)k * 0x40, doff = (uint32_t)k * 0xC0, pw = 0xAEE + 2 * (uint32_t)k;
        float vec[4], r[4], old, delta, base;
        e14 = U32(t, 0x14);
        if (U8(e14, 0x4AC + k) == 3) continue;
        c = U32(t, 0x18);
        sum = 0.0f;
        for (i = 0; i < 16; i++) A[i] = 0.0f;
        wp = c + (uint32_t)k * 8 + 0xB44;
        for (j = 0; j < 2; j++) {
            float ww = F32(wp, 0);
            if (ww == F32(0x003B1AA0, 0)) break;
            idx = U8(c + pw, j);
            sum = sum + ww;
            ld(e14 + (idx + 0x14) * 64, M, 16);
            acum(A, M, ww);
            wp += 4;
        }
        rem = F32(0x003B1A4C, 0) - sum;
        acum(A, K, rem);
        ld(c + koff + 0xBB0, vec, 4);
        old = F32(e14, koff + 0x34);
        tr(A, vec, r);
        e = U32(t, 0x14);
        for (i = 0; i < 4; i++) F32(e, koff + 0x30 + i * 4) = r[i];
        e14 = U32(t, 0x14);
        delta = F32(e14, koff + 0x34) - vec[1];
        F32(e14, koff + 0x34) = old;
        o = U32(t, 0x1C);
        if (o) {
            if ((int32_t)pw < 0xAF2) base = F32(o, 0xCA0);
            else base = F32(o, 0xCB0);
            base = base + delta;
            F32(o, doff + 0x894) = base;
        }
    }
    xb_local_fin(sp);
}
