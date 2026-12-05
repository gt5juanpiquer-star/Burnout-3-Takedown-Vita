// @difftest args=eax:ptr ret=void calls=fn_0019DF90:ecx,eax:u8|fn_0002C1D0:eax:f32 cases=3000 min=150
/* 0x001A85C0 — recorre la cadena de objetos (+0x110) que tienen padre (+0x10C): copia del padre
 * los bytes +0x17A, +0x175, +0x17B, el dword +0xC4 y los cuatro vectores +0x70..+0xA0, recalcula
 * las posiciones (+0xA0 = pos padre + eje·factores +0x134/+0x138, +0x30 con +0x14C, opcionalmente
 * +0x00 con +0x150 si +0x174&4 y tipo +0x173 = 8/9), renormaliza la base (+0x90, +0x80, +0x70 por
 * productos vectoriales, con fn_0002C1D0) y, para cada entrada de la tabla en 0x73A558 (cuenta en
 * 0x73A54C), calcula la distancia horizontal y la registra en las listas de 0x647FE4, 0x649E3E,
 * 0x649DA8 y 0x6497B4.
 * Convención: objeto en EAX; ret 0. */
/* NOMBRE: (sin nombre) — — are FUN_001A6B40 (@0x001A6D2B), FUN_001A8220 (@0x001A85BC) and */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static void ld4(uint32_t p, uint32_t off, float *v)
{
    v[0] = F32(p, off);
    v[1] = F32(p, off + 4);
    v[2] = F32(p, off + 8);
    v[3] = F32(p, off + 12);
}

static void st4(uint32_t p, uint32_t off, const float *v)
{
    F32(p, off) = v[0];
    F32(p, off + 4) = v[1];
    F32(p, off + 8) = v[2];
    F32(p, off + 12) = v[3];
}

