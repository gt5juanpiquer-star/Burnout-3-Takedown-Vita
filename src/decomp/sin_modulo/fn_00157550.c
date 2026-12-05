// @difftest args=eax:ptr,s0:u32,s1:u32 ret=void calls=fn_001AF060:edi,s0,s1:cad0.13|fn_00244010:s0,s1,s2 mascara=0:0,1:0
/* 0x00157550 — nombre largo del código de juego (a, b) en out: empieza con los 6 bytes de
 * D_003AF65C/D_003AF660, obtiene el nombre de 12 caracteres (fn_001AF060, en un local de la pila
 * Xbox), lo corta en el primer espacio desde la posición 4, añade sus 4 primeros caracteres
 * (0x00244010, tipo strncat), el separador de 2 bytes D_003AF658 y el resto del nombre desde la
 * posición 4 (strcat en línea). Convención: out en EAX, a y b en la pila (ret 8). */
/* NOMBRE: (sin nombre) — nombre largo del código de juego (a, b) en out: empieza con los 6 bytes de * D_003AF65C/D_003AF660, obtiene el nombre de 12 caracteres (fn_001AF060, en un local de la pila * Xbox), lo corta en el primer espacio desde la posición 4, añade su */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t D_003AF65C;
extern uint16_t D_003AF660, D_003AF658;

void fn_00157550(uint32_t out, uint32_t a, uint32_t b)
{
    XB_COV(681);
    XB_SIN_ENT("fn_00157550"); /* SINENT */
    uint32_t sp = xb_pila_sp, t = xb_local(0x10), i, p, s, n, k;
    uint8_t c;
    U32(out, 0) = D_003AF65C;
    U16(out, 4) = D_003AF660;
    fn_001AF060(t, a, b);
    for (i = 4; i < 0xC; i++) {
        if (U8(t, i) == 0x20) {
            U8(t, i) = 0;
            break;
        }
    }
    fn_00244010(out, t, 4);
    p = out - 1;
    do p++; while (U8(p, 0));
    U16(p, 0) = D_003AF658;
    s = t + 4;
    do c = U8(s, 0), s++; while (c);
    n = s - (t + 4);
    p = out - 1;
    do p++; while (U8(p, 0));
    for (k = 0; k < n; k++) U8(p, k) = U8(t + 4, k);
    xb_local_fin(sp);
}
