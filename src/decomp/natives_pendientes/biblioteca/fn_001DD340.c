// @difftest args=s0:u32,s1:idx ret=u32 calls=fn_001E1390:s0,s1,s2,s3,s4,s5
/* 0x001DD340 — inicializa un manejador llamando a la biblioteca (fn_001E1390) con parámetros
 * globales, guarda el resultado en una tabla indexada por a1 (0x00759660); si falla devuelve 0,
 * y si tiene éxito inicializa la lista doblemente enlazada circular en 0x0075971C, incrementa el
 * contador en 0x0041AEC8 y devuelve a0. Convención: cdecl en la pila (a0 en esp+4, a1 en esp+8). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001DD340(uint32_t a0, uint32_t a1)
{
    U32(0x0041AEC4, 0) = a1;
    uint32_t res = fn_001E1390(U32(0x003C0DE4, 0), U32(0x003C0DFC, 0), 0x10, U32(0x003C0E00, 0), 0x0041AEA0, 0x0004000E);
    uint32_t ecx = U32(0x0041AEC4, 0);
    U32(0x00759660, ecx) = res;
    if (res == 0) {
        return 0;
    }
    U32(0x0075971C, 0) = 0x0075971C;
    U32(0x00759720, 0) = 0x0075971C;
    U32(0x0041AEC8, 0)++;
    return a0;
}
