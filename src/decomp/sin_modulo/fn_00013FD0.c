// @difftest args=eax:ptr ret=void
/* 0x00013FD0 — aplica las peticiones pendientes de pausa/menú (D_004A2034..D_004A2039) a los
 * cuatro indicadores del estado y las borra. Convención: estado en EAX. */
/* NOMBRE: CB3DebugManager__UpdateStartOfFrame [shipa-2:community] — aplica las peticiones pendientes de pausa/menú (D_004A2034..D_004A2039) a los * cuatro indicadores del estado y las borra. Convención: estado en EAX. */
#include "decomp/decomp.h"

extern uint8_t D_004A2034, D_004A2035, D_004A2036, D_004A2037, D_004A2038, D_004A2039;

void fn_00013FD0(uint32_t e)
{
    XB_COV(47);
    XB_SIN_ENT("fn_00013FD0"); /* SINENT */
    if (D_004A2034) { U8(e, 0x2) = 1; U8(e, 0x3) = 1; U8(e, 0x0) = 0; U8(e, 0x1) = 0; }
    if (D_004A2035) { U8(e, 0x2) = 1; U8(e, 0x0) = 0; }
    if (D_004A2038) { U8(e, 0x2) = 0; U8(e, 0x3) = 0; U8(e, 0x0) = 1; U8(e, 0x1) = 1; }
    if (D_004A2039) { U8(e, 0x3) = 0; U8(e, 0x1) = 1; }
    if (U8(e, 0x2)) {
        if (D_004A2036 == 0) { U8(e, 0x0) = 0; D_004A2037 = 0; }
        else { U8(e, 0x0) = 1; D_004A2037 = 1; }
    }
    if (U8(e, 0x3)) U8(e, 0x1) = D_004A2037 != 0;
    D_004A2034 = 0; D_004A2035 = 0; D_004A2036 = 0; D_004A2037 = 0; D_004A2038 = 0; D_004A2039 = 0;
}
