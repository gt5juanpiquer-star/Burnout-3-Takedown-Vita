// @difftest args=s0:idx2 ret=u32 globales=D_0035FEE8:ptr,D_00360D9C:idx4,D_00360174:u32 campos=D_0035FEE8+0x1A04:ptr calls=fn_00351C80:s0,s1:pop:ptr
/* 0x003551C0 — con el contexto D3D ctx = [0x0035FEE8]: el modo es s0 si la propiedad (tabla [0x0035C1A8 + byte [[ctx+0x1A04]+0xD]] & 0x3C) vale 0x20 y 0 si no; si el modo difiere del bit 0 de [ctx+8], invierte ese bit y escribe en el buffer la cuaterna (0x00040110, 0, 0x00040100, (modo<<5)|8) (cursor += 16, pidiendo espacio con fn_00351C80 si hace falta) y devuelve el cursor; si no escribe, devuelve [ctx+8]. Siempre guarda s0 en [0x00360174]. stdcall (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_003551C0(uint32_t a)
{
    uint32_t edi = U32(0x0035FEE8, 0);
    uint32_t eax = U32(edi, 0x1A04);
    uint32_t esi = ((U8(0x0035C1A8 + U8(eax, 0xD), 0) & 0x3C) == 0x20) ? a : 0;
    eax = U32(edi, 8);
    if (esi != (eax & 1)) {
        uint32_t lim = U32(edi, 4);
        U32(edi, 8) = eax ^ 1;
        eax = U32(edi, 0);
        if (!(eax < lim)) {
            uint32_t l2 = U32(0x00360D9C, 0);
            eax = fn_00351C80(l2 >> 1, l2);
        }
        U32(eax, 0) = 0x00040110;
        U32(eax, 4) = 0;
        U32(eax, 8) = 0x00040100;
        U32(eax, 12) = (esi << 5) | 8;
        eax += 16;
        U32(edi, 0) = eax;
    }
    U32(0x00360174, 0) = a;
    return eax;
}
