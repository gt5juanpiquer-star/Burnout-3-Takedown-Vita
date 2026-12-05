// @difftest args=esi:ptr,edi:ptr ret=u8 globales=D_0073A538:s32
/* 0x00194690 — ¿va r (EDI) por delante de p (ESI)? Por vueltas (+0x34C), con la mitad del total
 * de vueltas (D_0073A538 / 2) como horizonte si no hay vuelta única (D_0073A548); con las
 * mismas vueltas, por distancia (+0x348) y, empatados, por equipo (+0xC8 → +0x19BC). Solo AL.
 * Convención: p en ESI, r en EDI. */
/* NOMBRE: (sin nombre) — ¿va r (EDI) por delante de p (ESI)? Por vueltas (+0x34C), con la mitad del total * de vueltas (D_0073A538 / 2) como horizonte si no hay vuelta única (D_0073A548); con las * mismas vueltas, por distancia (+0x348) y, empatados, por equipo (+0 */
#include "decomp/decomp.h"

extern int32_t D_0073A538;
extern uint8_t D_0073A548;

uint8_t fn_00194690(uint32_t p, uint32_t r)
{
    XB_COV(824);
    XB_SIN_ENT("fn_00194690"); /* SINENT */
    int32_t mitad = D_0073A538 / 2;
    int32_t d = S32(r, 0x34C) - S32(p, 0x34C);
    if (d == 0) {
        if (F32(r, 0x348) > F32(p, 0x348)) return 1;
        if (F32(p, 0x348) > F32(r, 0x348)) return 0;
        return S8(U32(r, 0xC8), 0x19BC) > S8(U32(p, 0xC8), 0x19BC);
    }
    if (D_0073A548) return d > 0;
    if (d > 0) return d < mitad;
    return !(d >= -mitad);
}
