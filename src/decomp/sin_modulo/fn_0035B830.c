// @difftest args=ecx:u32,edx:u32,edi:idx6 ret=u32 globales=D_0035E9C8:u32*4,D_0035DA48:u32 min=500
/* 0x0035B830 — calcula el valor de configuración de un combinador/mezcla D3D a partir de ECX, EDX y EDI: según el caso EDI & 0xF (0..5) obtiene un código esi (0: 4; 1: 0xC, o 4 si EDX tiene el bit 4; 2: tabla [0x0035E9C8 + (EDX&3)*4] → -1 si es 0 y (EDX&3)+8 si no; 3: 1; 4: 5 y marca 0x40 en [0x0035DA48]; 5: 0xD), y devuelve ((((ECX|EDX|EDI)>>1)&0x10) | (((ECX^EDI)&0x10)<<1) | (ECX&0x40) | esi) << ((ECX>>13)&0x78). Registros: ECX, EDX, EDI. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0035B830(uint32_t ecx, uint32_t edx, uint32_t edi)
{
    uint32_t esi = 0, eax, t;
    switch (edi & 0xF) {
    case 0:
        esi = 4;
        break;
    case 1:
        esi = (edx & 0x10) ? 4 : 0xC;
        break;
    case 2:
        eax = edx & 3;
        esi = U32(0x0035E9C8 + eax * 4, 0);
        esi = (esi == 0) ? 0xFFFFFFFFu : eax + 8;
        break;
    case 3:
        esi = 1;
        break;
    case 4:
        U32(0x0035DA48, 0) |= 0x40;
        esi = 5;
        break;
    case 5:
        esi = 0xD;
        break;
    default:
        return 0;
    }
    eax = ((ecx | edx | edi) >> 1) & 0x10;
    t = ((ecx ^ edi) & 0x10) << 1;
    eax |= t;
    eax |= ecx & 0x40;
    eax |= esi;
    return eax << (((ecx >> 13) & 0x78) & 31);      /* shl por CL: el x86 enmascara el contador a 5 bits */
}
