// @difftest args=esi:ptr,eax:u32,ecx:u32,edx:idx4,s0:u32 ret=u8 campos=a0+0x4:ptr,a0+0x8:ptr,a0+0x1C:idx4 calls=fn_0004E310:eax,ecx,s0,s1,s2,s3,s4:pop:u8|fn_0004E570:eax
/* 0x00054830 — crea el elemento de marcador de un jugador (tipo 2 de fn_0004E310, grupo j): en el
 * modo 2 del menú (+4 → +0x170) su sprite (+8) usa el tamaño (D_003A59B8, D_003A59B8); lo coloca
 * (fn_0004E570) y lo enlaza al jugador j (+0x20 = j, +0x24 = D_0073B650 + j·0x27E0), con el dato d
 * (+0x28), estado vacío (+0x2C, +0x38, +0x4C..+0x54, +0x198..+0x1A0 = 0; +0x30 = −1; +0x34 = 0.0;
 * +0x18C = 3) y su bloque de sprites (+0x40) e índices (+0x44 = +0x10 + 1, +0x48 = +0x10).
 * Devuelve 1. Convención: elemento en ESI, a en EAX, b en ECX, j en EDX, d en la pila (ret 4). */
/* NOMBRE: (sin nombre) — | 0x003FE268 / 0x003FEFE8 | FUN_00054630 | 8 | viewport origin | */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint8_t fn_00054830(uint32_t o, uint32_t a, uint32_t b, uint32_t j, uint32_t d)
{
    XB_COV(236);
    XB_SIN_ENT("fn_00054830"); /* SINENT */
    int32_t n;
    fn_0004E310(j, 2, o, 3, 0, b, a);
    if (U32(U32(o, 4), 0x170) == 2) {
        U32(U32(o, 8), 8) = U32(0x003A59B8, 0);
        U32(U32(o, 8), 0xC) = U32(0x003A59B8, 0);
    }
    fn_0004E570(o);
    U32(o, 0x20) = j;
    U32(o, 0x28) = d;
    n = S16(o, 0x10);
    U32(o, 0x24) = j * 0x27E0 + 0x0073B650;
    U32(o, 0x2C) = 0;
    U32(o, 0x38) = 0;
    U32(o, 0x30) = 0xFFFFFFFFu;
    F32(o, 0x34) = 0.0f;
    U32(o, 0x4C) = 0;
    U32(o, 0x50) = 0;
    U32(o, 0x54) = 0;
    U32(o, 0x198) = 0;
    U32(o, 0x19C) = 0;
    U32(o, 0x1A0) = 0;
    U32(o, 0x48) = (uint32_t)n;
    U32(o, 0x18C) = 3;
    U32(o, 0x40) = (uint32_t)S8(o, 0x1C) * 0x70 + U32(o, 4) + 0x14;
    U32(o, 0x44) = (uint32_t)(n + 1);
    return 1;
}
