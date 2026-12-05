// @difftest args=esi:ptr ret=void calls=fn_001A0A90:s0:pop|fn_001A09A0:eax|fn_001A3E20:ecx,eax
/* 0x001A8FD0 — suelta los efectos de partículas de o: si tiene partícula (+0x114) la quita de los
 * grupos (fn_001A0A90), la desengancha (fn_001A09A0) y la devuelve a la lista libre del sistema
 * D_00613B90 (fn_001A3E20), y borra +0x114; si tiene +0x118 lo borra y pone +0x11C = D_003B1A80.
 * Convención: o en ESI. */
/* NOMBRE: (sin nombre) — suelta los efectos de partículas de o: si tiene partícula (+0x114) la quita de los * grupos (fn_001A0A90), la desengancha (fn_001A09A0) y la devuelve a la lista libre del sistema * D_00613B90 (fn_001A3E20), y borra +0x114; si tiene +0x118 l */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint8_t D_00613B90[];
extern const float D_003B1A80;

void fn_001A8FD0(uint32_t o)
{
    XB_COV(947);
    XB_SIN_ENT("fn_001A8FD0"); /* SINENT */
    if (U32(o, 0x114)) {
        fn_001A0A90(U32(o, 0x114));
        fn_001A09A0(U32(o, 0x114));
        fn_001A3E20(XA(D_00613B90), U32(o, 0x114));
        U32(o, 0x114) = 0;
    }
    if (U32(o, 0x118)) {
        U32(o, 0x118) = 0;
        F32(o, 0x11C) = D_003B1A80;
    }
}
