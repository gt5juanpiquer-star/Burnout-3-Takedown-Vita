// @difftest args=s0:ptr,s1:u32 ret=void calls=fn_001FCA20:s0,s1
/* 0x001FB490 — actualiza el subobjeto en +0x28 mediante fn_001FCA20: si b != 0 pasa modo 0 y
 * copia D_0041BC40 en +0x74; si b == 0 pasa modo 1 (salto de cola). Convención: cdecl (a y b en
 * la pila). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001FB490(uint32_t a, uint32_t b)
{
    if (b != 0) {
        fn_001FCA20(a + 0x28, 0);
        U32(a, 0x74) = U32(0x0041BC40, 0);
        return;
    }
    fn_001FCA20(a + 0x28, 1);
}
