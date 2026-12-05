// @difftest args=eax:u32,edx:ptr,s0:ptr ret=u32 globales=D_0035FEE8:ptr calls=fn_00351830:s0:pop min=399
/* 0x0034E3E0 — consulta una entrada de una tabla de manejadores. El manejador (EAX) se divide en
 * tabla (h >> 8) e índice (h & 0xFF); cada entrada ocupa 16 bytes y la tabla está en
 * U32(global 0x35FEE8, 0x7D4 + tabla*4). Si el campo +0xC de la entrada es -1: si el campo +0 es
 * igual a U32(global, 0x2C) llama a fn_00351830(0) y devuelve 0x88760828. Si no, escribe el campo +8
 * en *out (pila, ret 4) y, si edx no es nulo, copia los campos +0 y +4 a edx; devuelve 0.
 * Convención: h en EAX, edx puntero opcional, out en la pila (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0034E3E0_nat(uint32_t h, uint32_t edx, uint32_t out)
{
    uint32_t g, e;
    g = U32(0x0035FEE8, 0);
    e = U32(g, (h >> 8) * 4u + 0x7D4) + ((h & 0xFFu) << 4);
    if (U32(e, 0xC) == 0xFFFFFFFFu) {
        if (U32(e, 0) == U32(g, 0x2C)) fn_00351830(0);
        return 0x88760828u;
    }
    U32(out, 0) = U32(e, 8);
    if (edx != 0) {
        U32(edx, 0) = U32(e, 0);
        U32(edx, 4) = U32(e, 4);
    }
    return 0;
}
