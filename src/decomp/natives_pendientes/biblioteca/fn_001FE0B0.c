// @difftest args=s0:ptr,s1:ptr,s2:u32 ret=u32 campos=a0+0xc:u32,a0+0x10:u32,a1+0x1c:u32 calls=fn_001FDF70:s0,s1,s2,s3,s4:ptr|fn_001F5C80:s0|fn_001FECC0:s0,s1:ptr|fn_001FE790:s0|fn_002003E0:s0,s1
/* 0x001FE0B0 — inicializa o crea un descriptor de recurso: si a0 es no nulo, delega en fn_001FDF70
 * pasando campos de a0 y enlaza a0 en +0x18 del resultado; si a0 es nulo, llama a fn_001F5C80(0x1000),
 * asigna memoria con fn_001FECC0 si a1 es nulo (marcando +0x1C a 0) o inicializa a1 existente (marcando
 * +0x1C a 1), activa el bit 1 en +0x1C si a2 es no nulo, limpia +0xC y +0x10, ejecuta fn_001FE790,
 * fija tamaño 0x1000 en +0x14 y registra con fn_002003E0. Convención: cdecl, argumentos en la pila. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001FE0B0(uint32_t a0, uint32_t a1, uint32_t a2)
{
    if (a0) {
        uint32_t r = fn_001FDF70(0x1000, U32(a0, 0xC), U32(a0, 0x10), a1, a2);
        if (r) {
            U32(r, 0x18) = a0;
        }
        return r;
    }

    fn_001F5C80(0x1000);
    if (!a1) {
        a1 = fn_001FECC0(0x0041C87C, 0x30803);
        U32(a1, 0x1C) = 0;
    } else {
        U32(a1, 0x1C) = 1;
    }
    U32(a1, 0xC) = 0;
    U32(a1, 0x10) = 0;
    if (a2) {
        U32(a1, 0x1C) |= 2;
    }
    fn_001FE790(a1);
    U32(a1, 0x14) = 0x1000;
    U32(a1, 0x18) = 0;
    fn_002003E0(0x007644D0, a1);
    return a1;
}
