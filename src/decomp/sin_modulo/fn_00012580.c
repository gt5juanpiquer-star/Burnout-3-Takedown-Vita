// @difftest ret=f32 globales=D_004AF105:idx4,D_004AEAE8:ptr*295,D_004AE5C0:f32 cases=3000 min=300 x87
/* 0x00012580 — eje +0xAC del mando del jugador activo (ver 0x00012200): solo anota D_004AE5C0 en
 * +0x184 del bloque si |valor| supera D_00384E20; no devuelve nada. */
/* NOMBRE: (sin nombre) — eje +0xAC del mando del jugador activo (ver 0x00012200): solo anota D_004AE5C0 en * +0x184 del bloque si |valor| supera D_00384E20; no devuelve nada. */
#include "decomp/decomp.h"

extern int8_t D_004AF105;
extern uint8_t D_004AEAE4[], D_004AEAE8[];
extern const float D_00384E20;
extern uint32_t D_004AE5C0;

float fn_00012580(void)
{
    XB_COV(33);
    XB_SIN_ENT("fn_00012580"); /* SINENT */
    uint32_t e = XA(D_004AEAE4) + (int32_t)D_004AF105 * 0x188;
    uint32_t d = U32(e, 4);
    float v = 0.0f;
    if (U8(d, 8)) v = F32(d, 0xAC);
    if (x87_fabs(v) > D_00384E20) U32(e, 0x184) = D_004AE5C0;
    return v;      /* (16-nov) el original deja el eje en XMM0 y fn_00012AC0 lo compara tras la llamada */
}
