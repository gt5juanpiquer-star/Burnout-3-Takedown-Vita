// @difftest args=s0:ptr ret=void campos=a0+0x90:=a0+0x90 calls=fn_001E1810:s0,s1|fn_001E1890:s0
/* 0x001E18F0 — desactiva o resetea un objeto: si el bit 0 de flags (+3) está activo y el bit 2
 * también, copia 16 dwords de +0x10 a +0x50; recorre la lista circular en +0x90 invocando el
 * callback (+0x10) de cada elemento (nodo - 8); llama a fn_001E1810 (+0x98, flags & 4) o a
 * fn_001E1890 (+0x98) según el bit 0; finalmente conserva solo los 4 bits altos de flags (+3).
 * Convención: puntero al objeto en la pila (cdecl). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001E18F0(uint32_t o)
{
    uint8_t flags = U8(o, 3);
    uint32_t edi = o + 0x90;
    uint32_t esi;

    if (flags & 1) {
        if (flags & 4) {
            uint32_t i;
            for (i = 0; i < 0x40; i += 4) {
                U32(o, 0x50 + i) = U32(o, 0x10 + i);
            }
        }
        esi = U32(o, 0x90);
        while (esi != edi) {
            uint32_t eax = esi - 8;
            XFN(void (*)(uint32_t), U32(eax, 0x10))(eax);
            esi = U32(esi, 0);
        }
        fn_001E1810(U32(o, 0x98), flags & 4);
    } else {
        esi = U32(o, 0x90);
        while (esi != edi) {
            uint32_t eax = esi - 8;
            XFN(void (*)(uint32_t), U32(eax, 0x10))(eax);
            esi = U32(esi, 0);
        }
        fn_001E1890(U32(o, 0x98));
    }
    U8(o, 3) = flags & 0xF0;
}
