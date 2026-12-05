// @difftest args=esi:k400000 ret=u32 calls=fn_000159C0:ecx
/* 0x00015850 — inicializa el objeto de la partida (ESI): vtables 0x003A9B0C en +0x7104/+0x7224/+0x7344/+0x7464, 0x003A942C en +0x83F0, dos subobjetos en +0x28980 y +0x295D0
 * (paso 0xC50, fn_000159C0 con ECX = subobjeto), vtable 0x003AA138 en +0x2CE68, campos +0x2D0E0 = 4, +0x2D0D0 = 0, +0x2D0CC = 0 y
 * el resto de vtables de componentes (+0x2D0F0 … +0x2E0D0). Devuelve el objeto (mov eax, esi). Convención: objeto en ESI.
 * OJO: el inventario daba 162 bytes y la función mide 367; la versión anterior se quedaba en +0x2D5F8 y devolvía void. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00015850(uint32_t o)
{
    uint32_t p;
    int i;

    U32(o, 0x7104) = 0x003A9B0C;
    U32(o, 0x7224) = 0x003A9B0C;
    U32(o, 0x7344) = 0x003A9B0C;
    U32(o, 0x7464) = 0x003A9B0C;
    U32(o, 0x83F0) = 0x003A942C;

    p = o + 0x28980;
    for (i = 0; i < 2; i++) {
        fn_000159C0(p);
        p += 0xC50;
    }

    U32(o, 0x2CE68) = 0x003AA138;
    U32(o, 0x2D0E0) = 4;
    U32(o, 0x2D0D0) = 0;
    U8(o, 0x2D0CC) = 0;
    U32(o, 0x2D0F0) = 0x003A9550;
    U32(o, 0x2D2C0) = 0x003A9C64;
    U32(o, 0x2D430) = 0x003AA118;
    U32(o, 0x2D5F8) = 0x003A9C7C;
    U32(o, 0x2D7C8) = 0x003AA0F4;
    U32(o, 0x2D9A0) = 0x003AA4F0;
    U32(o, 0x2D9EC) = 0x003A9DB0;
    U32(o, 0x2DA38) = 0x003A96B8;
    U32(o, 0x2DA88) = 0x003A9B38;
    U32(o, 0x2DAFC) = 0x003A9440;
    U32(o, 0x2DB54) = 0x003A9EE0;
    U32(o, 0x2DBAC) = 0x003A9A00;
    U32(o, 0x2DC04) = 0x003A9570;
    U32(o, 0x2DC5C) = 0x003AA600;
    U32(o, 0x2DCB4) = 0x003AA180;
    U32(o, 0x2DD00) = 0x003A9CA0;
    U32(o, 0x2DD74) = 0x003A9FF0;
    U32(o, 0x2DDD8) = 0x003A98D0;
    U32(o, 0x2DE5C) = 0x003AA3D0;
    U32(o, 0x2DED0) = 0x003AA2B8;
    U32(o, 0x2DF44) = 0x003A97C8;
    U32(o, 0x2E068) = 0x003AA158;
    U32(o, 0x2E070) = 0x003A9EBC;
    U32(o, 0x2E0D0) = 0x003A9690;
    U32(o, 0x2E070) = 0x003A9EBC;
    U32(o, 0x2E0D0) = 0x003A9690;
    return o;
}
