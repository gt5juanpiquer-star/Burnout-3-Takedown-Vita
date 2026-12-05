// @difftest args=ecx:ptr ret=void campos=a0+4:vobj virtuales=t4 vtabla=0:t4 minv=20 finitos=1 min=200
/* 0x00015630 — si el objeto tiene un subobjeto (+4), llama a su método 0 (thiscall, 4 argumentos de pila
 * que el método limpia) con (4, +8, 0, 0). Convención: objeto en ECX. */
/* NOMBRE: (sin nombre) — si el objeto tiene un subobjeto (+4), llama a su método 0 (thiscall, 4 argumentos de pila * que el método limpia) con (4, +8, 0, 0). Convención: objeto en ECX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*vm4_t)(uint32_t self, uint32_t a, uint32_t b, uint32_t c, uint32_t d);

void fn_00015630(uint32_t ecx)
{
    XB_COV(52);
    XB_SIN_ENT("fn_00015630"); /* SINENT */
    uint32_t sub = U32(ecx, 4);
    if (sub != 0)
        XFNV(vm4_t, U32(U32(sub, 0), 0))(sub, 4, U32(ecx, 8), 0, 0);
}
