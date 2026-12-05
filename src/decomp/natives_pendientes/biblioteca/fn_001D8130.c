// @difftest args=s0:u32,s1:u32 ret=u32 calls=fn_001D7400:|fn_0034CF90:s0,s1:pop
/* 0x001D8130 — inicializa o prepara el entorno llamando a fn_001D7400 y luego invoca
 * fn_0034CF90 con los dos argumentos recibidos en la pila, devolviendo su resultado.
 * Convención: cdecl (ret 0), argumentos en la pila. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001D8130(uint32_t a, uint32_t b)
{
    fn_001D7400();
    return fn_0034CF90(a, b);
}
