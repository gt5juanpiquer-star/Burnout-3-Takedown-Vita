// @difftest args=ecx:ptr ret=void
/* 0x00167F20 — salto de cola de 5 bytes (jmp 0x001B4590) de una tabla virtual de modo de juego; escrito a mano (3-dic): el elevador
 * lo convertía en llamada sin this/argumentos. */
#include "decomp/decomp.h"
extern void fn_001B4590(uint32_t o);
void fn_00167F20(uint32_t ecx) { fn_001B4590(ecx); }
