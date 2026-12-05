// @difftest args=ecx:ptr,s0:u32,s1:u32,s2:u32 ret=void
/* 0x00015620 — salto de cola de 5 bytes (jmp 0x001B4510) de una tabla virtual de modo de juego; escrito a mano (3-dic): el elevador
 * lo convertía en llamada sin this/argumentos. */
#include "decomp/decomp.h"
extern void fn_001B4510(uint32_t ecx, uint32_t a, uint32_t b, uint32_t c);
void fn_00015620(uint32_t ecx, uint32_t a, uint32_t b, uint32_t c) { fn_001B4510(ecx, a, b, c); }
