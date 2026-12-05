// @difftest args=ecx:ptr ret=u8 globales=D_004AF105:idx4,D_004AEAE8:ptr*295,D_004AE5C0:f32 cases=3000 min=300 x87
/* 0x00012040 — eje del mando del jugador activo (D_004AF105): valor +0x48 del estado de mando del
 * vehículo (bloques de 0x188 en D_004AEAE4, puntero en +4; 0 si su byte +8 es 0). Si |valor| supera
 * D_00384E20 anota D_004AE5C0 en +0x184 del bloque (último uso). Devuelve 0 si |valor| < D_003B1B10
 * (zona muerta) y 1 si no. Con la bandera o+0x230: bajo la zona muerta la pone a 0; por encima, devuelve 1 solo en
 * el primer fotograma (la bandera pasa a 1).
 * Convención original: __fastcall(o) (o en ECX); devuelve AL. */
/* NOMBRE: (sin nombre) — eje del mando del jugador activo (D_004AF105): valor +0x48 del estado de mando del * vehículo (bloques de 0x188 en D_004AEAE4, puntero en +4; 0 si su byte +8 es 0). Si |valor| supera * D_00384E20 anota D_004AE5C0 en +0x184 del bloque (últim */
#include "decomp/decomp.h"

extern int8_t D_004AF105;
extern uint8_t D_004AEAE4[], D_004AEAE8[];
extern const float D_00384E20, D_003B1B10;
extern uint32_t D_004AE5C0;

uint8_t fn_00012040(uint32_t o)
{
    XB_COV(23);
    XB_SIN_ENT("fn_00012040"); /* SINENT */
    uint32_t e = XA(D_004AEAE4) + (int32_t)D_004AF105 * 0x188;
    uint32_t d = U32(e, 4);
    float v = 0.0f;
    uint32_t b = o + 0x230;
    if (U8(d, 8)) v = F32(d, 0x48);
    if (x87_fabs(v) > D_00384E20) U32(e, 0x184) = D_004AE5C0;
    if (D_003B1B10 > x87_fabs(v)) {
        if (b) U8(b, 0) = 0;
        return 0;
    }
    if (b) {
        if (U8(b, 0)) return 0;
        U8(b, 0) = 1;
    }
    return 1;
}
