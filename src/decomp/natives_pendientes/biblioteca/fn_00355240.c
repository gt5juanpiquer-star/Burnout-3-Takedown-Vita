// @difftest args=s0:u32 ret=u32 globales=D_0035FEE8:ptr,D_00360D9C:idx4 calls=fn_00351C80:s0,s1:pop:ptr|fn_00355E40:edx,s0:pop
/* 0x00355240 — guarda s0 en [0x00360178]; con el cursor [esi] del contexto D3D ([0x0035FEE8]) y su límite [esi+4]: si el cursor ha llegado al límite pide más espacio con fn_00351C80(lim/2, lim) (lim = [0x00360D9C]); después fn_00355E40(EDX = cursor, esi) deja el cursor nuevo en [esi] y lo devuelve. Convención: stdcall, s0 en la pila (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00355240(uint32_t a)
{
    uint32_t esi = U32(0x0035FEE8, 0);
    uint32_t eax;
    U32(0x00360178, 0) = a;
    eax = U32(esi, 0);
    if (!(eax < U32(esi, 4))) {
        uint32_t lim = U32(0x00360D9C, 0);
        eax = fn_00351C80(lim >> 1, lim);
    }
    eax = fn_00355E40(eax, esi);
    U32(esi, 0) = eax;
    return eax;
}
