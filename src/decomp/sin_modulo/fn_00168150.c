// @difftest args=eax:ptr ret=f32 globales=D_0073A534:ptr,D_0073A538:idx
/* 0x00168150 — distancia recorrida por el participante del jugador (tabla D_0064B73C por +0xC34;
 * +0x13F4 → +0x10D0), igual que 0x00194720, en las unidades de D_003A8298 (SSE).
 * Convención: jugador en EAX; resultado en XMM0. */
/* NOMBRE: (sin nombre) — distancia recorrida por el participante del jugador (tabla D_0064B73C por +0xC34; * +0x13F4 → +0x10D0), igual que 0x00194720, en las unidades de D_003A8298 (SSE). * Convención: jugador en EAX; resultado en XMM0. */
#include "decomp/decomp.h"

extern uint32_t D_0073A534;
extern int32_t D_0073A538;
extern uint8_t D_0073A548;
extern uint8_t D_0064B73C[];
extern const float D_003A8298;

float fn_00168150(uint32_t j)
{
    XB_COV(730);
    XB_SIN_ENT("fn_00168150"); /* SINENT */
    uint32_t p = U32(U32(XA(D_0064B73C), S32(j, 0xC34) * 0x30), 0x13F4) + 0x10D0;
    int32_t n = D_0073A538, k;
    float lo = 0.0f, d, v, vueltas;
    if (n == 0) { v = 0.0f; return v * D_003A8298; }
    k = S32(p, 0x34C);
    if (k != 0) lo = F32(D_0073A534, k * 8 - 8);
    d = F32(D_0073A534, k * 8) - lo;
    if (D_0073A548) {
        v = F32(p, 0x348) * d;
        v = v + lo;
        return v * D_003A8298;
    }
    vueltas = (float)(S32(p, 0x350) + 1) * F32(D_0073A534, n * 8 - 8);
    v = F32(p, 0x348) * d;
    v = v + lo;
    v = vueltas + v;
    return v * D_003A8298;
}
