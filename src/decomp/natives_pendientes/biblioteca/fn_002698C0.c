// @difftest ret=void calls=fn_000605A0:eax
/* 0x002698C0 — inicializa las tablas de métodos virtuales de la estructura global en
 * 0x005502F0 delegando en fn_000605A0. Convención: sin argumentos, retorno void. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_002698C0(void)
{
    fn_000605A0(0x005502F0);
}
