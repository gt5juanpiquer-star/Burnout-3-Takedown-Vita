// @difftest args=ecx:ptr,edi:ptr,s0:ptr,s1:ptr ret=u32 calls=fn_001B06D0:xmm0,xmm3,ecx,edx,fs0,fs1:pop:u8|fn_00162690:eax,ecx|fn_001B2840:eax,s0,s1|fn_001B1710:ecx,s0,s1 cases=3000 min=150 finitos=1 mascara=fn_001B06D0.2:0,fn_001B06D0.3:0
/* 0x001AFD20 — recorrido de un árbol (kd) de celdas de 8 bytes contra un segmento/rayo dentro de la
 * caja a (min +0, max +0x10): pone out+0x50 = D_003B1A4C, recorta el intervalo [tmin, tmax] con
 * fn_001B06D0 en los tres ejes (contra el bbox del árbol en edi: +0 hi, +0x10 lo...), y si hay
 * intersección calcula diagonal (max-min) e inversos (fn_00162690) y recorre el árbol con una pila
 * de entradas {celda, t0, t1} (12 bytes) en la pila local. Las hojas (byte +7 != 0xFF) se prueban
 * con fn_001B2840 (edi+0x2c != 0) o fn_001B1710 y los resultados se combinan con OR.
 * Convención: edi = árbol, a y b en la pila (ret 8); ECX no se usa; devuelve EAX. */
/* NOMBRE: (sin nombre) — recorrido de un árbol (kd) de celdas de 8 bytes contra un segmento/rayo dentro de la * caja a (min +0, max +0x10): pone out+0x50 = D_003B1A4C, recorta el intervalo [tmin, tmax] con * fn_001B06D0 en los tres ejes (contra el bbox del árbol en */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001AFD20(uint32_t ecx, uint32_t edi, uint32_t a, uint32_t b)
{
    XB_COV(977);
    XB_SIN_ENT("fn_001AFD20"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x358);
    uint32_t esi, res, cur, nodes, idx, node, ax, ecx4, e;
    float eps, d, m, near_, far_, inv, t0, t1, x;
    (void)ecx;

    F32(b, 0x50) = F32(0x003B1A4C, 0);
    F32(l, 0x20) = F32(0x003B1A4C, 0);
    F32(l, 0x24) = 0.0f;
    if (!(uint8_t)fn_001B06D0(F32(a, 0x10), F32(a, 0), l + 0x20, l + 0x24, F32(edi, 0x10), F32(edi, 0))) {
        xb_local_fin(sp); return 0;
    }
    if (!(uint8_t)fn_001B06D0(F32(a, 0x14), F32(a, 4), l + 0x20, l + 0x24, F32(edi, 0x14), F32(edi, 4))) {
        xb_local_fin(sp); return 0;
    }
    if (!(uint8_t)fn_001B06D0(F32(a, 0x18), F32(a, 8), l + 0x20, l + 0x24, F32(edi, 0x18), F32(edi, 8))) {
        xb_local_fin(sp); return 0;
    }
    U16(l, 0x2c) = 0;
    if (U16(edi, 0x2a) == 0) U8(l, 0x2f) = U8(edi, 0x28);
    else U8(l, 0x2f) = 0xff;

    {
        float m0 = F32(a, 0), m1 = F32(a, 4), m2 = F32(a, 8), m3 = F32(a, 12);
        float x0 = F32(a, 0x10), x1 = F32(a, 0x14), x2 = F32(a, 0x18), x3 = F32(a, 0x1C);
        F32(l, 0x50) = m0; F32(l, 0x54) = m1; F32(l, 0x58) = m2; F32(l, 0x5C) = m3;
        F32(l, 0x40) = x0 - m0; F32(l, 0x44) = x1 - m1; F32(l, 0x48) = x2 - m2; F32(l, 0x4C) = x3 - m3;
    }
    fn_00162690(l + 0x30, a);

    eps = F32(0x003B1A5C, 0);
    F32(l, 0x64) = F32(l, 0x24) - eps;
    U32(l, 0x60) = l + 0x28;
    F32(l, 0x68) = F32(l, 0x20) + eps;
    esi = l + 0x6c;
    res = 0;

    for (;;) {
        eps = F32(0x003B1A5C, 0);
        esi -= 12;
        cur = U32(esi, 0);
        if (U8(cur, 7) == 0xff) {
            nodes = U32(edi, 0x20);
            for (;;) {
                cur = U32(esi, 0);
                idx = U16(cur, 4);
                far_ = F32(esi, 8);
                near_ = F32(esi, 4);
                ax = idx << 4;
                ecx4 = (uint32_t)U8(ax + nodes, 6) << 2;
                node = ax + nodes;
                d = F32(l, 0x40 + ecx4);
                m = F32(l, 0x50 + ecx4);
                far_ = far_ * d;
                near_ = near_ * d;
                far_ = far_ + m;
                near_ = near_ + m;
                e = node + 8;
                if (d > F32(0x003B1AA0, 0)) {
                    if (F32(node, 8) > far_) {
                        U32(esi, 0) = node;
                    } else if (near_ > F32(node, 0)) {
                        U32(esi, 0) = e;
                    } else {
                        inv = F32(l, 0x30 + ecx4);
                        t0 = F32(esi, 4);
                        t1 = F32(esi, 8);
                        esi += 12;
                        U32(esi, 0) = node;
                        F32(esi, 4) = t0;
                        F32(esi, 8) = t1;
                        if (far_ > F32(node, 0)) {
                            x = F32(node, 0) - far_;
                            x = x * inv;
                            x = x + t1;
                            x = x + eps;
                            F32(esi, 8) = x;
                        }
                        far_ = F32(e, 0);
                        U32(esi, (uint32_t)-12) = e;
                        if (far_ > near_) {
                            far_ = far_ - near_;
                            far_ = far_ * inv;
                            far_ = far_ - eps;
                            far_ = far_ + F32(esi, (uint32_t)-8);
                            F32(esi, (uint32_t)-8) = far_;
                        }
                    }
                } else {
                    if (far_ > F32(node, 0)) {
                        U32(esi, 0) = e;
                    } else if (F32(node, 8) > near_) {
                        U32(esi, 0) = node;
                    } else {
                        inv = F32(l, 0x30 + ecx4);
                        t0 = F32(esi, 4);
                        x = F32(e, 0);
                        t1 = F32(esi, 8);
                        esi += 12;
                        U32(esi, 0) = e;
                        F32(esi, 4) = t0;
                        F32(esi, 8) = t1;
                        if (x > far_) {
                            x = x - far_;
                            x = x * inv;
                            x = x + t1;
                            x = x + eps;
                            F32(esi, 8) = x;
                        }
                        U32(esi, (uint32_t)-12) = node;
                        if (near_ > F32(node, 0)) {
                            far_ = F32(node, 0);
                            far_ = far_ - near_;
                            far_ = far_ * inv;
                            far_ = far_ - eps;
                            far_ = far_ + F32(esi, (uint32_t)-8);
                            F32(esi, (uint32_t)-8) = far_;
                        }
                    }
                }
                if (U8(U32(esi, 0), 7) != 0xff) break;
            }
        }
        {
            uint32_t r;
            uint32_t p = ((uint32_t)U16(U32(esi, 0), 4) << 4) + U32(edi, 0x24);
            if (U32(edi, 0x2c) != 0) r = fn_001B2840(p, a, b);
            else r = fn_001B1710(p, a, b);
            res |= r;
        }
        if (!(esi > l + 0x68)) break;
    }
    xb_local_fin(sp);
    return res;
}
