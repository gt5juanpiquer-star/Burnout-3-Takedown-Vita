// @difftest args=eax:ptr,ecx:u32 ret=u32 campos=a0+0:ptr,a0+4:u32,a0+8:u32,a0+0x1B4:u32,a0+0x1B8:idx2,a0+0x1D0:idx2
/* 0x003578F8 — ajusta la posición de pantalla ECX con el contexto EAX (base de registros en [eax]): si [eax+0x1B8] == 0, resta la mitad de [eax+4] cuando el bit 24 de [eax+0x1B4] está activo, el modo ([eax+8] & 0xC0000000) no es 0x80000000 y [eax+0x1D0] == 0, o resta [eax+4] entero cuando el modo es 0x80000000, el bit 21 de [eax+0x1B4] está activo y [eax+0x1D0] == 0; escribe el valor en base+0x600800. Registros: EAX = contexto, ECX = posición. Devuelve la base de registros si escribe y el contexto EAX si no. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_003578F8(uint32_t eax, uint32_t ecx)
{
    uint32_t base = U32(eax, 0);
    uint32_t edi = ecx;
    uint32_t libre = (U32(eax, 0x1D0) == 0);
    if (U32(eax, 0x1B8) != 0)
        return eax;
    {
        uint32_t esi = U32(eax, 0x1B4);
        uint32_t modo = U32(eax, 8) & 0xC0000000u;
        if ((esi & 0x1000000) && modo != 0x80000000u && libre)
            edi -= U32(eax, 4) >> 1;
        else if (modo == 0x80000000u && (esi & 0x200000) && libre)
            edi -= U32(eax, 4);
    }
    U32(base, 0x600800) = edi;
    return base;
}
