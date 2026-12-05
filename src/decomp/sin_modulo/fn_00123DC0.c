// @difftest args=s0:ptr ret=void campos=a0+0x200:ptr,a0+0x204:ptr,a0+0xCC4:ptr,a0+0xCC8:ptr,a0+0xCCC:ptr,a0+0xCD0:ptr,a0+0xCD4:ptr,a0+0x1169:idx3 calls=fn_00123B90:esi,s0,s1,s2,s3:pop:u8:ix3.4.16:fx4.4.50:lee1.16:lee2.16|fn_001B25D0:ecx,eax,s0,s1,s2,s3,s4:u8:esc4.4:lee1.32 mascara=fn_001B25D0.1:0,fn_001B25D0.4:0,fn_001B25D0.5:0,fn_001B25D0.6:0,fn_00123B90.1:0,fn_00123B90.2:0,fn_00123B90.3:0,fn_00123B90.4:0 zonas=14 finitos=1 min=200
/* 0x00123DC0 — recalcula los puntos de contacto de las ruedas del vehículo o (+0x1169 ruedas):
 * copia los 32 bytes de +0x820.. a +0x850.. de cada bloque de 0xC0, arma los segmentos a/b de cada
 * rueda desde su posición (+0x30 del objeto de +0xCC8+4i) y los transforma con la matriz de +0x204;
 * escala la dirección c (+0x214) por -(max X - min Y), prueba cada segmento contra la malla
 * (fn_00123B90) y rellena los bloques de +0x850 (flag +0x8D3, tipo +0x8D0, puntos); después busca la
 * entrada de la malla más cercana con fn_001B25D0 para el marcador (+0xCC4 → +0x49C, +0x490) y
 * pone +0x1352 = 1. Convención: o en la pila (ret 4). Los segmentos a/b y el triángulo son locales
 * de la pila cuya dirección difiere entre mundos (se enmascaran en la prueba). */
