// @difftest args=eax:ptr,ecx:u32,s0:ptr,s1:idx40,s2:ptr ret=u32 globales=D_004A1F20:idx3,D_004A1F5C:idx3 calls=fn_001C6CE0:ecx|fn_001C6D80:eax|fn_001C6DE0:esi zonas=16 cases=1500 min=150 finitos=1
/* 0x001C77F0 — como fn_001C7980 pero con coordenadas de textura: vuelca count puntos (x,y de edi + pos) en la
 * cola circular de quads de 0x60 bytes en 0x753328 (D_004A1F5C), copiando además pares (u,v) desde a_s2
 * (+8 y +0xC de cada vértice) y la marca fn_001C6CE0(ecx) en +0x10/+0x28/+0x40/+0x58; cuando la cola se
 * llena llama a fn_001C6D80 y sigue en bloques de 0x40. No hace nada si D_004A1F20 == 2. Devuelve el EAX
 * residual (count restante, o el EAX de entrada si no hace nada). Convención: eax=edi y ecx en registros;
 * pos, count y uv en la pila. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001C77F0(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    { extern void xk_cur_chk(const char *); xk_cur_chk("entra 1C77F0"); }
    uint32_t edi = eax, v, esi, lim, n, edx, p, uv = a_s2, count = a_s1;
    if (U32(0x004A1F20u, 0) == 2) {
        return eax;
    }
    v = fn_001C6CE0(ecx);
    fn_001C6DE0(0);
    esi = U32(0x004A1F5Cu, 0);
    lim = (0x100u - esi) >> 2;
    eax = count - lim;
    n = (count > lim) ? lim : count;
    for (;;) {
        if ((int32_t)n <= 0) {
            fn_001C6D80(eax);
            lim = 0x40;
            eax = count - lim;
            n = (count > lim) ? lim : count;
            esi = U32(0x004A1F5Cu, 0);
        }
        eax = count - n;
        edx = esi * 24u + 0x00753328u;
        U32(0x004A1F5Cu, 0) = esi + n * 4u;
        count = eax;
        p = edx;
        do {
            F32(p, 0) = F32(a_s0, 0) + F32(edi, 0);
            F32(p, 4) = F32(edi, 4) + F32(a_s0, 4);
            U32(p, 8) = U32(uv, 0);
            U32(p, 0xC) = U32(uv, 4);
            U32(p, 0x10) = v;
            F32(p, 0x30) = F32(a_s0, 0) + F32(edi, 8);
            edi += 8;
            F32(p, 0x34) = F32(edi, 4) + F32(a_s0, 4);
            uv += 8;
            U32(p, 0x38) = U32(uv, 0);
            U32(p, 0x3C) = U32(uv, 4);
            U32(p, 0x40) = v;
            uv += 8;
            U32(p, 0x18) = U32(p, 0);
            U32(p, 0x1C) = U32(p, 0x34);
            U32(p, 0x20) = U32(p, 8);
            U32(p, 0x24) = U32(p, 0x3C);
            U32(p, 0x28) = v;
            U32(p, 0x48) = U32(p, 0x30);
            U32(p, 0x4C) = U32(p, 4);
            U32(p, 0x50) = U32(p, 0x38);
            U32(p, 0x54) = U32(p, 0xC);
            U32(p, 0x58) = v;
            edi += 8;
            p += 0x60;
            n--;
        } while ((int32_t)n > 0);
        eax = count;
        if ((int32_t)eax <= 0) {
            break;
        }
        esi = U32(0x004A1F5Cu, 0);
    }
    { extern void xk_cur_chk(const char *); xk_cur_chk("sale 1C77F0"); }
    return eax;
}

