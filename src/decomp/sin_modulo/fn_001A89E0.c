// @difftest args=edi:ptr ret=void campos=a0+0x10c:ptr,a0+0xb0:ptr globales=D_0073A54C:idx4 calls=fn_0002C1D0:eax:f32|fn_0019E000:eax:u8|fn_0019E370:esi,s0:pop:lee1.16 mascara=fn_0019E370.1:0 cases=3000 min=300
/* 0x001A89E0 — actualiza el estado de movimiento de un objeto (EDI) a partir del objeto al que sigue
 * (+0x10C). Copia los bytes +0x17A/+0x175/+0x17B, el dword +0xC4 y el byte +0xC8. Con bit 0 de
 * +0x17A a 0 recalcula la posición (T = +0xA0 del otro + su +0x90 * escala +0x134), los ejes
 * +0x90, +0xA0, +0x80, +0x70 (productos vectoriales normalizados con fn_0002C1D0) y el acumulador
 * de fase +0x128 (envuelto con D_003B1ED0/D_003B1ECC); si va en coche/moto (flag: bit 4 de +0x174,
 * +0x10C != 0 y +0x173 = 8 o 9) recoloca los puntos con fn_0019E370. Con el bit a 1 copia el
 * bloque +0x70..+0xAF y +0x30..+0x5F del otro. Si el bit 1 de +0x174 es 0, para cada entrada de la
 * lista D_0073A54C/D_0073A558 calcula la distancia (sin y) y anota +0x177 en las tablas del
 * 0x647FE4/0x649xxx; si flag, niega los vectores +0x90 y +0x70.
 * Convención: objeto en EDI (argumento oculto), sin retorno. (El final del desensamblado estaba
 * cortado; la cuarta escritura de la negación en +0x7C se infiere por simetría.) */
