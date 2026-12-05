// @difftest args=s0:u32 ret=void calls=fn_0021CC20:s0|fn_0021CA30:s0,s1
/* 0x00220C80 — pasa el argumento s0 a fn_0021CC20, llama a fn_0021CA30 con las constantes
 * 0x00220BE0 y 0x0041D3A4, y pone a cero el global 0x0041D3AC.
 * Convención: cdecl, argumento s0 en la pila (ret 0). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00220C80(uint32_t s0)
{
    fn_0021CC20(s0);
    fn_0021CA30(0x00220BE0, 0x0041D3A4);
    U32(0x0041D3AC, 0) = 0;
}
