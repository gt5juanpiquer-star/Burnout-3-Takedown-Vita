// @difftest args=s0:ptr,s1:ptr,s2:ptr,s3:idx ret=void globales=D_0073A54C:idx
/* 0x001046A0 — elige la posición de parrilla del jugador j: el primer bit (0..4) activo en a[j]
 * (lado 0) o en b[j] (lado 1) da obj+0x2D = bit·8 | j (| 0x40 en el lado 1). Si no hay ninguno,
 * recorre los demás jugadores activos (D_0073A558, estado +0x1920 = 2) sin efecto (así está en
 * el original) y deja 0x28. Convención: obj, a, b y j en la pila (stdcall). */
/* NOMBRE: (sin nombre) — elige la posición de parrilla del jugador j: el primer bit (0..4) activo en a[j] * (lado 0) o en b[j] (lado 1) da obj+0x2D = bit·8 | j (| 0x40 en el lado 1). Si no hay ninguno, * recorre los demás jugadores activos (D_0073A558, estado +0x19 */
#include "decomp/decomp.h"

extern int32_t D_0073A54C;
extern const uint32_t D_0073A558[];

void fn_001046A0(uint32_t o, uint32_t a, uint32_t b, int32_t j)
{
    XB_COV(336);
    XB_SIN_ENT("fn_001046A0"); /* SINENT */
    uint8_t aj = U8(a, j), bit;
    int32_t i, k;
    for (i = 0; i < 5; i++) {
        bit = (uint8_t)(1u << i);
        if ((aj & bit) == bit || (U8(b, j) & bit) == bit) {
            int lado = (aj & bit) == bit ? 0 : 1;
            uint8_t v = (uint8_t)((i << 3) | (uint8_t)j);
            U8(o, 0x2D) = v;
            if (lado) U8(o, 0x2D) = v | 0x40;
            return;
        }
    }
    for (i = 0; i < 5; i++) {
        bit = (uint8_t)(1u << i);
        for (k = 0; k < D_0073A54C; k++) {
            if (k == j || S32(D_0073A558[k], 0x1920) != 2) continue;
            if ((U8(a, k) & bit) == bit || (bit & U8(b, k)) == bit) break;
        }
    }
    U8(o, 0x2D) = 0x28;
}
