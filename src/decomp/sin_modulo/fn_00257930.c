// @difftest ret=void calls=fn_00015850:esi|fn_002436FD:s0
/* 0x00257930 — inicializador dinámico del objeto global en 0x004A7560: llama a su
 * constructor (fn_00015850) y registra su función de terminación (0x002CC580) en
 * atexit (fn_002436FD). Convención: cdecl / void(void), sin argumentos. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00257930(void)
{
    fn_00015850(0x004A7560);
    fn_002436FD(0x002CC580);
}
