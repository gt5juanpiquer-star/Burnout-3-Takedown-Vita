// @difftest args= ret=u32
/* 0x0002D890 — salto de cola de 5 bytes (jmp 0x0002D370) de una tabla virtual de modo de juego; escrito a mano (3-dic): el elevador
 * lo convertía en llamada sin this/argumentos. */
#include "decomp/decomp.h"
extern uint32_t fn_0002D370(void);
uint32_t fn_0002D890(void) { return fn_0002D370(); }
