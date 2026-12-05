// @difftest args=eax:ptr,ecx:ptr,edi:ptr,s0:ptr,s1:idx4 ret=void campos=a2+0x34:idx4,a2+0x18:ptr,a2+0x10:ptr,a2+0x3C:idx4,a0+0:ptr,a1+0x28:ptr,a1+0x1C:idx4,a1+0x24:idx4,a3+0x10:ptr cases=6000 min=100 zonas=8
/* 0x001BF4F0 — inserta en una estructura de nodos (lista circular con cabeza en EAX, nodos de 0x14
 * bytes hacia atrás del enlace) un nodo nuevo por cada nivel desde el índice b hasta U32(obj,0x34).
 * Por nivel: calcula la cota xmm3 = (n - b)·D_003B1A90 + F32(obj,0x20) + a.w; busca entre los nodos
 * de la lista el de menor distancia + cota (con comprobación respecto al padre ECX si existe). Si
 * encuentra uno, actualiza su radio (+0xC); si no, toma un nodo de la lista libre (obj+0x18), lo
 * inicializa con la posición de a y la cota, y lo enlaza en la lista del padre (o en la cabeza).
 * Al terminar enlaza el último nodo bajo a. Convención: lista en EAX, padre en ECX, objeto en EDI,
 * a y b en la pila (ret 8). */
/* NOMBRE: (sin nombre) — inserta en una estructura de nodos (lista circular con cabeza en EAX, nodos de 0x14 * bytes hacia atrás del enlace) un nodo nuevo por cada nivel desde el índice b hasta U32(obj,0x34). * Por nivel: calcula la cota xmm3 = (n - b)·D_003B1A90 + */
#include "decomp/decomp.h"

