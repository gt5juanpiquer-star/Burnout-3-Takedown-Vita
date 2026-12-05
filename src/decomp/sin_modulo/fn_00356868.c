// @difftest args=edx:ptr,s0:u32,s1:ptr ret=u32 calls=fn_0035ABCE:eax,edx,s0,s1,s2:pop
/* 0x00356868 — inicializa campos a cero (+0x100, +0x104, +0x110, +0x118), avanza el puntero de
 * buffer en +0x160 sumando 0x37F y guarda el puntero previo en +0x10C; llama a fn_0035ABCE con
 * dicho puntero, 8, 0x80, 0x80 y a1; escribe en *out el valor empaquetado ((+0x100 + 0x80) << 16) + (+0)
 * y devuelve 1.
 * Convención: objeto en EDX, a1 y out en la pila (ret 8). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00356868(uint32_t o, uint32_t a1, uint32_t out)
{
    uint32_t c;
    U32(o, 0x100) = 0;
    U32(o, 0x104) = 0;
    U32(o, 0x110) = 0;
    U32(o, 0x118) = 0;
    c = U32(o, 0x160);
    U32(o, 0x160) = c + 0x37F;
    U32(o, 0x10C) = c;
    fn_0035ABCE(8, o, 0x80, 0x80, a1);
    U32(out, 0) = ((U32(o, 0x100) + 0x80) << 16) + U32(o, 0);
    return 1;
}
