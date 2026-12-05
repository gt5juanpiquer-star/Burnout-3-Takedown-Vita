// @difftest args=s0:u32,s1:u32 ret=u32 globales=D_0041D968:vfn calls=fn_00244B34:s0,s1:pop|fn_0024BA2D:eax
/* 0x0024B9D6 — inicializa el puntero de función global D_0041D968 al valor por defecto 0x0024B9C6
 * si es nulo y lo invoca con los dos argumentos de pila bajo un marco SEH (fn_00244B34 /
 * fn_0024BA2D). Convención: stdcall/cdecl con dos argumentos en la pila (s0, s1). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*vfn_t)(uint32_t, uint32_t);

uint32_t fn_0024B9D6(uint32_t a, uint32_t b)
{
    uint32_t r;
    fn_00244B34(0x00374FF8u, 0x10u);
    if (U32(0x0041D968, 0) == 0)
        U32(0x0041D968, 0) = 0x0024B9C6u;
    r = XFN(vfn_t, U32(0x0041D968, 0))(a, b);
    return fn_0024BA2D(r);
}
