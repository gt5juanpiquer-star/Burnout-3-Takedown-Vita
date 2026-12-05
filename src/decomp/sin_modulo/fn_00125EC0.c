// @difftest args=edi:ptr ret=void calls=fn_00111740:s0,s1,s2,s3:pop|fn_001072F0:eax
/* 0x00125EC0 — activa una sola vez los elementos de la lista de o (+0xCC4): si el bloque no está ya
 * marcado (+0x1023) y tiene lista (+0x1024, su primer byte con signo es la cuenta), lo marca y, para
 * cada i de la lista, crea el elemento con fn_00111740(D_0064B6C0, o, i, 2) y lo prepara con
 * fn_001072F0; si alguna creación devuelve 0, para. Convención: o en EDI. */
/* NOMBRE: (sin nombre) — `FUN_00125AC0` `PUSH 2` = glass/debris. `FUN_001072A0`'s sphere arm is gated || | +0x1023/+0x1024 | burst flag / aux model ptr (FUN_00125AC0) [S] | */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint8_t D_0064B6C0[];

void fn_00125EC0(uint32_t o)
{
    XB_COV(447);
    XB_SIN_ENT("fn_00125EC0"); /* SINENT */
    uint32_t b = U32(o, 0xCC4), r;
    int32_t i;
    if (U8(b, 0x1023) || !U32(b, 0x1024)) return;
    U8(b, 0x1023) = 1;
    if (S8(U32(U32(o, 0xCC4), 0x1024), 0) <= 0) return;
    i = 0;
    do {
        r = fn_00111740(XA(D_0064B6C0), o, (uint32_t)i, 2);
        if (!r) return;
        fn_001072F0(r);
        i++;
    } while (i < S8(U32(U32(o, 0xCC4), 0x1024), 0));
}
