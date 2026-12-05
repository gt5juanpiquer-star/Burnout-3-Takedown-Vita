// @difftest args=s0:ptr,s1:u32,s2:ptr ret=u32 calls=fn_001FC3C0:s0
/* 0x001FB390 — inicializa la estructura interna de audio/voz en ebp + 0x28 (limpia 100 bytes a cero,
 * llama a fn_001FC3C0 y configura frecuencias y parámetros por defecto, copiando los bits 0x18 del
 * primer byte de a2 al offset +0x62); devuelve el puntero al objeto (ebp).
 * Convención: cdecl, argumentos en la pila (s0 = objeto, s1 = sin usar, s2 = fuente de flags). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001FB390(uint32_t a0, uint32_t a1, uint32_t a2)
{
    uint32_t esi = a0 + 0x28;
    int i;
    for (i = 0; i < 25; i++) {
        U32(esi, i * 4) = 0;
    }
    U32(esi, 4) = 0;
    U32(esi, 0) = 0;
    fn_001FC3C0(a0);
    uint8_t cl = U8(a2, 0) & 0x18;
    U8(esi, 0x63) = 0;
    U32(esi, 0x4C) = 0;
    U32(esi, 0x44) = 0;
    U32(esi, 0x48) = 0;
    U8(esi, 0x5C) = 0x7F;
    U8(esi, 0x5F) = 0x7F;
    U8(esi, 0x60) = 0x7F;
    U32(esi, 0x38) = 0;
    U8(esi, 0x62) = cl;
    U32(esi, 0x50) = 0x46AC4400;
    U8(esi, 0x5D) = 0xFF;
    U32(esi, 0x54) = 0x3F800000;
    U32(esi, 0x58) = 0x461C4000;
    return a0;
}
