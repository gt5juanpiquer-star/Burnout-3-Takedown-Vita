// @difftest args=eax:ptr,ecx:u32 ret=u8
/* 0x000451F0 — inicializa un objeto con dueño 'v': listas vacías, +4 = D_003B1A80 y +0 = un
 * aleatorio 0..3 del generador D_00460B28/D_00460B2C. Devuelve 1 (AL). Convención: obj en
 * EAX, v en ECX. */
/* NOMBRE: (sin nombre) — inicializa un objeto con dueño 'v': listas vacías, +4 = D_003B1A80 y +0 = un * aleatorio 0..3 del generador D_00460B28/D_00460B2C. Devuelve 1 (AL). Convención: obj en * EAX, v en ECX. */
#include "decomp/decomp.h"

extern uint32_t D_00460B28, D_00460B2C;
extern const uint32_t D_003B1A80;

uint8_t fn_000451F0(uint32_t o, uint32_t v)
{
    XB_COV(193);
    XB_SIN_ENT("fn_000451F0"); /* SINENT */
    uint32_t n;
    U32(o, 0xC) = v;
    U32(o, 0x20) = 0;
    U32(o, 0x4) = D_003B1A80;
    U16(o, 0x12) = 0;
    U16(o, 0x10) = 0;
    U32(o, 0x440) = o + 0x20;
    U32(o, 0x444) = o + 0x230;
    U32(o, 0x230) = 0;
    n = (D_00460B28 << 16) + (uint32_t)(int32_t)(int16_t)(D_00460B28 >> 16) + D_00460B2C;
    D_00460B2C += n;
    D_00460B28 = n;
    U32(o, 0x0) = n & 3;
    return 1;
}
