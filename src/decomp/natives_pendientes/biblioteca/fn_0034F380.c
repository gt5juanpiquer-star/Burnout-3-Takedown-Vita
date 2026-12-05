// @difftest args=eax:u32,ebx:u32 ret=u32 globales=D_0035FEE8:ptr,D_0035FEF0:u32,D_00360D9C:idx4 campos=D_0035FEE8+0:ptr,D_0035FEE8+4:ptr,D_0035FEE8+0x794:ptr,D_0035FEE8+0x798:u32,D_0035FEE8+0x79C:u32 calls=fn_00351C80:s0,s1:pop:ptr|fn_00355C40:eax,esi:ptr min=150
/* 0x0034F380 — fija el estado de render D3D en el buffer de órdenes: si EAX≠0, guarda EAX-1 como objeto actual [ctx+0x794] (EAX en +0x798), marca sucios 0x70 y, si cambian los bits 0x13 del campo +4 respecto al anterior, marca 0x1000 y escribe un bloque de 12 bytes (0x81E94, 6, bit 0). Siempre escribe un bloque de 8 bytes (0x41EA0, EBX) y guarda EBX en [ctx+0x79C]. Devuelve el cursor. EAX y EBX son registros ocultos. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0034F380(uint32_t eax, uint32_t ebx)
{
    uint32_t esi = U32(0x0035FEE8, 0);
    if (eax) {
        uint32_t ecx = U32(U32(esi, 0x794), 4);
        uint32_t edi = eax - 1;
        U32(esi, 0x794) = edi;
        U32(esi, 0x798) = eax;
        U32(0x0035FEF0, 0) |= 0x70;
        if ((U32(edi, 4) ^ ecx) & 0x13) {
            U32(0x0035FEF0, 0) |= 0x1000;
            eax = U32(esi, 0);
            if (!(eax < U32(esi, 4))) {
                uint32_t lim = U32(0x00360D9C, 0);
                eax = fn_00351C80(lim >> 1, lim);
            }
            eax = fn_00355C40(eax, esi);
            U32(eax, 0) = 0x00081E94;
            U32(eax, 4) = 6;
            U32(eax, 8) = U32(edi, 4) & 1;
            eax += 0xC;
            U32(esi, 0) = eax;
        }
    }
    eax = U32(esi, 0);
    if (!(eax < U32(esi, 4))) {
        uint32_t lim = U32(0x00360D9C, 0);
        eax = fn_00351C80(lim >> 1, lim);
    }
    U32(eax, 0) = 0x00041EA0;
    U32(eax, 4) = ebx;
    eax += 8;
    U32(esi, 0) = eax;
    U32(esi, 0x79C) = ebx;
    return eax;
}
