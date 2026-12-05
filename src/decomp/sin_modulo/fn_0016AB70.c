// @difftest args=eax:idx3,esi:ptr ret=void enlazar=fn_00048970 globales=D_004A21E4:idx16 x87
/* 0x0016AB70 — quizá dispara un destello en o: si no está activo (+0x58) y su nivel +0x4C no pasa
 * de D_003B1AA0, con modo 1 o 0 sortea (fn_00048970 sobre el generador D_0047A4F8, resultado en
 * ST0) y sigue solo si el número no queda por debajo de D_003B1A44 / D_003A6D84 (con otro modo, sin
 * sorteo). Entonces toma el siguiente color de la tabla D_003A29F8 (índice circular D_004A21E4, 16
 * entradas), lo activa (+0x58 = 1, +0x50 = D_003A6D7C) y fija +0x4C = aleatorio · D_003A3110 +
 * D_003B1A44 (x87, 24 bits). Convención: modo en EAX, o en ESI. */
/* NOMBRE: (sin nombre) — * `FUN_0016A830`'s arming of the rubbed-blind timer (it calls the RNG */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include "decomp/x87.h"

extern float D_003B1AA0, D_003B1A44, D_003A6D84, D_003A3110, D_003A6D7C;
extern uint32_t D_004A21E4;
extern uint32_t D_003A29F8[];
extern uint8_t D_0047A4F8[];

void fn_0016AB70(uint32_t modo, uint32_t o)
{
    XB_COV(731);
    XB_SIN_ENT("fn_0016AB70"); /* SINENT */
    uint32_t i, c;
    float r;
    x87_t x;
    if (U8(o, 0x58)) return;
    if (F32(o, 0x4C) > D_003B1AA0) return;
    if (modo == 1) {
        r = fn_00048970(XA(D_0047A4F8));
        if (x87_ld(D_003B1A44) > x87_ld(r)) return;
    } else if (modo == 0) {
        r = fn_00048970(XA(D_0047A4F8));
        if (x87_ld(D_003A6D84) > x87_ld(r)) return;
    }
    i = D_004A21E4;
    c = U32(XA(D_003A29F8), i * 4);
    D_004A21E4 = (i + 1) & 0xF;
    r = fn_00048970(XA(D_0047A4F8));
    x = x87_mul(x87_ld(r), x87_ld(D_003A3110));
    U32(o, 0x54) = c;
    x = x87_add(x, x87_ld(D_003B1A44));
    F32(o, 0x50) = D_003A6D7C;
    U8(o, 0x58) = 1;
    F32(o, 0x4C) = x87_f32(x);
}
