// @difftest args=esi:ptr,eax:u32,ecx:u32,s0:idx4 ret=u8 campos=a0+0x4:ptr,a0+0x1C:idx4,a0+0x10:idx16 calls=fn_0004E310:eax,ecx,s0,s1,s2,s3,s4:pop|fn_001C6C10:eax,ecx,s0:pop|fn_00050C70:s0,s1:pop
/* 0x00050BB0 — crea el marcador de un jugador (tipo 3 de fn_0004E310): lo enlaza al jugador j
 * (D_0073B650 + j·0x27E0, en +0x38), pone a 8 la entrada de su sprite (+0x10) en la tabla del cubo
 * (+0x2C de su bloque +0x14) y crea cinco sprites del mismo bloque y textura (fn_001C6C10): cuatro
 * con el índice del marcador (+0x20..+0x2C) y uno con el índice + 2 (+0x34); lo coloca (fn_00050C70
 * modo 2) y marca el menú (+4 → +0xE0). Devuelve 1. Convención: marcador en ESI, a en EAX, b en ECX,
 * j en la pila (ret 4). */
/* NOMBRE: (sin nombre) — | 0x003FF2C8 | FUN_000509B0 | 0 | top-centre | || the crash letterbox "blades" element 0x003FF2C8 (ctor `FUN_000509B0`, */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint8_t fn_00050BB0(uint32_t o, uint32_t a, uint32_t b, uint32_t j)
{
    XB_COV(212);
    XB_SIN_ENT("fn_00050BB0"); /* SINENT */
    uint32_t c, t, bl;
    int32_t n;
    fn_0004E310(j, 3, o, 6, 0, b, a);
    c = (uint32_t)S8(o, 0x1C) * 0x70;
    n = S16(o, 0x10);
    t = U32(U32(o, 4) + c, 0x28);
    bl = U32(o, 4) + c + 0x14;
    U32(o, 0x38) = j * 0x27E0 + 0x0073B650;
    U32(U32(bl, 0x2C), (uint32_t)n << 4) = 8;
    U32(o, 0x20) = fn_001C6C10((uint32_t)n, bl, t);
    U32(o, 0x24) = fn_001C6C10((uint32_t)n, bl, t);
    U32(o, 0x28) = fn_001C6C10((uint32_t)n, bl, t);
    U32(o, 0x2C) = fn_001C6C10((uint32_t)n, bl, t);
    U32(o, 0x34) = fn_001C6C10((uint32_t)(n + 2), bl, t);
    fn_00050C70(o, 2);
    U8(U32(o, 4), 0xE0) = 1;
    return 1;
}