/* NOMBRE: (sin nombre) — pre-pass `FUN_001239C0`, force pass `FUN_00123FD0`, stop-check, integrator || `FUN_00126D40` @0x00122FB0 → `FUN_001239C0` @0x00122FD2 — run BEFORE slot +0 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static void trans(uint32_t base, uint32_t o)
{
    uint32_t cnt = (uint32_t)(int32_t)S8(o, 0x1169);
    uint32_t m = U32(o, 0x204);
    { static unsigned nt_; if (nt_++ < 8 || (uint32_t)(int32_t)S8(o, 0x1169) > 8u) { extern void boot_log(const char *, ...); boot_log("T123DC0 base=%X o=%X cnt=%d m=%X pila=%X", base, o, (int)(int32_t)S8(o, 0x1169), m, xb_pila_sp); } }
    float r0[4], r1[4], r2[4], r3[4], x, y, z;
    int k;
    for (k = 0; k < 4; k++) {
        r0[k] = F32(m, k * 4);
        r1[k] = F32(m, 0x10 + k * 4);
        r2[k] = F32(m, 0x20 + k * 4);
        r3[k] = F32(m, 0x30 + k * 4);
    }
    do {
        x = F32(base, 0);
        y = F32(base, 4);
        z = F32(base, 8);
        for (k = 0; k < 4; k++) {
            float t = x * r0[k];
            t = t + r3[k];
            t = t + y * r1[k];
            t = t + z * r2[k];
            F32(base, k * 4) = t;
        }
        base += 0x10;
        cnt--;
    } while (cnt != 0);
}

void fn_00123DC0(uint32_t o)
{
    XB_COV(440);
    XB_SIN_ENT("fn_00123DC0"); /* SINENT */
    uint32_t sp = xb_pila_sp;
    uint32_t A = xb_local(0x60), B = xb_local(0x60), xy = xb_local(0x40);
    uint32_t tmp = xb_local(0x50), tri = xb_local(0x20);
    uint32_t idxp = tmp, mejp = tmp + 0x10, pt = tmp + 0x20, ps = tmp + 0x24, pr = tmp + 0x28;
    uint32_t cv = tmp + 0x30;
    uint32_t m, v, i, k, p12, ptr4, ecx, esi, off, edi, S, j;
    int32_t n;
    float k3 = F32(0x003A59B8u, 0), k4 = F32(0x003B1AF0u, 0);
    float mx, mn, s, best;
    float xn, yn;

    m = U32(o, 0x204);
    v = m + 0x10;
    for (k = 0; k < 16; k += 4) U32(cv, k) = U32(v, k);

    /* copia de bloques */
    i = 0;
    if (S8(o, 0x1169) > 0) {
        ecx = o + 0x850;
        do {
            for (k = 0; k < 16; k += 4) {
                uint32_t t = U32(ecx - 0x30, k);
                U32(ecx, k) = t;
            }
            for (k = 0; k < 16; k += 4) {
                uint32_t t = U32(ecx - 0x20, k);
                U32(ecx + 0x10, k) = t;
            }
            i++;
            ecx += 0xC0;
        } while ((int32_t)i < (int32_t)S8(o, 0x1169));
    }

    i = 0;
    if (S8(o, 0x1169) > 0) {
        p12 = U32(o, 0xCC4) + 0x4AC;
        ptr4 = o + 0xCC8;
        ecx = o + 0x870;
        esi = 0;
        do {
            uint32_t p = U32(ptr4, 0);
            float f2, f0, f1;
            for (k = 0; k < 16; k += 4) U32(A + esi, k) = U32(p + 0x30, k);
            for (k = 0; k < 16; k += 4) U32(B + esi, k) = U32(A + esi, k);
            if ((int32_t)i < 2) f2 = F32(o, 0xCAC);
            else f2 = F32(o, 0xCBC);
            f0 = F32(ecx, 0x24);
            f1 = F32(ecx, 0);
            f1 = f1 + F32(ecx, 0x24);
            f2 = f2 * k3;
            f0 = f0 - f2;
            f0 = f0 - F32(ecx, 0);
            F32(A + esi, 4) = f1;
            F32(B + esi, 4) = f0;
            F32(xy, i * 4) = f1;
            F32(xy + 0x20, i * 4) = f0;
            if (U8(p12, 0) == 2) {
                float t = F32(ecx, 0) * k4;
                float b[4];
                for (k = 0; k < 4; k++) b[k] = F32(B + esi, k * 4);
                b[0] = b[0] + 0.0f;
                b[1] = b[1] + t;
                b[2] = b[2] + 0.0f;
                b[3] = b[3] + 0.0f;
                for (k = 0; k < 4; k++) F32(B + esi, k * 4) = b[k];
            }
            ptr4 += 4;
            p12 += 1;
            i++;
            ecx += 0xC0;
            esi += 0x10;
        } while ((int32_t)i < (int32_t)S8(o, 0x1169));
    }

    trans(A, o);
    trans(B, o);

    n = S8(o, 0x1169);
    xn = F32(xy, (uint32_t)(n - 1) * 4);
    mx = F32(xy, 4) > xn ? F32(xy, 4) : xn;
    n = S8(o, 0x1169);
    yn = F32(xy + 0x20, (uint32_t)(n - 1) * 4);
    mn = F32(xy + 0x20, 4) < yn ? F32(xy + 0x20, 4) : yn;
    s = 0.0f - (mx - mn);
    for (k = 0; k < 16; k += 4) F32(cv, k) = F32(cv, k) * s;

    j = 0;
    if (S8(o, 0x1169) > 0) {
        uint32_t offv = 0;
        edi = o + 0x8D3;
        do {
            uint32_t q = U32(o, 0xCC4);
            int go_miss = 0;
            if (U8(q, j + 0x4AC) == 3) {
                go_miss = 1;
            } else {
                uint8_t r = (uint8_t)fn_00123B90(o, A + offv, B + offv, idxp, mejp);
                if (!r) {
                    go_miss = 1;
                } else {
                    uint32_t id = U32(idxp, 0);
                    uint32_t e, ty, mm;
                    float me, ls, len, rat;
                    float c0, c1, c2;
                    U8(edi, 0) = 1;
                    e = U32(U32(o, 0x200), 4) + (id << 6);
                    if (F32(0x003A6D74u, 0) > F32(e, 0x34)) {
                        mm = U32(o, 0x204);
                        for (k = 0; k < 16; k += 4) U32(edi - 0x93, k) = U32(mm + 0x10, k);
                    } else {
                        for (k = 0; k < 16; k += 4) U32(edi - 0x93, k) = U32(e + 0x30, k);
                    }
                    {
                        uint32_t tb = U32(U32(o, 0x200), 8);
                        uint16_t dx = U16(tb, id * 2);
                        ty = dx & 0xFF;
                        if (ty <= 0x14 || ty == 0x26) U16(edi - 3, 0) = dx;
                    }
                    c0 = F32(cv, 0) * F32(cv, 0);
                    c1 = F32(cv, 4) * F32(cv, 4);
                    c2 = F32(cv, 8) * F32(cv, 8);
                    ls = c0 + c1;
                    ls = ls + c2;
                    len = sse_sqrt(ls);
                    me = F32(mejp, 0);
                    rat = me / len;
                    for (k = 0; k < 16; k += 4) {
                        float t = F32(cv, k) * rat;
                        F32(edi - 0xA3, k) = F32(A + offv, k) + t;
                    }
                    {
                        float xx = F32(xy, j * 4);
                        xx = xx - me;
                        xx = xx + F32(edi, -0x63);
                        F32(edi, -0x4F) = xx;
                    }
                }
            }
            if (go_miss) {
                float w = F32(edi, -0x63);
                uint32_t mm;
                U8(edi, 0) = 0;
                U8(edi, 1) = 0;
                mm = U32(o, 0x204);
                for (k = 0; k < 16; k += 4) {
                    float t = F32(mm + 0x10, k) * w;
                    F32(edi - 0xA3, k) = F32(edi - 0xB3, k) - t;
                }
                mm = U32(o, 0x204);
                for (k = 0; k < 16; k += 4) U32(edi - 0x93, k) = U32(mm + 0x10, k);
            }
            j++;
            offv += 0x10;
            edi += 0xC0;
        } while ((int32_t)j < (int32_t)S8(o, 0x1169));
    }

    m = U32(o, 0x204);
    U16(o, 0x1160) = U16(o, 0x8D0);
    best = F32(0x003B1A8Cu, 0);
    for (k = 0; k < 16; k += 4) {
        uint32_t t = U32(m + 0x30, k);
        U32(tri, 0x10 + k) = t;
        U32(tri, k) = t;
    }
    F32(tri, 0x14) = F32(m, 0x34) - F32(0x003A7D24u, 0);
    F32(U32(o, 0xCC4), 0x49C) = F32(0x003B1DDCu, 0);
    S = U32(o, 0x200);
    if (S32(S, 0) > 0) {
        off = 0;
        edi = 0;
        do {
            uint32_t e = U32(S, 4) + off;
            uint8_t r = (uint8_t)fn_001B25D0(e, tri, e + 0x10, e + 0x20, pt, ps, pr);
            if (r && best > F32(pt, 0)) {
                float t = F32(pt, 0);
                uint32_t q, src, dst;
                best = t;
                F32(U32(o, 0xCC4), 0x49C) = t * F32(0x003A7D24u, 0);
                src = U32(U32(o, 0x200), 4) + off + 0x30;
                dst = U32(o, 0xCC4) + 0x490;
                U32(dst, 0) = U32(src, 0);
                U32(dst, 4) = U32(src, 4);
                U32(dst, 8) = U32(src, 8);
                S = U32(o, 0x200);
                q = U32(S, 8);
                U16(o, 0x1160) = U16(q, edi * 2);
            }
            off += 0x40;
            edi++;
        } while ((int32_t)edi < S32(U32(o, 0x200), 0));
    }
    U8(o, 0x1352) = 1;
    xb_local_fin(sp);
}
