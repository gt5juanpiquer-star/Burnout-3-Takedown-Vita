// @difftest args=s0:u32 ret=u32 globales=D_0035FEE8:ptr,D_00360D9C:idx4,D_00360180:u32,D_0036017C:u32,D_00360138:u32,D_0036013C:u32 campos=D_0035FEE8+0x1A08:u32 calls=fn_00351C80:s0,s1:pop:ptr
/* 0x00354FC0 — guarda s0 en [0x00360138] y escribe en el buffer D3D la cuaterna (0x00041D84, flags, 0x0004032C, s0 != 0 && [ctx+0x1A08] != 0 ? 1 : 0) (cursor += 16, pidiendo espacio con fn_00351C80 si hace falta); flags = 2 si [0x00360180] != 0, más 1 si [0x0036017C] != 0 y ([0x00360138] == 0 o [0x0036013C] == 0x1E00). Devuelve el cursor. stdcall (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00354FC0(uint32_t a)
{
    uint32_t esi = U32(0x0035FEE8, 0);
    uint32_t eax, ecx;
    U32(0x00360138, 0) = a;
    eax = U32(esi, 0);
    if (!(eax < U32(esi, 4))) {
        uint32_t lim = U32(0x00360D9C, 0);
        eax = fn_00351C80(lim >> 1, lim);
    }
    ecx = (U32(0x00360180, 0) != 0) ? 2 : 0;
    if (U32(0x0036017C, 0) != 0) {
        if (U32(0x00360138, 0) == 0 || U32(0x0036013C, 0) == 0x1E00)
            ecx |= 1;
    }
    U32(eax, 0) = 0x00041D84;
    U32(eax, 4) = ecx;
    U32(eax, 8) = 0x0004032C;
    U32(eax, 12) = (a != 0 && U32(esi, 0x1A08) != 0) ? 1 : 0;
    eax += 16;
    U32(esi, 0) = eax;
    return eax;
}
