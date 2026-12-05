// @difftest args=eax:idx8 ret=u32 calls=fn_001AF060:edi,s0,s1:esc0.13 mascara=0:0 globales=D_0039EF80:u32*16
/* 0x001589E0 — como 0x00157970 para la entrada i de la tabla de códigos D_0039EF80 (pares de 8
 * bytes): 'A' → 2, 'E' → 1, 'U' → 0, otra → 3. Convención: i en EAX. */
/* NOMBRE: (sin nombre) — `FUN_001586A0()` returning an index into `PTR_DAT_003EC8EC` [C]. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern const uint32_t D_0039EF80[];

uint32_t fn_001589E0(uint32_t i)
{
    XB_COV(695);
    XB_SIN_ENT("fn_001589E0"); /* SINENT */
    uint32_t sp = xb_pila_sp, t = xb_local(0x10);
    uint8_t c;
    fn_001AF060(t, U32(XA(D_0039EF80), i * 8), U32(XA(D_0039EF80), i * 8 + 4));
    c = U8(t, 0);
    xb_local_fin(sp);
    if (c == 'A') return 2;
    if (c == 'E') return 1;
    return c == 'U' ? 0 : 3;
}
