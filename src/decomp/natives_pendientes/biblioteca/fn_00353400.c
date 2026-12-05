// @difftest args= ret=u32 globales=D_0035FEE8:ptr,D_00360D9C:idx4 campos=D_0035FEE8+0:ptr,D_0035FEE8+4:ptr,D_0035FEE8+0x192C:u32,D_0035FEE8+0x1930:u32,D_0035FEE8+0x194C:u32 calls=fn_00351C80:s0,s1:pop:ptr|fn_00353300: min=100
/* 0x00353400 — restablece el estado de material/luces D3D: escribe en el buffer de órdenes un bloque de 0x64 bytes (cabeceras 0x40000, 0x42000…, 0x42180, 0x442FC, 0x86184, 0x1C4184 con sus valores), pone a cero las dos tablas de 8 palabras [ctx+0x194C] y [ctx+0x192C], deja [ctx+0x1930]=3 y avanza el cursor, terminando con una llamada de cola a fn_00353300(). Devuelve su resultado. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00353300(void);

uint32_t fn_00353400(void)
{
    uint32_t esi = U32(0x0035FEE8, 0);
    uint32_t b = U32(esi, 0), lim, i;
    if (!(b < U32(esi, 4))) {
        lim = U32(0x00360D9C, 0);
        b = fn_00351C80(lim >> 1, lim);
    }
    U32(b, 0) = 0x00040000;
    U32(b, 4) = 0xD;
    U32(b, 8) = 0x00042000;
    U32(b, 0xC) = 0xE;
    U32(b, 0x10) = 0x00044000;
    U32(b, 0x14) = 0x10;
    U32(b, 0x18) = 0x00046000;
    U32(b, 0x1C) = 0x11;
    U32(b, 0x20) = 0x0004A000;
    U32(b, 0x24) = 0x12;
    U32(b, 0x28) = 0x00042180;
    U32(b, 0x2C) = 7;
    U32(b, 0x30) = 0x000442FC;
    U32(b, 0x34) = 3;
    for (i = 0; i < 8; i++)
        U32(esi, 0x194C + i * 4) = 0;
    for (i = 0; i < 8; i++)
        U32(esi, 0x192C + i * 4) = 0;
    U32(esi, 0x1930) = 3;
    U32(b, 0x38) = 0x00086184;
    U32(b, 0x3C) = 3;
    U32(b, 0x40) = 0xB;
    U32(b, 0x44) = 0x001C4184;
    U32(b, 0x48) = 0x19;
    U32(b, 0x4C) = 0x19;
    U32(b, 0x50) = 0x19;
    U32(b, 0x54) = 0x19;
    U32(b, 0x58) = 0x19;
    U32(b, 0x5C) = 0x19;
    U32(b, 0x60) = 0x11;
    U32(esi, 0) = b + 0x64;
    return fn_00353300();
}
