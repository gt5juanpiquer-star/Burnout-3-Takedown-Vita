// @difftest args=ecx:ptr ret=f32 globales=D_0073A534:ptr,D_0073A538:idx min=200
/* 0x00194720 — distancia total recorrida en la carrera (SSE): tramo actual k (+0x34C) de la tabla
 * de distancias acumuladas D_0073A534 (pares de floats), interpolado por la fracción +0x348; en
 * circuito (D_0073A548 = 0) se suman (vueltas (+0x350) + 1) · longitud de vuelta. 0 si no hay
 * tabla (D_0073A538 = 0). Convención: participante en ECX; resultado en XMM0. */
/* NOMBRE: (sin nombre) — gap = trackdist(target) - trackdist(own) ; FUN_00194380 || : (FUN_00194380(racecar+0x10D0) - racecar+0x135C) */
#include "decomp/decomp.h"

extern uint32_t D_0073A534;
extern int32_t D_0073A538;
extern uint8_t D_0073A548;

float fn_00194720(uint32_t p)
{
    XB_COV(825);
    XB_SIN_ENT("fn_00194720"); /* SINENT */
    int32_t n = D_0073A538, k;
    float lo = 0.0f, d, v, vueltas;
    if (n == 0) return 0.0f;
    k = S32(p, 0x34C);
    if (k != 0) lo = F32(D_0073A534, k * 8 - 8);
    d = F32(D_0073A534, k * 8) - lo;
    if (D_0073A548) {
        v = F32(p, 0x348) * d;
        return v + lo;
    }
    vueltas = (float)(S32(p, 0x350) + 1) * F32(D_0073A534, n * 8 - 8);
    v = F32(p, 0x348) * d;
    v = v + lo;
    return vueltas + v;
}
