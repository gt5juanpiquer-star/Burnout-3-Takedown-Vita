// @difftest args=s0:ptr,s1:u32,s2:u32,s3:u32,s4:u32,s5:u32,s6:u32,s7:u32,s8:u32,s9:u32 ret=u32
/* 0x0033671A — inicializa una estructura en a0 con los parámetros recibidos en la pila (y si a2
 * tiene alguno de los bits 0x703 activo, escribe también a5 y a6 en +0x18 y +0x1C), devolviendo
 * a0 en EAX. Convención: stdcall (10 argumentos en la pila, ret 0x28). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0033671A(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    U32(a0, 8) = a3;
    U32(a0, 0xC) = a4;
    U32(a0, 0) = a9;
    U32(a0, 0x10) = a7;
    U32(a0, 4) = a2;
    U32(a0, 0x14) = a8;
    if ((a2 & 3u) != 0 || (a2 & 0x700u) != 0) {
        U32(a0, 0x18) = a5;
        U32(a0, 0x1C) = a6;
    }
    return a0;
}
