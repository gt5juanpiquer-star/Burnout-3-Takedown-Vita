// @difftest args=s0:ptr ret=void calls=fn_001CEE40:esi|fn_001CECE0:eax|fn_001CE540:esi,edi
/* 0x00155620 — cierra la sesión de red de o (+0x5E0): la desconecta (fn_001CEE40, fn_001CECE0), la
 * quita de la lista D_0040B6E8 (fn_001CE540), vacía el puntero y borra +0x56C. Convención: o en la
 * pila (ret 4). */
/* NOMBRE: (sin nombre) — cierra la sesión de red de o (+0x5E0): la desconecta (fn_001CEE40, fn_001CECE0), la * quita de la lista D_0040B6E8 (fn_001CE540), vacía el puntero y borra +0x56C. Convención: o en la * pila (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint8_t D_0040B6E8[];

void fn_00155620(uint32_t o)
{
    XB_COV(660);
    XB_SIN_ENT("fn_00155620"); /* SINENT */
    uint32_t s = U32(o, 0x5E0);
    if (s) {
        fn_001CEE40(s);
        fn_001CECE0(U32(o, 0x5E0));
        fn_001CE540(XA(D_0040B6E8), U32(o, 0x5E0));
        U32(o, 0x5E0) = 0;
    }
    U8(o, 0x56C) = 0;
}
