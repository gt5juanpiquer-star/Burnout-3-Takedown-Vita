// @difftest args=eax:ptr,s0:ptr,s1:idx60,s2:ptr ret=u32 globales=D_004A1F20:idx3,D_004A1F5C:idx300 calls=fn_001C6CE0:ecx|fn_001C6D80:eax|fn_001C6DE0:esi zonas=16 cases=2000 min=200 finitos=1
/* 0x001C8280 — como fn_001C77F0 pero con colores por vértice: vuelca count puntos (x,y de edi + pos) en la
 * cola circular de entradas de 0x18 bytes en 0x753328 (D_004A1F5C = número de entrada). Cada entrada lleva
 * x,y (+0/+4) y un color ARGB en +0x10 sacado de los cuatro floats de cols (16 bytes por punto) multiplicados
 * por D_003B1A84 y truncados (cvttss2si: orden r=[3], b=[0], c=[1], d=[2]). Si la cola está casi llena
 * (>0xFB) la vacía con fn_001C6D80; si ya hay entradas copia la última como arranque y añade la marca
 * fn_001C6CE0(cols) en +0x28; al llegar a 0x100 la vacía y recomienza con dos entradas copiadas de
 * 0x754AF8. No hace nada si D_004A1F20 == 2. Devuelve el EAX residual. Convención: eax=edi en registro;
 * pos, count y cols en la pila. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static uint32_t cvtt(float f)
{
    if (f != f || f >= 2147483648.0f || f < -2147483648.0f) {
        return 0x80000000u;
    }
    return (uint32_t)(int32_t)f;
}

uint32_t fn_001C8280(uint32_t edi, uint32_t pos, uint32_t count, uint32_t cols)
{
    { extern void xk_cur_chk(const char *); xk_cur_chk("entra 001C8280"); }      /* (5-dic) guarda de la cola 2D (contador > 0x100) */
    uint32_t eax = edi, ecx, esi, n, lim, p, end, i, b, c, d, r;
    float K, q0, q1, q2, q3;
    if (U32(0x004A1F20u, 0) == 2) {
        return eax;
    }
    eax = fn_001C6DE0(5);
    ecx = U32(0x004A1F5Cu, 0);
    if (ecx != 0 && ecx <= 0xFBu) {
        uint32_t ebx = ecx * 24u;
        uint32_t src = ebx + 0x00753310u;
        for (i = 0; i < 6; i++) {
            U32(ebx + 0x00753328u, 4 * i) = U32(src, 4 * i);
        }
        F32(ebx + 0x00753340u, 0) = F32(pos, 0) + F32(edi, 0);
        F32(ebx + 0x00753340u, 4) = F32(pos, 4) + F32(edi, 4);
        U32(ebx + 0x00753350u, 0) = fn_001C6CE0(cols);
        ecx = U32(0x004A1F5Cu, 0) + 2;
        U32(0x004A1F5Cu, 0) = ecx;
    } else if (ecx != 0) {
        fn_001C6D80(eax);
        ecx = U32(0x004A1F5Cu, 0);
    }
    lim = 0x100u - ecx;
    eax = count - lim;
    n = (count > lim) ? lim : count;
    eax = n;
    K = F32(0x003B1A84u, 0);
    for (;;) {
        if (ecx >= 0x100u) {
            fn_001C6D80(eax);
            lim = 0xFE;
            eax = count - lim;
            n = (count > lim) ? lim : count;
            for (i = 0; i < 12; i++) {
                U32(0x00753328u, 4 * i) = U32(0x00754AF8u, 4 * i);
            }
            U32(0x004A1F5Cu, 0) = 2;
            ecx = 2;
        }
        p = ecx * 24u + 0x00753328u;
        end = p + n * 24u;
        do {
            F32(p, 0) = F32(pos, 0) + F32(edi, 0);
            F32(p, 4) = F32(edi, 4) + F32(pos, 4);
            q0 = F32(cols, 0) * K;
            q1 = F32(cols, 4) * K;
            q2 = F32(cols, 8) * K;
            q3 = F32(cols, 12) * K;
            r = cvtt(q3);
            b = cvtt(q0);
            c = cvtt(q1);
            d = cvtt(q2);
            U32(p, 0x10) = (((((r << 8) | b) << 8) | c) << 8) | d;
            cols += 0x10;
            p += 0x18;
            edi += 8;
        } while (p < end);
        eax = count - n;
        U32(0x004A1F5Cu, 0) = U32(0x004A1F5Cu, 0) + n;
        count = eax;
        if ((int32_t)eax <= 0) {
            break;
        }
        ecx = U32(0x004A1F5Cu, 0);
    }
    { extern void xk_cur_chk(const char *); xk_cur_chk("sale 1C8280"); }
    return eax;
}

