// @difftest args=eax:ptr ret=void zonas=16
/* 0x00044E00 — valores por defecto de un bloque de parámetros global (D_0054F560..D_0054F59C, copiados
 * de constantes de .rdata), inicializa la cola del objeto (+0x8A00 = +0x8A0C, capacidad 0x20 en
 * +0x8A08, +0x8B14 = −1) y la semilla D_00460B28/D_00460B2C. Convención: o en EAX. */
/* NOMBRE: (sin nombre) — valores por defecto de un bloque de parámetros global (D_0054F560..D_0054F59C, copiados * de constantes de .rdata), inicializa la cola del objeto (+0x8A00 = +0x8A0C, capacidad 0x20 en * +0x8A08, +0x8B14 = −1) y la semilla D_00460B28/D_00460 */
#include "decomp/decomp.h"

extern const uint32_t D_003B1C84, D_003B1C80, D_003B1C7C, D_003B1C78, D_003B1C30, D_003B1A74,
    D_003AB3EC, D_003AB3F0;
extern const uint8_t D_003AB3F4;
extern uint32_t D_0054F560, D_0054F564, D_0054F568, D_0054F56C, D_0054F570, D_0054F574, D_0054F578,
    D_0054F57C, D_0054F580, D_0054F584, D_0054F58C, D_0054F590, D_0054F594, D_0054F598, D_0054F59C,
    D_00460B28, D_00460B2C;
extern uint8_t D_0054F588;

void fn_00044E00(uint32_t o)
{
    XB_COV(188);
    XB_SIN_ENT("fn_00044E00"); /* SINENT */
    uint32_t a = D_003B1C84;
    D_0054F560 = a; D_0054F564 = a; D_0054F568 = a;
    D_0054F570 = a; D_0054F574 = a; D_0054F578 = a;
    D_0054F57C = D_003B1C7C;
    D_0054F594 = D_003B1C78;
    D_0054F580 = D_003AB3EC;
    D_0054F584 = D_003AB3F0;
    D_0054F598 = D_003B1C30;
    D_0054F56C = D_003B1C80;
    D_0054F588 = D_003AB3F4;
    D_0054F58C = 0;
    D_0054F590 = 1;
    D_0054F59C = D_003B1A74;
    U32(o, 0x8A08) = 0x20;
    U32(o, 0x8A00) = o + 0x8A0C;
    U32(o, 0x8B14) = 0xFFFFFFFFu;
    D_00460B2C = 0x02B9D6F8;
    D_00460B28 = 0xFD462907u;
}
