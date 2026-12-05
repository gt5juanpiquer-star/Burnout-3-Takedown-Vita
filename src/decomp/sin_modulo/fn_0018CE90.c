// @difftest args=eax:ptr ret=u32 calls=fn_001AD840:s0,s1:pop globales=D_00753130:u8,D_00732340:idx8 campos=a0+0x27D0:idx8 zonas=16 cases=3000 min=300
/* 0x0018CE90 — índice del hueco del jugador o: si está en red (byte +0x27D9) y la partida en red está
 * activa (D_00753130), lo busca con fn_001AD840 en el bloque de su ranura n (+0x27D0: D_00739B78 +
 * n·0x1CC, D_004D0160 + n·0xC50); si no está activa, +0x18F4. Fuera de red: el byte con signo +0x216
 * del corredor n (D_00668240 + n·0x4AD0) si n < D_00732340 (si no, el de la dirección 0).
 * Convención: o en EAX; devuelve EAX. */
/* NOMBRE: (sin nombre) — índice del hueco del jugador o: si está en red (byte +0x27D9) y la partida en red está * activa (D_00753130), lo busca con fn_001AD840 en el bloque de su ranura n (+0x27D0: D_00739B78 + * n·0x1CC, D_004D0160 + n·0xC50); si no está activa, + */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint8_t D_00753130;
extern int32_t D_00732340;

uint32_t fn_0018CE90(uint32_t o)
{
    XB_COV(817);
    XB_SIN_ENT("fn_0018CE90"); /* SINENT */
    int32_t n = S32(o, 0x27D0);
    uint32_t e;
    if (U8(o, 0x27D9)) {
        if (D_00753130) return fn_001AD840((uint32_t)n * 0x1CC + 0x00739B78u, (uint32_t)n * 0xC50 + 0x004D0160u);
        return U32(o, 0x18F4);
    }
    e = n < D_00732340 ? (uint32_t)n * 0x4AD0 + 0x00668240u : 0;
    return (uint32_t)(int32_t)S8(e, 0x216);
}