void fn_001BF4F0(uint32_t eax, uint32_t ecx, uint32_t edi, uint32_t a, uint32_t b)
{
    XB_COV(1060);
    XB_SIN_ENT("fn_001BF4F0"); /* SINENT */
    uint32_t esi = eax;
    uint32_t pp = edi + 0x20 + b * 4;
    uint32_t node, edx, ebx, found, t;
    uint8_t flag;
    float xmm3, xmm4, s, w;
    float ax, ay, az;

    for (;;) {
        xmm4 = F32(pp, 0);
        ebx = U32(edi, 0x34) - b;
        edx = U32(esi, 0);
        xmm3 = (float)(int32_t)ebx * F32(0x003B1A90, 0);
        xmm3 = xmm3 + F32(edi, 0x20);
        xmm3 = xmm3 + F32(a, 0xC);
        found = 0;
        flag = 0;
        if (edx != esi) {
            float px = F32(a, 0), py = F32(a, 4), pz = F32(a, 8);
            do {
                float x, y, z, ex, ey, ez, q0, q1, q2, sum, xmm1;
                uint32_t p;
                node = edx - 0x14;
                x = F32(node, 0);
                y = F32(node, 4);
                z = F32(node, 8);
                edx = U32(edx, 0);
                ex = x - px; ey = y - py; ez = z - pz;
                q0 = ex * ex; q1 = ey * ey; q2 = ez * ez;
                sum = q0 + q1;
                sum = sum + q2;
                xmm1 = sse_sqrt(sum);
                xmm1 = xmm1 + xmm3;
                if (xmm4 > xmm1) {
                    int accept = 0;
                    if (ecx == 0) {
                        accept = 1;
                    } else {
                        p = U32(node, 0x10);
                        ex = x - F32(p, 0); ey = y - F32(p, 4); ez = z - F32(p, 8);
                        q0 = ex * ex; q1 = ey * ey; q2 = ez * ez;
                        s = q0 + q1;
                        s = s + q2;
                        p = U32(node, 0x10);
                        w = F32(p, 0xC);
                        w = w + xmm1;
                        if (!(s > w * w)) {
                            w = F32(p, 0xC);
                            w = w - xmm1;
                            if (!(0.0f > w)) {
                                if (w * w > s) accept = 1;
                            }
                        }
                    }
                    if (accept) {
                        found = node;
                        xmm4 = xmm1;
                    }
                }
            } while (edx != esi);
            if (found) {
                if (xmm4 > F32(found, 0xC)) {
                    F32(found, 0xC) = xmm4;
                    flag = 1;
                }
                eax = found;
                goto next;
            }
        }
        /* crear nodo nuevo */
        ax = F32(a, 0); ay = F32(a, 4); az = F32(a, 8);
        eax = U32(edi, 0x18);
        edx = U32(eax, 4);
        ebx = U32(eax, 0);
        U32(edx, 0) = ebx;
        edx = U32(eax, 0);
        ebx = U32(eax, 4);
        U32(edx, 4) = ebx;
        eax = eax - 0x14;
        F32(eax, 0) = ax;
        F32(eax, 4) = ay;
        F32(eax, 8) = az;
        F32(eax, 0xC) = xmm3;
        U32(eax, 0x20) = 0;
        U32(eax, 0x1C) = 0;
        ebx = U32(edi, 0x3C) - 1;
        U32(edi, 0x3C) = ebx;
        if (ecx == 0) {
            edx = U32(esi, 0);
            t = eax + 0x14;
            U32(t, 0) = edx;
            U32(eax, 0x18) = esi;
            edx = U32(esi, 0);
            U32(edx, 4) = t;
            U32(esi, 0) = t;
        } else {
            uint32_t hd, n2, e2;
            float dd;
            U32(ecx, 0x24) = U32(ecx, 0x24) + 1;
            U32(eax, 0x10) = ecx;
            ebx = U32(ecx, 0x28);
            hd = ecx + 0x28;
            U32(eax, 0x18) = hd;
            n2 = eax + 0x14;
            U32(n2, 0) = ebx;
            ebx = U32(hd, 0);
            U32(ebx, 4) = n2;
            U32(hd, 0) = n2;
            edx = U32(eax, 0x10);
            dd = F32(edx, 0xC);
            dd = dd - F32(eax, 0xC);
            F32(eax, 0x30) = dd * dd;
            if (S32(ecx, 0x24) > 1) {
                edx = U32(ecx, 0x1C);
                n2 = ecx + 0x1C;
                if (edx == 0) {
                    ebx = U32(edi, 0x10);
                    e2 = edi + 0x10;
                    U32(n2, 0) = ebx;
                    U32(ecx, 0x20) = e2;
                    t = U32(e2, 0);
                    U32(t, 4) = n2;
                    U32(e2, 0) = n2;
                }
            }
        }
    next:
        if (b == U32(edi, 0x34)) break;
        pp = pp + 4;
        b = b + 1;
        esi = eax + 0x28;
        ecx = eax;
    }
    {
        uint32_t hd, n2, e2, r;
        float dd;
        edx = U32(eax, 0x24) + 1;
        U32(eax, 0x24) = edx;
        U32(a, 0x10) = eax;
        ebx = U32(eax, 0x28);
        hd = eax + 0x28;
        n2 = a + 0x14;
        U32(a, 0x18) = hd;
        U32(n2, 0) = ebx;
        ebx = U32(hd, 0);
        U32(ebx, 4) = n2;
        U32(hd, 0) = n2;
        edx = U32(a, 0x10);
        dd = F32(edx, 0xC);
        dd = dd - F32(a, 0xC);
        F32(a, 0x30) = dd * dd;
        if (flag) {
            if (S32(eax, 0x24) > 1) {
                r = U32(eax, 0x1C);
                n2 = eax + 0x1C;
                if (r == 0) {
                    uint32_t s2 = U32(edi, 0x10);
                    e2 = edi + 0x10;
                    U32(n2, 0) = s2;
                    U32(eax, 0x20) = e2;
                    r = U32(e2, 0);
                    U32(r, 4) = n2;
                    U32(e2, 0) = n2;
                }
            }
        }
    }
}
