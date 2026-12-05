// @difftest args=edi:ptr ret=u32 campos=a0+4:u32,a0+0xc:ptr calls=fn_001FF140:s0,s1:ptr
/* 0x001FEA20 — asigna un bloque de memoria (fn_001FF140) del tamaño indicado en edi+4 con flags
 * 0x30800, inicializa su cabecera y descriptor de rango (+8 apunta a +0x10, +0xC al final del bloque;
 * en +0x10 pone límite, 0, 0), y lo inserta en la cabeza de la lista doblemente enlazada en edi+0xC.
 * Devuelve el bloque asignado o 0 si falló la reserva. Convención: objeto en EDI, retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001FEA20(uint32_t o)
{
    uint32_t tam = U32(o, 4);
    uint32_t p = fn_001FF140(tam, 0x30800);
    if (!p) return 0;

    U32(p, 8) = p + 0x10;
    U32(p, 0xC) = p + tam;
    U32(p + 0x10, 8) = 0;
    U32(p + 0x10, 4) = 0;
    U32(p + 0x10, 0) = p + tam;

    uint32_t cab = o + 0xC;
    uint32_t sig = U32(cab, 0);
    U32(p, 0) = sig;
    U32(p, 4) = cab;
    U32(sig, 4) = p;
    U32(cab, 0) = p;

    return p;
}
