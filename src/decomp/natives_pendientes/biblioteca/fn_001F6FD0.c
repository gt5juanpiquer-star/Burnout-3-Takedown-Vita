// @difftest args=s0:ptr ret=u32 calls=fn_001FF140:s0,s1:ptr
/* 0x001F6FD0 — inicializa o asigna e inicializa una estructura de 0x48 bytes: si s0_0 es 0,
 * reserva memoria mediante fn_001FF140(0x48, 0x30808) y marca +0x30 con 2; si no, marca
 * +0x30 con 1; a continuación pone a cero varios campos (incluido +0x30), pone +0x2C a 1 y
 * devuelve el puntero al objeto. Convención: cdecl, puntero en la pila (esp + 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001F6FD0(uint32_t s0_0)
{
    if (s0_0 == 0) {
        s0_0 = fn_001FF140(0x48, 0x30808);
        U32(s0_0, 0x30) = 2;
    } else {
        U32(s0_0, 0x30) = 1;
    }
    U32(s0_0, 0x0C) = 0;
    U32(s0_0, 0x08) = 0;
    U32(s0_0, 0x00) = 0;
    U32(s0_0, 0x04) = 0;
    U32(s0_0, 0x40) = 0;
    U32(s0_0, 0x24) = 0;
    U32(s0_0, 0x10) = 0;
    U32(s0_0, 0x1C) = 0;
    U32(s0_0, 0x14) = 0;
    U32(s0_0, 0x20) = 0;
    U32(s0_0, 0x30) = 0;
    U32(s0_0, 0x34) = 0;
    U32(s0_0, 0x2C) = 1;
    return s0_0;
}
