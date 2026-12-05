// @difftest args=s0:u32,s1:idx ret=u32 calls=fn_001E1390:s0,s1,s2,s3,s4,s5
/* 0x001DEDD0 — reserva un bloque de 36 bytes mediante fn_001E1390, guarda el puntero
 * resultante en la tabla global 0x00759660 en el desplazamiento a1 y, si la reserva
 * tiene éxito, incrementa el contador 0x0041AF4C y devuelve a0; si falla devuelve 0.
 * Convención: cdecl (argumentos en pila, ret 0). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001DEDD0(uint32_t a0, uint32_t a1)
{
    U32(0x0041AF48, 0) = a1;
    uint32_t r = fn_001E1390(0x24, U32(0x003C0EE8, 0), 4, U32(0x003C0EEC, 0), 0x0041AF50, 0x00040404);
    uint32_t ecx = U32(0x0041AF48, 0);
    U32(0x00759660, ecx) = r;
    if (!r) {
        return 0;
    }
    U32(0x0041AF4C, 0)++;
    return a0;
}
