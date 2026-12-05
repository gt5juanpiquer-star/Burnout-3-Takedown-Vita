// @difftest args=s0:u32,s1:u32,s2:ptr ret=u32
/* 0x001D5125 — calcula un tamaño o desplazamiento a partir de los campos de cabecera
 * anteriores al puntero pasado en el tercer argumento de pila ([esp + 0xC]): comprueba el byte de
 * flags en p - 0xB; si el bit 1 no está activo retorna 0xFFFFFFFF (-1); si el bit 8 está activo
 * retorna el dword en p - 0x18 menos el word en p - 0x10; en caso contrario retorna el word en
 * p - 0x10 desplazado 4 bits a la izquierda menos el byte en p - 0xA.
 * Convención: stdcall con 3 argumentos en la pila (ret 0xC; los dos primeros argumentos no se usan). */
#include "decomp/decomp.h"

uint32_t fn_001D5125(uint32_t a0, uint32_t a1, uint32_t p)
{
    uint8_t flags = U8(p - 0xB, 0);
    if (!(flags & 1)) {
        return 0xFFFFFFFFu;
    }
    if (flags & 8) {
        return U32(p - 0x18, 0) - (uint32_t)U16(p - 0x10, 0);
    }
    return ((uint32_t)U16(p - 0x10, 0) << 4) - (uint32_t)U8(p - 0xA, 0);
}
