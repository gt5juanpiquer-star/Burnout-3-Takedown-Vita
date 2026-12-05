// @difftest args=s0:u32,s1:u32 ret=u32 calls=fn_001F5B00:s0,s1,s2,ebx|fn_001FF260:s0
/* 0x001F5D50 — inicializa subsistema guardando dos argumentos en globales (0x0041B7E0, 0x0041B7D4)
 * y configurando 0x00764530 a 0x10; llama a fn_001F5B00(0x001F5B70, 0x003C1430, 0x11, 0x001F5BB0) y,
 * si devuelve 1, limpia 0x0041B7DC y 0x0041B7D8, activa 0x0041B7CC a 1 y llama a fn_001FF260(0x10000).
 * Convención: cdecl, argumentos en pila [esp+4] y [esp+8] (ret 0). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001F5D50(uint32_t a0, uint32_t a1)
{
    U32(0x00764530, 0) = 0x10;
    U32(0x0041B7E0, 0) = a1;
    U32(0x0041B7D4, 0) = a0;
    if (fn_001F5B00(0x003C1430, 0x11, 0x001F5BB0, 0x001F5B70) != 1) {
        return 0;
    }
    U32(0x0041B7DC, 0) = 0;
    U32(0x0041B7D8, 0) = 0;
    U32(0x0041B7CC, 0) = 1;
    fn_001FF260(0x10000);
    return 1;
}
