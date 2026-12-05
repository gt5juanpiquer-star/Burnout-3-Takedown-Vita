// @difftest args=edi:ptr ret=void calls=fn_0001CCD0:eax,ecx:u8
/* 0x0001CF80 — marca cuáles de los 67 elementos están desbloqueados: D_0044D388[i] = 1 si el perfil
 * lo tiene (+0x451 + i) o si fn_0001CCD0(i, perfil) lo concede, y cuenta los marcados en
 * D_0044D514. Convención: perfil en EDI. */
/* NOMBRE: (sin nombre) — marca cuáles de los 67 elementos están desbloqueados: D_0044D388[i] = 1 si el perfil * lo tiene (+0x451 + i) o si fn_0001CCD0(i, perfil) lo concede, y cuenta los marcados en * D_0044D514. Convención: perfil en EDI. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint8_t D_0044D388[0x43];
extern uint32_t D_0044D514;

void fn_0001CF80(uint32_t p)
{
    XB_COV(110);
    XB_SIN_ENT("fn_0001CF80"); /* SINENT */
    int32_t i;
    D_0044D514 = 0;
    for (i = 0; i < 0x43; i++) {
        D_0044D388[i] = 0;
        if (U8(p, 0x451 + i)) D_0044D388[i] = 1;
        else D_0044D388[i] = fn_0001CCD0((uint32_t)i, p);
        if (D_0044D388[i]) D_0044D514++;
    }
}
