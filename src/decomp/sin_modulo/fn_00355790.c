// @difftest args=s0:idx16,s1:u32 ret=u32 globales=D_0035FEE8:ptr,D_00360D9C:idx4,D_0035FEF0:u32 campos=D_0035FEE8+0x950:u32 calls=fn_00351C80:s0,s1:pop:ptr
/* 0x00355790 — fija el modo de la unidad de texturas idx con el valor v (formato en los 16 bits altos): guarda v en [0x0035D8A8 + idx*0x80]; si los bits altos no son 0 emite en el buffer D3D el par (0x00041964 + idx*4, 0xFF000000) y elige el código de filtro (0x2400, 0x8511 para tipo 1, 0x8512 para tipo 3, 0x2401 para tipos mayores); escribe el byte [0x003F8021 + idx] = (v o idx) + 9 y la terna de órdenes ((idx + 0xC03C) << 4, código, código, código); actualiza el mapa de bits [ctx+0x950] (bit idx = tipo 1 o 3) y marca 0x47F en [0x0035FEF0] (más 0x200 si el mapa estaba vacío y el bit nuevo es 1). Devuelve las banderas [0x0035FEF0]. stdcall (ret 8). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00355790(uint32_t idx, uint32_t v)
{
    uint32_t esi = U32(0x0035FEE8, 0);
    uint32_t eax, edx = 0, ebp = 0, bits, sh = idx & 31, ebx, loc18 = v, antes;
    U32(0x0035D8A8 + (idx << 7), 0) = v;
    eax = U32(esi, 0);
    if (!(eax < U32(esi, 4))) {
        uint32_t lim = U32(0x00360D9C, 0);
        eax = fn_00351C80(lim >> 1, lim);
    }
    ebx = v & 0xFFFF0000u;
    if (ebx != 0) {
        U32(eax, 0) = 0x00041964 + idx * 4;
        U32(eax, 4) = 0xFF000000u;
        eax += 8;
        loc18 = idx;
        if (ebx > 0x30000) {
            ebp = 0x2401;
        } else if (ebx == 0x30000) {
            ebp = 0x8512;
            edx = 1;
        } else if (ebx == 0x10000) {
            ebp = 0x8511;
            edx = 1;
        } else {
            ebp = 0x2400;
        }
    }
    U8(0x003F8021 + idx, 0) = (uint8_t)((uint8_t)loc18 + 9);
    U32(eax, 0) = (idx + 0xC03C) << 4;
    U32(eax, 4) = ebp;
    U32(eax, 8) = ebp;
    U32(eax, 12) = ebp;
    eax += 16;
    U32(esi, 0) = eax;
    antes = U32(esi, 0x950);
    if (antes == 0 && edx != 0)
        U32(0x0035FEF0, 0) |= 0x200;
    bits = U32(esi, 0x950);
    U32(esi, 0x950) = ((~(1u << sh)) & bits) | (edx << sh);
    U32(0x0035FEF0, 0) |= 0x47F;
    return U32(0x0035FEF0, 0);
}
