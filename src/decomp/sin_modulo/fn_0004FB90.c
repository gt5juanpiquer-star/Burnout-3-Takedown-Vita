// @difftest args=esi:ptr,edi:u32,eax:u32,ecx:u32,s0:u8 ret=u8 calls=fn_0004E310:eax,ecx,s0,s1,s2,s3,s4:pop|fn_001C6C10:eax,ecx,s0:pop
/* 0x0004FB90 — arranca un efecto e (sobre el objetivo t): lo prepara con fn_0004E310(t, 1, e, 1, 0,
 * c, a) (reenvía los ECX y EAX con los que llega), guarda el modo m (+0x30), el objetivo (+0x28) y
 * +0x2C = −1, y reserva su voz (+0x20) con fn_001C6C10(id +0x10, bloque del banco (+4, índice
 * +0x1C, 0x70 bytes, +0x14), +8). Devuelve 1. Convención: e en ESI, t en EDI, a en EAX, c en ECX,
 * m en la pila (ret 4); devuelve AL. */
/* NOMBRE: (sin nombre) — | 0x003FDF70 | FUN_0004F990 | 0 | top-centre | */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint8_t fn_0004FB90(uint32_t e, uint32_t t, uint32_t a, uint32_t c, uint8_t m)
{
    XB_COV(211);
    XB_SIN_ENT("fn_0004FB90"); /* SINENT */
    uint32_t b;
    int32_t id;
    fn_0004E310(t, 1, e, 1, 0, c, a);
    b = (uint32_t)S8(e, 0x1C) * 0x70 + U32(e, 4) + 0x14;
    id = S16(e, 0x10);
    U8(e, 0x30) = m;
    U32(e, 0x28) = t;
    U32(e, 0x2C) = 0xFFFFFFFFu;
    U32(e, 0x20) = fn_001C6C10((uint32_t)id, b, U32(e, 8));
    return 1;
}
