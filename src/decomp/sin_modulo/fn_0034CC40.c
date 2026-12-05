// @difftest args=s0:ptr ret=u32 campos=a0+0:u32,a0+0x14:ptr calls=fn_0034CAF0:edi
/* 0x0034CC40 — libera una referencia de un recurso D3D: si el contador bajo (16 bits) de [s0] vale 1 y el tipo (bits 16-18) es 5, libera antes el hijo [s0+0x14]; si el contador sigue en 1 y no hay bits 0x780000, llama a fn_0034CAF0(s0) y devuelve 0; en otro caso decrementa [s0] y devuelve el contador (16 bits). stdcall, s0 en la pila. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0034CC40(uint32_t p)
{
    uint32_t v = U32(p, 0);
    if ((v & 0xFFFF) == 1) {
        if ((v & 0x70000) == 0x50000) {
            uint32_t c = U32(p, 0x14);
            if (c)
                fn_0034CC40(c);
        }
        v = U32(p, 0);
        if (!(v & 0x780000)) {
            fn_0034CAF0(p);
            return 0;
        }
    }
    v -= 1;
    U32(p, 0) = v;
    return v & 0xFFFF;
}
