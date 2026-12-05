// @difftest args=edi:ptr,ecx:u32,s0:ptr,s1:idx40 ret=void globales=D_004A1F20:idx3,D_004A1F5C:idx3 calls=fn_001C6CE0:ecx|fn_001C6D80:eax|fn_001C6DE0:esi zonas=16 cases=1500 min=150 finitos=1
/* 0x001C7980 — vuelca count vértices (pares x,y con offset pos) en una cola circular de quads de 0x60 bytes
 * en 0x753328 (D_004A1F5C = posición actual en cuartos de 0x18): cada iteración consume dos puntos de edi
 * (x+pos.x, y+pos.y), escribe los cuatro vértices con la marca fn_001C6CE0(ecx) y avanza; cuando la cola se
 * llena (0x100 entradas) llama a fn_001C6D80 y sigue en bloques de 0x40. No hace nada si D_004A1F20 == 2.
 * Convención: edi y ecx en registros; pos y count en la pila. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001C7980(uint32_t edi, uint32_t ecx_in, uint32_t pos, uint32_t count)
{
    { extern void xk_cur_chk(const char *); xk_cur_chk("entra 001C7980"); }      /* (5-dic) guarda de la cola 2D (contador > 0x100) */
    uint32_t v, edx, lim, eax, esi, ecx, p;
    if (U32(0x004A1F20u, 0) == 2) {
        return;
    }
    v = fn_001C6CE0(ecx_in);
    fn_001C6DE0(1);
    edx = U32(0x004A1F5Cu, 0);
    lim = (0x100u - edx) >> 2;
    eax = count - lim;
    esi = (count > lim) ? lim : count;
    for (;;) {
        if ((int32_t)esi <= 0) {
            fn_001C6D80(eax);
            lim = 0x40;
            eax = count - lim;
            esi = (count > lim) ? lim : count;
            edx = U32(0x004A1F5Cu, 0);
        }
        eax = count - esi;
        ecx = edx * 24u + 0x00753328u;
        edx = edx + esi * 4u;
        count = eax;
        U32(0x004A1F5Cu, 0) = edx;
        p = ecx;
        do {
            F32(p, 0) = F32(pos, 0) + F32(edi, 0);
            F32(p, 4) = F32(edi, 4) + F32(pos, 4);
            U32(p, 0x10) = v;
            F32(p, 0x30) = F32(pos, 0) + F32(edi, 8);
            edi += 8;
            F32(p, 0x34) = F32(edi, 4) + F32(pos, 4);
            U32(p, 0x40) = v;
            U32(p, 0x18) = U32(p, 0);
            U32(p, 0x1C) = U32(p, 0x34);
            U32(p, 0x28) = v;
            U32(p, 0x48) = U32(p, 0x30);
            U32(p, 0x4C) = U32(p, 4);
            U32(p, 0x58) = v;
            edi += 8;
            p += 0x60;
            esi--;
        } while ((int32_t)esi > 0);
        eax = count;
        if ((int32_t)eax <= 0) {
            break;
        }
        edx = U32(0x004A1F5Cu, 0);
    }
    { extern void xk_cur_chk(const char *); xk_cur_chk("sale 1C7980"); }
}
