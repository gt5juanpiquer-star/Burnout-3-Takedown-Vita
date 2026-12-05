// @difftest args=s0:ptr ret=void virtuales=t0 globales=D_004D5730:vobj,D_0045BD7C:idx4,D_0073A574:idx3 calls=fn_002435C5:s0,s1,s2,s3,s4,s5 minv=100 min=250
/* 0x00155520 — texto genérico de un marcador en buf según el modo de juego: pregunta al objeto de
 * control (+0x1B8 de D_004D5730) su modo (método 36) y, si es 7, su submodo (método 37: 0 → 0,
 * 1 → 2, 2 → 3, otro → 6). Elige la cadena por el modo (tabla de salto 0x00155604): 0 → D_003AF5EC
 * en partida en red de un jugador (D_0073A574 == 1), si no D_003AF5E4 si la sesión (+0x1BC) es de
 * tipo 1 con más de un jugador y D_003AF5DC si no; 1 → D_003AF5D4, 3 → D_003AF5CC, 4 → D_003AF5C4,
 * 6 → D_003AF5BC y 2, 5 y > 6 → ninguna (0). Escribe con el formato D_003AF564, D_003ECCA8, el
 * estado del disco D_003ECCC8[D_0045BD7C], esa cadena y D_003ECCB8. Convención: buf en la pila
 * (ret 4); métodos thiscall. */
/* NOMBRE: (sin nombre) — ### 2.2 `FUN_001551E0` — the game-mode intro bank [C] || case 0xF: FUN_001551E0(path); lo = hi = 0; break; /* 1/16 mode intro * / */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*m0)(uint32_t self);
extern uint32_t D_004D5730, D_0073A574, D_0045BD7C, D_003ECCA8, D_003ECCB8;
extern uint8_t D_003AF564[], D_003AF5EC[], D_003AF5E4[], D_003AF5DC[], D_003AF5D4[], D_003AF5CC[],
    D_003AF5C4[], D_003AF5BC[], D_003ECCC8[];

void fn_00155520(uint32_t buf)
{
    XB_COV(659);
    XB_SIN_ENT("fn_00155520"); /* SINENT */
    uint32_t c = U32(D_004D5730, 0x1B8), m, s, t = 0, e;
    m = XFNV(m0, U32(U32(c, 0), 0x90))(c);
    if (m == 7) {
        s = XFNV(m0, U32(U32(c, 0), 0x94))(c);
        m = s == 0 ? 0 : s == 1 ? 2 : s == 2 ? 3 : 6;
    }
    switch (m) {
    case 0:
        if (D_0073A574 == 1) {
            t = XA(D_003AF5EC);
        } else {
            e = U32(D_004D5730, 0x1BC);
            if (U32(e, 4) == 1 && S32(U32(e, 8), 0x38) > 1) t = XA(D_003AF5E4);
            else t = XA(D_003AF5DC);
        }
        break;
    case 1: t = XA(D_003AF5D4); break;
    case 3: t = XA(D_003AF5CC); break;
    case 4: t = XA(D_003AF5C4); break;
    case 6: t = XA(D_003AF5BC); break;
    default: break;
    }
    fn_002435C5(buf, XA(D_003AF564), D_003ECCA8, U32(XA(D_003ECCC8), D_0045BD7C * 4), t, D_003ECCB8);
}
