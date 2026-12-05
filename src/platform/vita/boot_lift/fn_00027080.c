// @difftest args=ecx:ptr,s0:u32,s1:u32 ret=u32
/* 0x00027080 — salto de cola de 5 bytes (jmp 0x00027990) de una tabla virtual de modo de juego; escrito a mano (3-dic): el elevador
 * lo convertía en llamada sin this/argumentos. */
#include "decomp/decomp.h"
extern uint32_t fn_00027990(uint32_t ecx, uint32_t a_s0, uint32_t a_s1);
uint32_t fn_00027080(uint32_t ecx, uint32_t a, uint32_t b) { return fn_00027990(ecx, a, b); }
