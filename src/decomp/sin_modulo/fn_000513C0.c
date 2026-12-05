// @difftest args=edi:ptr,eax:u32,ecx:u32,s0:u32 ret=u8 calls=fn_0004E310:eax,ecx,s0,s1,s2,s3,s4:pop|fn_0002DEF0:esi,s0:pop|fn_001588E0:s0,s1:u8 globales=D_004D23A0:ptr,D_004D5730:ptr,D_004D55DC:ptr
/* 0x000513C0 — inicializa un elemento de menú con botón: base común (fn_0004E310, tipo 3), borra
 * +0x20..+0x28, pone en +0x2C el texto "A_Button" (fn_0002DEF0 sobre D_004D23A0) y en +0x30 si el
 * coche actual (D_004D55DC, id en +8/+0xC) está en la tabla de fn_001588E0 cuando la pantalla
 * activa (D_004D5730+0x1BC) es D_004D55D0. Devuelve 1. Convención: elemento en EDI, a en EAX,
 * b en ECX, c en la pila (ret 4); devuelve AL. */
/* NOMBRE: (sin nombre) — - IMPACT TIME element: ctor `FUN_000511C0` (loads "A_Button" glyph by */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint8_t fn_000513C0(uint32_t o, uint32_t a, uint32_t b, uint32_t c)
{
    XB_COV(214);
    XB_SIN_ENT("fn_000513C0"); /* SINENT */
    uint32_t p;
    fn_0004E310(c, 1, o, 3, 0, b, a);
    U32(o, 0x24) = 0;
    U32(o, 0x20) = 0;
    U32(o, 0x28) = 0;
    U32(o, 0x2C) = fn_0002DEF0(U32(0x004D23A0, 0), 0x003AB6A0);
    U8(o, 0x30) = 0;
    p = U32(0x004D5730, 0);
    if (p && U32(p, 0x1BC) == 0x004D55D0 && (p = U32(0x004D55DC, 0)) != 0)
        U8(o, 0x30) = fn_001588E0(U32(p, 8), U32(p, 0xC));
    return 1;
}
