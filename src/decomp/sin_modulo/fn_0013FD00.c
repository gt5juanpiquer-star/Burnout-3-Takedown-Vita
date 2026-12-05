// @difftest ret=u32 virtuales=t0 globales=D_004D5730:vobj minv=100 min=250
/* 0x0013FD00 — ruta del banco de sonido de efectos según el modo de juego: pregunta al objeto de
 * control (+0x1B8 de D_004D5730) su modo (método 36) y submodo (método 37). Modo 0/4 → single,
 * 1 → elim, 3 → roadrage, 6 → crash; modo 2/5 (o > 6) según el submodo: 0 → single, 1–2 →
 * roadrage, 3–5 → crash; si no, NULL. Tablas de salto 0x0013FD60 / 0x0013FD7C. */
/* NOMBRE: (sin nombre) — | `FUN_0013f9c0` | game-mode SFX bank chooser | mode 0/4 -> `sound\single.awd`; 1 -> `elim.awd`; 3 (sub 1-2) -> `roadrage.awd`; 6 (sub 3-5) -> `crash.awd` | switch over two vtable getters (+0x90/+0x94) | */
#include "decomp/decomp.h"

typedef uint32_t (*m0)(uint32_t self);
extern uint32_t D_004D5730;
extern const uint32_t D_003EC600, D_003EC604, D_003EC608, D_003EC60C;   /* "sound\\single.awd"… */

uint32_t fn_0013FD00(void)
{
    XB_COV(525);
    XB_SIN_ENT("fn_0013FD00"); /* SINENT */
    uint32_t c;
    uint32_t modo, sub;
    if (!D_004D5730) return 0;
    c = U32(D_004D5730, 0x1B8);
    modo = XFNV(m0, U32(U32(c, 0), (0x90 / 4) * 4))(c);
    sub = XFNV(m0, U32(U32(c, 0), (0x94 / 4) * 4))(c);
    switch (modo) {
    case 0: case 4: return D_003EC600;
    case 1: return D_003EC60C;
    case 3: return D_003EC604;
    case 6: return D_003EC608;
    default: break;                  /* 2, 5 y > 6 */
    }
    switch (sub) {
    case 0: return D_003EC600;
    case 1: case 2: return D_003EC604;
    case 3: case 4: case 5: return D_003EC608;
    default: return 0;
    }
}