void fn_001A85C0(uint32_t o)
{
    XB_COV(945);
    XB_SIN_ENT("fn_001A85C0"); /* SINENT */
    uint32_t esi = o, edi, ebx, ecx;
    float A[4], v[4], w[4], r[4], t[4];
    float s;
    int i, k, cnt;

    for (;;) {
        edi = U32(esi, 0x10C);
        if (edi == 0) return;

        U8(esi, 0x17A) = U8(edi, 0x17A);
        U8(esi, 0x175) = U8(edi, 0x175);
        U8(esi, 0x17B) = U8(edi, 0x17B);
        U32(esi, 0xC4) = U32(edi, 0xC4);
        for (k = 0x70; k <= 0xA0; k += 0x10) {
            ld4(edi, k, t);
            st4(esi, k, t);
        }

        ecx = U32(esi, 0x10C);
        s = F32(ecx, 0x134);
        ld4(edi, 0x90, v);
        st4(esi, 0x90, v);
        ld4(edi, 0xA0, w);
        for (k = 0; k < 4; k++) A[k] = w[k] + v[k] * s;
        s = F32(esi, 0x138);
        ebx = esi + 0x90;
        ld4(ebx, 0, v);
        for (k = 0; k < 4; k++) t[k] = A[k] + v[k] * s;
        st4(esi, 0xA0, t);

        if ((U8(esi, 0x174) & 4) && U32(esi, 0x10C) != 0 &&
            (U8(esi, 0x173) == 8 || U8(esi, 0x173) == 9)) {
            s = F32(esi, 0x150);
            ld4(ebx, 0, v);
            ld4(esi, 0xA0, w);
            for (k = 0; k < 4; k++) t[k] = w[k] + v[k] * s;
            F32(esi, 0) = t[0];
            F32(esi, 4) = t[1];
            F32(esi, 8) = t[2];
            fn_0019DF90(esi, esi);
        }

        s = F32(esi, 0x14C);
        ld4(ebx, 0, v);
        ld4(esi, 0xA0, w);
        for (k = 0; k < 4; k++) t[k] = w[k] + v[k] * s;
        F32(esi, 0x30) = t[0];
        F32(esi, 0x34) = t[1];
        F32(esi, 0x38) = t[2];
        fn_0019DF90(esi, esi + 0x30);

        ld4(esi, 0x30, w);
        for (k = 0; k < 4; k++) r[k] = A[k] - w[k];
        st4(ebx, 0, r);
        if (fn_0002C1D0(ebx) == F32(0x003B1AA0, 0))
            F32(esi, 0x98) = F32(0x003B1A4C, 0);

        s = F32(esi, 0x138);
        ld4(ebx, 0, v);
        for (k = 0; k < 4; k++) t[k] = A[k] + v[k] * s;
        st4(esi, 0xA0, t);

        ld4(edi, 0x80, w);
        ld4(esi, 0x40, v);
        for (k = 0; k < 4; k++) r[k] = w[k] + v[k];
        edi = esi + 0x80;
        st4(edi, 0, r);
        if (fn_0002C1D0(edi) == F32(0x003B1AA0, 0))
            F32(esi, 0x84) = F32(0x003B1A4C, 0);

        /* v80 x v90 */
        ld4(edi, 0, w);
        ld4(ebx, 0, v);
        r[0] = w[1] * v[2] - w[2] * v[1];
        r[1] = w[2] * v[0] - w[0] * v[2];
        r[2] = w[0] * v[1] - w[1] * v[0];
        r[3] = w[3] * v[3] - w[3] * v[3];
        st4(esi, 0x70, r);
        if (fn_0002C1D0(esi + 0x70) == F32(0x003B1AA0, 0))
            F32(esi, 0x70) = F32(0x003B1A4C, 0);

        /* v90 x v70 */
        ld4(ebx, 0, w);
        ld4(esi, 0x70, v);
        r[0] = w[1] * v[2] - w[2] * v[1];
        r[1] = w[2] * v[0] - w[0] * v[2];
        r[2] = w[0] * v[1] - w[1] * v[0];
        r[3] = w[3] * v[3] - w[3] * v[3];
        st4(edi, 0, r);
        if (fn_0002C1D0(edi) == 0.0f)
            F32(esi, 0x84) = F32(0x003B1A4C, 0);

        cnt = S32(0x0073A54C, 0);
        for (i = 0; i < cnt; i++) {
            uint32_t e = U32(0x0073A558, i * 4);
            float d, x, z, c;
            uint32_t idx, n, b;
            x = F32(esi, 0xA0) - F32(e, 0x40);
            z = F32(esi, 0xA8) - F32(e, 0x48);
            {
                float xx = x * x, yy = 0.0f * 0.0f, zz = z * z;
                d = sse_sqrt((xx + yy) + zz);
            }
            b = U8(esi, 0x177);
            idx = b + (uint32_t)i * 0xFE;
            F32(0x00647FE4, idx * 4) = d;
            c = F32(0x003984B8, 0);
            if (c > d) {
                n = U8(0x00649EEC, i);
                U8(0x00649E3E, n + (uint32_t)i * 8) = U8(esi, 0x177);
                U8(0x00649EEC, i) = (uint8_t)(U8(0x00649EEC, i) + 1);
            }
            c = F32(0x003A2CE8, 0);
            if (c > d) {
                n = U8(0x00649EE6, i);
                U8(0x00649DA8, n + (uint32_t)i * 0x19) = U8(esi, 0x177);
                U8(0x00649EE6, i) = (uint8_t)(U8(0x00649EE6, i) + 1);
            }
            n = U8(0x00649EE0, i);
            U8(0x006497B4, n + (uint32_t)i * 0xFE) = U8(esi, 0x177);
            U8(0x00649EE0, i) = (uint8_t)(U8(0x00649EE0, i) + 1);
        }

        esi = U32(esi, 0x110);
        if (esi == 0) return;
    }
}
