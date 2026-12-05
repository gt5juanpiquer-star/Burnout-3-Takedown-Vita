// @difftest ret=void cases=10 min=5 finitos=1
/* 0x00020DD0 — función vacía (solo ret). Convención: sin argumentos. */
/* NOMBRE: rwFileSystemClose [shipa-2:community] — función vacía (solo ret). Convención: sin argumentos. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00020DD0(void)
{
    XB_COV(128);
    XB_SIN_ENT("fn_00020DD0"); /* SINENT */
}
