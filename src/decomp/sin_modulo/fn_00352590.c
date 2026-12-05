// VERIFICADA A MANO (locales de pila pasados por puntero a fn_00352430)
/* 0x00352590 — rellena una descripción de 0x1C bytes en ESI a partir del recurso EDI: [+0]=byte EDI+0xD, [+4]=fn_0034CC90(EDI), [+8]=0 (o, si EBX==0, 1/2 según los bits 7/6 de la tabla 0x35C1A8), [+0x10]=[ctx+0x196C] si EDI+4 coincide con el de [ctx+0x1A14] o 0x11; llama a fn_00352430(EBX, EDI, &L0,&L1,&L4,&L3,&L2) y guarda L0 en +0x14, L1 en +0x18, L2 en +0xC. Registros ocultos: EBX, ESI, EDI. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t fn_00352430(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00352590(uint32_t ebx, uint32_t esi, uint32_t edi)
{
    uint32_t sp = xb_pila_sp;
    uint32_t l = xb_local(0x14);
    uint32_t g, edx, r;
    U32(esi, 0) = U8(edi, 0xD);
    U32(esi, 4) = fn_0034CC90(edi);
    U32(esi, 8) = 0;
    if (ebx == 0) {
        uint8_t b = U8(0x0035C1A8, U8(edi, 0xD));
        if (b & 0x80)
            U32(esi, 8) = 1;
        else if (b & 0x40)
            U32(esi, 8) = 2;
    }
    g = U32(0x0035FEE8, 0);
    edx = U32(g, 0x1A14);
    if (U32(edi, 4) == U32(edx, 4))
        U32(esi, 0x10) = U32(g, 0x196C);
    else
        U32(esi, 0x10) = 0x11;
    fn_00352430(ebx, edi, l, l + 4, l + 0x10, l + 0xC, l + 8);
    U32(esi, 0x14) = U32(l, 0);
    U32(esi, 0x18) = U32(l, 4);
    U32(esi, 0xC) = U32(l, 8);
    r = U32(l, 4);
    xb_local_fin(sp);
    return r;
}
