// @difftest args=s0:u32,s1:idx ret=u32
/* 0x001E1A90 — Inicializa una entrada en la tabla global 0x00759660 según el desplazamiento/índice b:
 * pone a 0 el primer campo (+0x759660) y a 0x80000000 el segundo (+0x759664), guarda b en el
 * global 0x0041B024 e incrementa el contador global 0x0041B028; devuelve el primer argumento a.
 * Convención: cdecl (dos argumentos en la pila: s0 y s1; retorno en EAX). */
#include "decomp/decomp.h"

uint32_t fn_001E1A90(uint32_t a, uint32_t b)
{
    uint32_t c = U32(0x0041B028, 0) + 1;
    U32(b, 0x00759660) = 0;
    U32(0x0041B024, 0) = b;
    U32(b, 0x00759664) = 0x80000000;
    U32(0x0041B028, 0) = c;
    return a;
}
