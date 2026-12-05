// @difftest args=esi:k400000 ret=u32 calls=fn_001A9D90:ebx
/* 0x001A9CD0 — inicializa las vtables de varios subobjetos de una estructura grande:
 * delega en fn_001A9D90 el subobjeto en +0x3C910, asigna vtables individuales
 * (+0x12B260, +0x12B7D0, +0x12DFB0) y las de dos arrays de 5 elementos cada uno
 * (+0x130790 con zancada 0x2470 a 0x003B1534, y +0x13BDC0 con zancada 0x1AB0 a 0x003B1510);
 * devuelve el puntero recibido. Convención: objeto en ESI, retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001A9CD0(uint32_t esi)
{
    fn_001A9D90(esi + 0x3C910);

    U32(esi, 0x12B260) = 0x003B155C;
    U32(esi, 0x12B7D0) = 0x003B1598;
    U32(esi, 0x12DFB0) = 0x003B1598;

    U32(esi, 0x130790) = 0x003B1534;
    U32(esi, 0x132C00) = 0x003B1534;
    U32(esi, 0x135070) = 0x003B1534;
    U32(esi, 0x1374E0) = 0x003B1534;
    U32(esi, 0x139950) = 0x003B1534;

    U32(esi, 0x13BDC0) = 0x003B1510;
    U32(esi, 0x13D870) = 0x003B1510;
    U32(esi, 0x13F320) = 0x003B1510;
    U32(esi, 0x140DD0) = 0x003B1510;
    U32(esi, 0x142880) = 0x003B1510;

    return esi;
}
