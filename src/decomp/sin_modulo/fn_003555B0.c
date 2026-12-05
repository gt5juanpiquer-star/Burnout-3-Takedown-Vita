// @difftest args=s0:u32 ret=u32 globales=D_0035FEE8:ptr,D_00360D9C:idx4,D_0036012C:u32,D_00360128:u32 calls=fn_00351C80:s0,s1:pop:ptr
/* 0x003555B0 — escribe en el buffer de órdenes D3D la terna (0x0008038C, s0, edx) donde edx es [0x00360128] si [0x0036012C] != 0 y s0 si no; avanza el cursor 12 bytes (pidiendo espacio con fn_00351C80 si hace falta), guarda s0 en [0x00360124] y devuelve el cursor. stdcall, s0 en la pila. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_003555B0(uint32_t a)
{
    uint32_t esi = U32(0x0035FEE8, 0);
    uint32_t eax = U32(esi, 0);
    uint32_t edx;
    if (!(eax < U32(esi, 4))) {
        uint32_t lim = U32(0x00360D9C, 0);
        eax = fn_00351C80(lim >> 1, lim);
    }
    edx = (U32(0x0036012C, 0) != 0) ? U32(0x00360128, 0) : a;
    U32(eax, 0) = 0x0008038C;
    U32(eax, 4) = a;
    U32(eax, 8) = edx;
    eax += 12;
    U32(esi, 0) = eax;
    U32(0x00360124, 0) = a;
    return eax;
}
