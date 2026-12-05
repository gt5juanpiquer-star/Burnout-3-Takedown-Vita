// @difftest args=ecx:ptr,s0:u32 ret=s32 calls=fn_0033C63F:ecx,s0:pop|fn_003492A5:ecx,s0:pop
/* 0x00339CD3 — inicializa un objeto llamando a fn_0033C63F; si falla (< 0), propaga el error;
 * si tiene éxito, llama a fn_003492A5 con 0x02000000, inicializa dos cabeceras de lista circular
 * en +0xD38 y +0xD40, fija el campo +0xD36 a 0x400 y devuelve 0.
 * Convención: thiscall (ECX), argumento en la pila (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

int32_t fn_00339CD3(uint32_t o, uint32_t a)
{
    int32_t r = fn_0033C63F(o, a);
    if (r < 0) return r;
    fn_003492A5(o, 0x02000000);
    U32(o, 0xD3C) = o + 0xD38;
    U32(o, 0xD38) = o + 0xD38;
    U32(o, 0xD44) = o + 0xD40;
    U32(o, 0xD40) = o + 0xD40;
    U16(o, 0xD36) = 0x400;
    return 0;
}
