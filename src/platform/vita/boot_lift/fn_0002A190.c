// @difftest args=ecx:ptr ret=void
/* 0x0002A190 — salto de cola de 5 bytes (jmp 0x00029C60) de una tabla virtual de modo de juego; escrito a mano (3-dic): el elevador
 * lo convertía en llamada sin this/argumentos. */
#include "decomp/decomp.h"
extern void fn_00029C60(uint32_t o);
void fn_0002A190(uint32_t ecx) { fn_00029C60(ecx); }
