// @difftest args=eax:ptr,s0:u8,s1:s32,s2:u32 ret=void calls=fn_00246944:ecx,al,esi
/* 0x00246977 — llama repetidamente a fn_00246944 pasando un parámetro y un byte mientras el contador
 * sea mayor que cero, decrementándolo en cada iteración y deteniéndose si el entero apuntado por eax
 * pasa a ser -1. Convención: puntero en EAX, byte, contador y parámetro en la pila (cdecl). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00246977(uint32_t a0, uint8_t a1, int32_t a2, uint32_t a3)
{
    while (a2 > 0) {
        a2--;
        fn_00246944(a3, (int8_t)a1, a0);
        if (S32(a0, 0) == -1) {
            break;
        }
    }
}
