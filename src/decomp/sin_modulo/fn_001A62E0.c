// @difftest args=eax:ptr ret=u64 min=250
/* 0x001A62E0 — valor de 64 bits de la tabla D_00613B90 según el primer bit activo (0..4) del
 * byte +0xD del objeto de +0x40; 0 si ninguno. Convención: obj en EAX; retorno en EDX:EAX. */
/* NOMBRE: (sin nombre) — valor de 64 bits de la tabla D_00613B90 según el primer bit activo (0..4) del * byte +0xD del objeto de +0x40; 0 si ninguno. Convención: obj en EAX; retorno en EDX:EAX. */
#include "decomp/decomp.h"

extern uint32_t D_00613B90;

uint64_t fn_001A62E0(uint32_t o)
{
    XB_COV(930);
    XB_SIN_ENT("fn_001A62E0"); /* SINENT */
    uint8_t b = U8(U32(o, 0x40), 0xD);
    int i;
    for (i = 0; i < 5; i++)
        if (b & (1u << i)) return FIELD(D_00613B90, i * 8, uint64_t);
    return 0;
}
