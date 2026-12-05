// @difftest args=s0:u32,s1:u32,s2:u32 ret=u32
/* 0x00242790 — guarda tres valores de la pila en tres variables globales (0x0041D658, 0x0041D64C y 0x0041D650)
 * y devuelve el primero en EAX. Convención: cdecl (argumentos en pila [esp+4], [esp+8], [esp+12], ret limpia 0). */
#include "decomp/decomp.h"

uint32_t fn_00242790(uint32_t s0_0, uint32_t s1_1, uint32_t s2_2)
{
    U32(0x0041D658, 0) = s0_0;
    U32(0x0041D64C, 0) = s1_1;
    U32(0x0041D650, 0) = s2_2;
    return s0_0;
}
