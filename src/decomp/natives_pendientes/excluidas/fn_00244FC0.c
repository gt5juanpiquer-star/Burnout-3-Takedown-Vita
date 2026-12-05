// @difftest args=eax:idx8192 ret=void
/* 0x00244FC0 — _chkstk / _alloca_probe (CRT): sonda de páginas de la pila para reservas locales
 * en EAX bytes y ajuste de ESP; en el código decompilado las reservas de pila se gestionan en C
 * o con xb_local, por lo que no tiene efecto. Convención: tamaño en EAX. */
#include "decomp/decomp.h"

void fn_00244FC0(uint32_t n)
{
    (void)n;
}
