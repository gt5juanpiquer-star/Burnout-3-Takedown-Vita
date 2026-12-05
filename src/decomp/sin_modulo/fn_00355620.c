// @difftest args=s0:u32 ret=u32 globales=D_0035FEE8:ptr,D_00360D9C:idx4,D_00360124:u32,D_0035FEF0:u32,D_0036012C:u32,D_00360128:u32 calls=fn_00351C80:s0,s1:pop:ptr|fn_003555B0:s0:pop
/* 0x00355620 — escribe en el buffer D3D el par (0x000417C4, s0) y avanza el cursor 8 bytes (pidiendo espacio con fn_00351C80 si hace falta); si s0 != 0 marca 0x9000 en [0x0035FEF0]; guarda s0 en [0x0036012C] y termina con una llamada de cola a fn_003555B0([0x00360124]) cuyo resultado devuelve. stdcall, s0 en la pila. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00355620(uint32_t a)
{
    uint32_t esi = U32(0x0035FEE8, 0);
    uint32_t eax = U32(esi, 0);
    uint32_t old;
    if (!(eax < U32(esi, 4))) {
        uint32_t lim = U32(0x00360D9C, 0);
        eax = fn_00351C80(lim >> 1, lim);
    }
    U32(eax, 0) = 0x000417C4;
    U32(eax, 4) = a;
    eax += 8;
    U32(esi, 0) = eax;
    if (a != 0)
        U32(0x0035FEF0, 0) |= 0x9000;
    old = U32(0x00360124, 0);
    U32(0x0036012C, 0) = a;
    return fn_003555B0(old);
}
