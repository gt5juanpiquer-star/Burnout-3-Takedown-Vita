// @difftest args=eax:ptr ret=u8 calls=fn_001CD190:eax:u8 zonas=64 cases=2000
/* 0x001467C0 — ¿hay alguna de las 16 entradas de o (bloques de 0x130 desde +0xF0) activa (+0xF0 y
 * +0x100 no nulos, fn_001CD190(+0x100) cierto), con +0x105 < 8 y +0x108 > D_003B1AF0? Devuelve 1 en
 * la primera que cumpla, 0 si ninguna. El umbral se lee una vez antes del bucle (movss/comiss: con
 * NaN no cumple). Convención: o en EAX; fn_001CD190 recibe el puntero en EAX; devuelve AL. */
/* NOMBRE: (sin nombre) — - Bit 8 (`0x100`): Traffic pass active (`FUN_00146480`) */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern const float D_003B1AF0;

uint8_t fn_001467C0(uint32_t o)
{
    XB_COV(561);
    XB_SIN_ENT("fn_001467C0"); /* SINENT */
    float u = D_003B1AF0;
    uint32_t e = o + 0x100;
    int32_t i;
    for (i = 0; i < 0x10; i++, e += 0x130) {
        if (!U32(e, -0x10) || !U32(e, 0)) continue;
        if (!fn_001CD190(U32(e, 0))) continue;
        if (U8(e, 5) >= 8) continue;
        if (F32(e, 8) > u) return 1;
    }
    return 0;
}
