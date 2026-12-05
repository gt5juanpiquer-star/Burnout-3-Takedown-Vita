// @difftest args=s0:ptr ret=u32 campos=a0+0x60:ptr calls=fn_001FBF40:s0,s1,s2,s3|fn_001FCA20:s0,s1
/* 0x001FB430 — actualiza un subobjeto (+0x28): si el flag en +0x8A tiene activo el bit 0x02,
 * comprueba el campo en +0x60 (+0x28+0x38) con fn_001FBF40 y llama a fn_001FCA20 pasando el
 * subobjeto y un código (1 si fn_001FBF40 devolvió 0, 2 si devolvió distinto de 0 o si +0x60 era nulo);
 * finalmente limpia el bit 0x20 de +0x8A y devuelve el puntero al objeto.
 * Convención: cdecl (argumento en la pila [esp+4]), devuelve en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001FB430(uint32_t obj)
{
    uint32_t esi = obj + 0x28;
    if (U8(obj, 0x8A) & 2) {
        uint32_t edi = 2;
        uint32_t eax = U32(esi, 0x38);
        if (eax != 0) {
            if (fn_001FBF40(eax, 8, 2, 0) == 0) {
                edi = 1;
            }
        }
        fn_001FCA20(esi, edi);
    }
    U8(esi, 0x62) &= 0xDF;
    return obj;
}
