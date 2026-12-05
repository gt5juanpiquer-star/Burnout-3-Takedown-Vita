// @difftest args=s0:u32,s1:u32 ret=u32 calls=fn_00160B80:eax globales=D_0047A4F4:ptr
/* 0x001609D0 — ranura del gestor D_0047A4F4 para la clave (a, b): hay dos (+0x28D0 y +0x2A80, clave
 * en +0xA0/+0xA4). Si alguna ya tiene la clave, la devuelve; si no, toma la primera libre (clave
 * 0, 0), le pone la clave, la inicializa (fn_00160B80) y la devuelve; sin ranura libre devuelve 0.
 * Convención: a y b en la pila (cdecl); devuelve EAX. */
/* NOMBRE: (sin nombre) — `mgr+0x2A80` (`FUN_00160690` hands one out keyed on the owner pair */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t D_0047A4F4;

uint32_t fn_001609D0(uint32_t a, uint32_t b)
{
    XB_COV(705);
    XB_SIN_ENT("fn_001609D0"); /* SINENT */
    uint32_t g = D_0047A4F4, s1 = g + 0x28D0, s2 = g + 0x2A80, k1, h1, k2, h2, s;
    k1 = U32(s1, 0xA0);
    h1 = U32(s1, 0xA4);
    if (k1 == a && h1 == b) return s1;
    k2 = U32(s2, 0xA0);
    h2 = U32(s2, 0xA4);
    if (k2 == a && h2 == b) return s2;
    if (!(k1 | h1)) s = s1;
    else if (!(k2 | h2)) s = s2;
    else return 0;
    U32(s, 0xA4) = b;
    U32(s, 0xA0) = a;
    fn_00160B80(s);
    return s;
}
