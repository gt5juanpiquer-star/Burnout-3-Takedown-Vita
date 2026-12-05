/* 0x003565BB — rellena campos de un contexto de GPU (EAX) a partir de los registros mapeados en la región apuntada por [eax]: [eax+0xA8] = (reg[0x1800] >> 16) & 0xFFFC, [eax+0xC0] = reg[0x1808] & 0xFF, [eax+0xAC] = reg[0x10020C], [eax+0xBC] = 0x00FE502A; devuelve 1. Registro: EAX = contexto. VERIFICADA A MANO (lee registros de GPU). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_003565BB(uint32_t eax)
{
    uint32_t regs = U32(eax, 0);
    U32(eax, 0xA8) = (U32(regs, 0x1800) >> 16) & 0xFFFC;
    U32(eax, 0xC0) = U32(regs, 0x1808) & 0xFF;
    U32(eax, 0xAC) = U32(regs, 0x10020C);
    U32(eax, 0xBC) = 0x00FE502A;
    return 1;
}
