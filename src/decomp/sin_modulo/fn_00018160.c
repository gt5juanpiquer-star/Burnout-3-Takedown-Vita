// @difftest args=s0:ptr ret=u8
/* 0x00018160 — inicializa los 4 vehículos (bloques de 0x188: índice, datos D_004AE664 + i·0x120,
 * valor D_004AE5C0) y las 2 ranuras de jugador (+0xB39/+0xB3B y sus tablas). Devuelve 1 (AL).
 * Convención: obj en la pila (cdecl). */
/* NOMBRE: (sin nombre) — inicializa los 4 vehículos (bloques de 0x188: índice, datos D_004AE664 + i·0x120, * valor D_004AE5C0) y las 2 ranuras de jugador (+0xB39/+0xB3B y sus tablas). Devuelve 1 (AL). * Convención: obj en la pila (cdecl). */
#include "decomp/decomp.h"

extern uint8_t D_004AE664[];
extern const uint32_t D_004AE5C0, D_003B1A80;

uint8_t fn_00018160(uint32_t o)
{
    XB_COV(80);
    XB_SIN_ENT("fn_00018160"); /* SINENT */
    int32_t i;
    uint32_t t = D_003B1A80;
    for (i = 0; i < 4; i++) {
        U32(o, 0x518 + i * 0x188) = (uint32_t)i;
        U32(o, 0x51C + i * 0x188) = XA(D_004AE664) + i * 0x120u;
        U32(o, 0x69C + i * 0x188) = D_004AE5C0;
        U8(o, 0xB3D + i) = 0;
    }
    for (i = 0; i < 2; i++) {
        U8(o, 0xB39 + i) = (uint8_t)i;
        U8(o, 0xB3B + i) = 0;
        U32(o, 0xB44 + i * 4) = 0;
        U32(o, 0xB4C + i * 4) = 0;
        U32(o, 0xB54 + i * 4) = 0;
        U32(o, 0xB5C + i * 4) = 0;
        U32(o, 0xB64 + i * 4) = 0;
        U32(o, 0xB6C + i * 4) = 0;
        U32(o, 0xB74 + i * 4) = 0;
        U8(o, 0xB7D + i) = 0;
        U32(o, 0xB80 + i * 4) = t;
        U32(o, 0xB88 + i * 4) = t;
    }
    U8(o, 0xB38) = 0;
    U8(o, 0xB7C) = 0;
    return 1;
}
