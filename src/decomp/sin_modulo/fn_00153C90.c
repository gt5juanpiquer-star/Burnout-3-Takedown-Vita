// @difftest args=ebx:ptr,eax:idx40 ret=void calls=fn_00153DE0:esi,edi globales=D_004A1FA0:u32,D_004A1FA4:u32
/* 0x00153C90 — baraja la lista de reproducción de o con n pistas: +0x4C0 = n, llena el orden
 * (+0xD2, u16) con 0..n−1, lo mezcla (fn_00153DE0) y elige la pista inicial +0x4BC con un paso del
 * generador aleatorio de D_004A1FA0/D_004A1FA4 (x = (x << 16) + (s16)(x >> 16) + y; y += x) módulo n
 * (div sin signo). Convención: o en EBX, n en EAX; fn_00153DE0 recibe el orden en ESI y n en EDI. */
/* NOMBRE: (sin nombre) — baraja la lista de reproducción de o con n pistas: +0x4C0 = n, llena el orden * (+0xD2, u16) con 0..n−1, lo mezcla (fn_00153DE0) y elige la pista inicial +0x4BC con un paso del * generador aleatorio de D_004A1FA0/D_004A1FA4 (x = (x << 16) + */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint8_t D_004A1FA0[];
extern uint32_t D_004A1FA4;

void fn_00153C90(uint32_t o, int32_t n)
{
    XB_COV(640);
    XB_SIN_ENT("fn_00153C90"); /* SINENT */
    int32_t i;
    uint32_t x, y;
    U32(o, 0x4C0) = (uint32_t)n;
    for (i = 0; i < n; i++) U16(o, 0xD2 + (uint32_t)i * 2) = (uint16_t)i;
    fn_00153DE0(o + 0xD2, (uint32_t)n);
    x = (U32(XA(D_004A1FA0), 0) << 16) + (uint32_t)(int32_t)S16(XA(D_004A1FA0), 2);
    y = D_004A1FA4;
    x += y;
    U32(XA(D_004A1FA0), 0) = x;
    D_004A1FA4 = y + x;
    U32(o, 0x4BC) = x % (uint32_t)n;
}
