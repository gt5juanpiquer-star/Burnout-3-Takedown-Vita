// @difftest args= ret=u32 globales=D_0035FEE8:ptr,D_00360D9C:idx4 campos=D_0035FEE8+0:ptr,D_0035FEE8+4:ptr calls=fn_00351C80:s0,s1:pop:ptr|fn_0034F420:eax
/* 0x00353300 — escribe en el buffer de órdenes D3D dos bloques de estado fijos (0x3C bytes cada uno: cabeceras 0xC0180 y 0x409FC con sus valores por defecto) reservando espacio con fn_00351C80 cuando se agota, y termina con una llamada de cola a fn_0034F420(0). Devuelve su resultado. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0034F420(uint32_t eax);

uint32_t fn_00353300(void)
{
    uint32_t esi = U32(0x0035FEE8, 0);
    uint32_t eax = U32(esi, 0), lim;
    if (!(eax < U32(esi, 4))) {
        lim = U32(0x00360D9C, 0);
        eax = fn_00351C80(lim >> 1, lim);
    }
    U32(eax, 0) = 0x000C0180;
    U32(eax, 4) = 2;
    U32(eax, 8) = 3;
    U32(eax, 0xC) = 3;
    U32(eax, 0x10) = 0x00180190;
    U32(eax, 0x14) = 4;
    U32(eax, 0x18) = 9;
    U32(eax, 0x1C) = 0xA;
    U32(eax, 0x20) = 3;
    U32(eax, 0x24) = 3;
    U32(eax, 0x28) = 8;
    U32(eax, 0x2C) = 0x000401A8;
    U32(eax, 0x30) = 0xC;
    U32(eax, 0x34) = 0x00041D6C;
    U32(eax, 0x38) = 0;
    eax += 0x3C;
    U32(esi, 0) = eax;
    if (!(eax < U32(esi, 4))) {
        lim = U32(0x00360D9C, 0);
        eax = fn_00351C80(lim >> 1, lim);
    }
    U32(eax, 0) = 0x000409FC;
    U32(eax, 4) = 1;
    U32(eax, 0xC) = 0;
    U32(eax, 0x10) = 0;
    U32(eax, 0x14) = 0;
    U32(eax, 8) = 0x00100A50;
    U32(eax, 0x18) = 0x3F800000u;
    U32(eax, 0x1C) = 0x000416BC;
    U32(eax, 0x20) = 1;
    U32(eax, 0x24) = 0x00041E78;
    U32(eax, 0x28) = 0x00210000;
    U32(eax, 0x2C) = 0x00041D80;
    U32(eax, 0x30) = 1;
    U32(eax, 0x34) = 0x00041E68;
    U32(eax, 0x38) = 0x7F800000u;
    eax += 0x3C;
    U32(esi, 0) = eax;
    return fn_0034F420(0);
}
