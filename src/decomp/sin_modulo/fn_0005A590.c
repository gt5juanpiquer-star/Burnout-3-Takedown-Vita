// @difftest args=esi:ptr,eax:u32,ecx:u32,s0:u32 ret=u8 calls=fn_0004E310:eax,ecx,s0,s1,s2,s3,s4:pop globales=D_00464A5C:u32
/* 0x0005A590 — arranca un efecto de tipo 2 (como 0x0004FB90): fn_0004E310(t, 1, e, 2, 1, c, a); si
 * el emisor (+4) está en el modo 2 (+0x170) pone los dos tamaños de su partícula (+8 → +8/+0xC) a
 * D_003A59B8; borra +0x50 y guarda el reloj D_00464A5C en +0x54. Devuelve 1. Convención: e en ESI,
 * a en EAX, c en ECX, t en la pila (ret 4); devuelve AL. */
/* NOMBRE: (sin nombre) — | 0x003FE460 | FUN_0005A390 | 5 | bottom-right | */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern const uint32_t D_003A59B8;
extern uint32_t D_00464A5C;

uint8_t fn_0005A590(uint32_t e, uint32_t a, uint32_t c, uint32_t t)
{
    XB_COV(241);
    XB_SIN_ENT("fn_0005A590"); /* SINENT */
    fn_0004E310(t, 1, e, 2, 1, c, a);
    if (U32(U32(e, 4), 0x170) == 2) {
        uint32_t p = U32(e, 8), v = D_003A59B8;
        U32(p, 8) = v;
        U32(p, 0xC) = v;
    }
    U32(e, 0x50) = 0;
    U32(e, 0x54) = D_00464A5C;
    return 1;
}
