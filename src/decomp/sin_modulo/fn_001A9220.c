// @difftest args=eax:ptr ret=u8 calls=fn_001A0AF0:eax,s0,s1,s2,s3,s4:pop:u8 mascara=5:0xFF campos=a0+0x114:ptr
/* 0x001A9220 — avanza la partícula p (+0x114) del emisor o: fn_001A0AF0(p, &o+0x118, &o+0x11C,
 * &o+0x160, p+0x4C, bit 2 de p+0x4B) y, si ha terminado (AL) y tenía ese bit, borra p+0x48 y el
 * bit. El último argumento es un byte en un hueco de pila con basura en los bytes altos (el ECX de
 * la entrada): se compara solo el byte. Convención: o en EAX; fn_001A0AF0 recibe p en EAX y 5 en la
 * pila (ret 0x14); devuelve su AL. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint8_t fn_001A9220(uint32_t o)
{
    XB_COV(949);
    XB_SIN_ENT("fn_001A9220"); /* SINENT */
    uint32_t p = U32(o, 0x114);
    uint8_t b = (uint8_t)((U8(p, 0x4B) >> 2) & 1), r;
    r = fn_001A0AF0(p, o + 0x118, o + 0x11C, o + 0x160, U8(p, 0x4C), b);
    if (r && b) {
        U8(U32(o, 0x114), 0x48) = 0;
        U8(U32(o, 0x114), 0x4B) &= 0xFB;
    }
    return r;
}
