// @difftest args=s0:u32,s1:idx ret=u32 calls=fn_001E1370:s0,s1,s2,s3
/* 0x001EE050 — inicializa un descriptor en 0x00759660 + a2: guarda a2 en 0x0075E478 y, si el
 * contador 0x0075E47C es cero, inicializa recursos llamando a fn_001E1370(0xC, 0x32, 4, 0x40502)
 * y guardando el resultado en 0x0041B668 (si devuelve 0, retorna 0); tras ello o si ya estaba
 * inicializado, escribe los campos del descriptor, incrementa 0x0075E47C y devuelve a1.
 * Convención: cdecl en pila (s0 = a1, s1 = a2), retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001EE050(uint32_t a1, uint32_t a2)
{
    U32(0x0075E478, 0) = a2;
    if (U32(0x0075E47C, 0) == 0) {
        uint32_t res = fn_001E1370(0xC, 0x32, 4, 0x40502);
        U32(0x0041B668, 0) = res;
        if (res == 0) return 0;
        a2 = U32(0x0075E478, 0);
    }
    uint32_t base = a2 + 0x00759660;
    U16(base, 0x00) = 1;
    U8(base, 0x08) = 3;
    U8(base, 0x09) = 4;
    U8(base, 0x0A) = 5;
    U8(base, 0x0C) = 1;
    U32(0x0075E47C, 0)++;
    U8(base, 0x10) = 2;
    U8(base, 0x18) = 6;
    U8(base, 0x28) = 4;
    U8(base, 0x29) = 8;
    U8(base, 0x2A) = 0;
    U8(base, 0x2B) = 1;
    U8(base, 0x2C) = 2;
    U8(base, 0x2D) = 0x10;
    return a1;
}