/* NOMBRE: (sin nombre) — (`FUN_001A6B40` physical bodies / `FUN_001A8640` trailers and tow constraints). || reservations; Pass 4: `FUN_001A6B40` / `FUN_001A8640` bodies and trailers). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static void cross4(uint32_t dst, uint32_t a, uint32_t b)
{
    float a0 = F32(a, 0), a1 = F32(a, 4), a2 = F32(a, 8), a3 = F32(a, 12);
    float b0 = F32(b, 0), b1 = F32(b, 4), b2 = F32(b, 8), b3 = F32(b, 12);
    float p, q;
    F32(dst, 0) = a1 * b2 - a2 * b1;
    F32(dst, 4) = a2 * b0 - a0 * b2;
    F32(dst, 8) = a0 * b1 - a1 * b0;
    p = a3 * b3;
    q = a3 * b3;
    F32(dst, 12) = p - q;
}

void fn_001A89E0(uint32_t o)
{
    XB_COV(946);
    XB_SIN_ENT("fn_001A89E0"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x20);
    uint32_t b;
    uint8_t flag;
    int k;

    if (!(U8(o, 0x174) & 4)) flag = 0;
    else if (U32(o, 0x10C) == 0) flag = 0;
    else {
        uint8_t al = U8(o, 0x173);
        flag = (al == 8 || al == 9);
    }
    b = U32(o, 0x10C);
    U8(o, 0x17A) = U8(b, 0x17A);
    U8(o, 0x175) = U8(b, 0x175);
    U8(o, 0x17B) = U8(b, 0x17B);
    U32(o, 0xC4) = U32(b, 0xC4);
    U8(o, 0xC8) = U8(b, 0xC8);

    if (!(U8(o, 0x17A) & 1)) {
        float s = F32(b, 0x134);
        float prev[4], f, f2;
        float d0, d1, d2;
        for (k = 0; k < 4; k++) prev[k] = F32(o, 0x30 + 4 * k);
        for (k = 0; k < 4; k++) {
            float t = F32(b, 0x90 + 4 * k) * s;
            F32(l, 4 * k) = F32(b, 0xA0 + 4 * k) + t;
        }
        for (k = 0; k < 4; k++) F32(o, 0x90 + 4 * k) = F32(l, 4 * k) - prev[k];
        if (fn_0002C1D0(o + 0x90) == F32(0x003B1AA0, 0))
            for (k = 0; k < 16; k += 4) U32(o, 0x90 + k) = U32(b, 0x90 + k);
        f = F32(o, 0x138);
        for (k = 0; k < 4; k++) {
            float t = F32(o, 0x90 + 4 * k) * f;
            F32(o, 0xA0 + 4 * k) = F32(l, 4 * k) + t;
        }
        f = F32(o, 0x14C);
        for (k = 0; k < 4; k++) {
            float t = F32(o, 0x90 + 4 * k) * f;
            F32(l, 0x10 + 4 * k) = F32(o, 0xA0 + 4 * k) + t;
        }
        U32(o, 0x30) = U32(l, 0x10);
        U32(o, 0x34) = U32(l, 0x14);
        U32(o, 0x38) = U32(l, 0x18);
        if ((uint8_t)fn_0019E000(o + 0x30) == 0)
            for (k = 0; k < 16; k += 4) U32(o, 0x40 + k) = U32(b, 0x80 + k);
        if (flag) {
            U32(o, 0) = U32(l, 0);
            U32(o, 4) = U32(l, 4);
            U32(o, 8) = U32(l, 8);
            if ((uint8_t)fn_0019E000(o + 0x30) == 0)
                for (k = 0; k < 16; k += 4) U32(o, 0x10 + k) = U32(b, 0x80 + k);
            fn_0019E370(o, l);
            for (k = 0; k < 16; k += 4) U32(l, 0x10 + k) = U32(o, k);
            fn_0019E370(o + 0x30, l + 0x10);
        }
        for (k = 0; k < 4; k++) F32(o, 0x90 + 4 * k) = F32(l, 4 * k) - F32(o, 0x30 + 4 * k);
        if (fn_0002C1D0(o + 0x90) == F32(0x003B1AA0, 0)) F32(o, 0x98) = F32(0x003B1A4C, 0);
        f = F32(o, 0x138);
        for (k = 0; k < 4; k++) {
            float t = F32(o, 0x90 + 4 * k) * f;
            F32(o, 0xA0 + 4 * k) = F32(l, 4 * k) + t;
        }
        for (k = 0; k < 4; k++) F32(o, 0x80 + 4 * k) = F32(b, 0x80 + 4 * k) + F32(o, 0x40 + 4 * k);
        if (fn_0002C1D0(o + 0x80) == F32(0x003B1AA0, 0)) F32(o, 0x84) = F32(0x003B1A4C, 0);
        cross4(o + 0x70, o + 0x80, o + 0x90);
        if (fn_0002C1D0(o + 0x70) == F32(0x003B1AA0, 0)) F32(o, 0x70) = F32(0x003B1A4C, 0);
        cross4(o + 0x80, o + 0x90, o + 0x70);
        if (fn_0002C1D0(o + 0x80) == 0.0f) F32(o, 0x84) = F32(0x003B1A4C, 0);

        d0 = F32(o, 0x30) - prev[0];
        d1 = F32(o, 0x34) - prev[1];
        d2 = F32(o, 0x38) - prev[2];
        f = sse_sqrt(((d0 * d0) + (d1 * d1)) + (d2 * d2));
        if ((int8_t)U8(U32(o, 0xB0), 0xD) > 0) {
            float c1 = F32(0x003B1ED0, 0);
            f2 = f / F32(o, 0x120);
            f2 = f2 + F32(o, 0x128);
            F32(o, 0x128) = f2;
            if (f2 > c1) {
                f2 = f2 - c1;
                F32(o, 0x128) = f2;
            } else if (F32(0x003B1ECC, 0) > f2) {
                f2 = f2 + c1;
                F32(o, 0x128) = f2;
            }
        }
    } else {
        uint32_t e;
        uint8_t cl;
        for (k = 0; k < 16; k += 4) U32(o, 0x70 + k) = U32(b, 0x70 + k);
        for (k = 0; k < 16; k += 4) U32(o, 0x80 + k) = U32(b, 0x80 + k);
        for (k = 0; k < 16; k += 4) U32(o, 0x90 + k) = U32(b, 0x90 + k);
        for (k = 0; k < 16; k += 4) U32(o, 0xA0 + k) = U32(b, 0xA0 + k);
        e = U32(o, 0x10C);
        cl = U8(o, 0x5F);
        for (k = 0; k < 16; k += 4) U32(o, 0x30 + k) = U32(e, 0x30 + k);
        e += 0x30;
        for (k = 0; k < 16; k += 4) U32(o, 0x40 + k) = U32(e, 0x10 + k);
        U32(o, 0x50) = U32(e, 0x20);
        U32(o, 0x54) = U32(e, 0x24);
        U32(o, 0x58) = U32(e, 0x28);
        U16(o, 0x5C) = U16(e, 0x2C);
        U8(o, 0x5E) = U8(e, 0x2E);
        U8(o, 0x5F) = U8(e, 0x2F);
        U8(o, 0x5F) = cl;
    }

    {
        int32_t n = (int32_t)U32(0x0073A54C, 0);
        if (!(U8(o, 0x174) & 2)) {
            int32_t i;
            for (i = 0; i < n; i++) {
                uint32_t p = U32(0x0073A558 + (uint32_t)i * 4, 0);
                float d0 = F32(o, 0xA0) - F32(p, 0x40);
                float d2 = F32(o, 0xA8) - F32(p, 0x48);
                float len = sse_sqrt((d0 * d0 + 0.0f) + d2 * d2);
                uint32_t idx = (uint32_t)U8(o, 0x177) + (uint32_t)i * 0xFE;
                uint8_t dl;
                F32(0x00647FE4 + idx * 4, 0) = len;
                if (F32(0x003984B8, 0) > len) {
                    dl = U8(0x00649EEC + (uint32_t)i, 0);
                    if (dl < 8) {
                        U8(0x00649E3E + dl + (uint32_t)i * 8, 0) = U8(o, 0x177);
                        U8(0x00649EEC + (uint32_t)i, 0)++;
                    }
                }
                if (F32(0x003A2CE8, 0) > len) {
                    dl = U8(0x00649EE6 + (uint32_t)i, 0);
                    if (dl < 0x19) {
                        U8(0x00649DA8 + dl + (uint32_t)i * 0x19, 0) = U8(o, 0x177);
                        U8(0x00649EE6 + (uint32_t)i, 0)++;
                    }
                }
                dl = U8(0x00649EE0 + (uint32_t)i, 0);
                U8(0x006497B4 + dl + (uint32_t)i * 0xFE, 0) = U8(o, 0x177);
                U8(0x00649EE0 + (uint32_t)i, 0)++;
            }
            if (flag) {
                uint32_t t0, t1, t2, t3;
                t0 = U32(o, 0x90) ^ 0x80000000u;
                t1 = U32(o, 0x94) ^ 0x80000000u;
                t2 = U32(o, 0x98) ^ 0x80000000u;
                t3 = U32(o, 0x9C) ^ 0x80000000u;
                U32(o, 0x90) = t0;
                U32(o, 0x94) = t1;
                U32(o, 0x98) = t2;
                U32(o, 0x9C) = t3;
                t0 = U32(o, 0x70) ^ 0x80000000u;
                t1 = U32(o, 0x74) ^ 0x80000000u;
                t2 = U32(o, 0x78) ^ 0x80000000u;
                t3 = U32(o, 0x7C) ^ 0x80000000u;
                U32(o, 0x70) = t0;
                U32(o, 0x74) = t1;
                U32(o, 0x78) = t2;
                U32(o, 0x7C) = t3;
            }
        }
    }
    xb_local_fin(sp);
}
