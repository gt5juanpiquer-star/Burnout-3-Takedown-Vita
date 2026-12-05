// @difftest args=s0:ptr,s1:u32 ret=void virtuales=c1 campos=a0+0x90:=a0+0x90,a0+0x98:idx1,a0+0x9C:idx1,a0+4:ptr zonas=4 cases=6000 min=20 minv=0 mascara=vF30090.0:0 calls=fn_001E0A10:s0,s1,s2
/* 0x001E1810 — recorre el árbol de nodos de una escena (s0, hermanos por +0x9C e hijos por +0x98): para cada nodo combina sus flags (+3 | s1);
 * si el bit 4 está activo llama a fn_001E0A10(+0x50, +0x10, [+4]+0x50); llama a la función +0x10 de cada elemento de la lista circular
 * de +0x90, quita los bits 0xC de +3 y recurre sobre los hijos con los mismos flags. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*cb1_t)(uint32_t);

void fn_001E1810(uint32_t s0, uint32_t s1)
{
    uint32_t esi = s0, ebx, edi, ebp, eax;

    if (esi == 0) return;
    do {
        ebx = U8(esi, 3) | s1;
        if (ebx & 4u) {
            fn_001E0A10(esi + 0x50u, esi + 0x10u, U32(esi, 4) + 0x50u);
        }
        edi = U32(esi, 0x90);
        ebp = esi + 0x90u;
        while (edi != ebp) {
            eax = edi - 8u;
            XFN(cb1_t, U32(eax, 0x10))(eax);
            edi = U32(edi, 0);
        }
        U8(esi, 3) &= 0xF3;
        fn_001E1810(U32(esi, 0x98), ebx);
        esi = U32(esi, 0x9C);
    } while (esi != 0);
}
