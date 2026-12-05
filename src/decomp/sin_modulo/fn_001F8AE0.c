// @difftest args=s0:ptr,s1:ptr,s2:vfn,s3:u32,s4:idx3 ret=u32 globales=D_007644F4:ptr virtuales=c3 campos=a0+0x10:=a0+0x10 zonas=4 cases=6000 min=100 minv=1 mascara=vF300B0.0:0
/* 0x001F8AE0 — busca en el árbol de nodos que cuelga de s0 (o de la raíz 0x7644F4 si es 0) el primero para el que el callback s2(nodo, nodo,
 * s3) devuelve 1: con s4 == 1 prueba primero el propio nodo; después recorre la lista circular de hijos (+0x10, nodos en −0x18) probando el
 * callback con el padre y cada hijo y bajando recursivamente (s4 = 0). Si lo encuentra devuelve el nodo y guarda el padre en *s1 (el propio nodo
 * en la primera prueba); si no, *s1 = 0 y devuelve 0. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*cb3_t)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001F8AE0(uint32_t s0, uint32_t s1, uint32_t s2, uint32_t s3, uint32_t s4)
{
    uint32_t esi = s0, edi, sent, parent, r;

    if (esi == 0) esi = U32(0x007644F4, 0);
    parent = esi;
    if (s4 == 1) {
        if (XFN(cb3_t, s2)(esi, esi, s3) == 1) {
            if (s1 != 0) U32(s1, 0) = esi;
            return esi;
        }
    }
    sent = esi + 0x10u;
    edi = U32(sent, 0);
    while (edi != sent) {
        esi = edi - 0x18u;
        if (XFN(cb3_t, s2)(parent, esi, s3) == 1) {
            if (s1 != 0) U32(s1, 0) = parent;
            return esi;
        }
        r = fn_001F8AE0(esi, s1, s2, s3, 0);
        if (r != 0) return r;
        edi = U32(edi, 0);
    }
    if (s1 != 0) U32(s1, 0) = 0;
    return 0;
}
