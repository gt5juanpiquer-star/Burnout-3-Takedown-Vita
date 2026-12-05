// @difftest args= ret=u32
/* 0x0002D8A0 — salto de cola de 5 bytes (jmp 0x0002D400) de una tabla virtual de modo de juego; escrito a mano (3-dic): el elevador
 * lo convertía en llamada sin this/argumentos. */
#include "decomp/decomp.h"
extern uint32_t fn_0002D400(void);
uint32_t fn_0002D8A0(void) { return fn_0002D400(); }
