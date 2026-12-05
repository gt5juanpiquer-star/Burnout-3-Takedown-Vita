// @difftest args=esi:ptr ret=u8 calls=fn_001FB490:s0,s1|fn_001FB4D0:s0,s1|fn_001C9D90:eax,s0,s1:pop globales=D_0040FEC0:u32
/* 0x00152500 — reinicia el mezclador de dos canales o: suelta la voz de cada canal (+0x10, +0x14:
 * fn_001FB490 y fn_001FB4D0 con 0, estado +0x34 = 0, volumen +0x30 = 0, solo el bit 0 de +0x37), pone
 * +0x18 = +0x1C = −1 y los floats +0x2C/+0x30 a 0, crea los datos que falten (+0x20 y +0x24 con
 * fn_001C9D90(D_0039D518 / D_0039D520, D_0040FEC0, 0)) y borra +0x28. Devuelve 1.
 * Convención: o en ESI; devuelve AL. */
/* NOMBRE: (sin nombre) — | `FUN_001521C0` body scrape | `CARSCRAPLO` + `CARSCRAPHI` (crashmod) | crossfaded by the caller | both loops start together `[S]` | || FUN_0013EA20 -> FUN_0014B600 -> FUN_001521C0 scrape loops */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint8_t D_0039D518[], D_0039D520[];
extern uint32_t D_0040FEC0;

static void soltar(uint32_t o, uint32_t off)
{
    uint32_t v = U32(o, off);
    uint8_t b;
    if (!v) return;
    fn_001FB490(U32(v, 0xC), 0);
    fn_001FB4D0(U32(v, 0xC), 0);
    b = U8(v, 0x37);
    U8(v, 0x34) = 0;
    F32(v, 0x30) = 0.0f;
    U8(v, 0x37) = b & 1;
    U32(o, off) = 0;
}

uint8_t fn_00152500(uint32_t o)
{
    XB_COV(618);
    XB_SIN_ENT("fn_00152500"); /* SINENT */
    soltar(o, 0x10);
    soltar(o, 0x14);
    U32(o, 0x18) = 0xFFFFFFFFu;
    U32(o, 0x1C) = 0xFFFFFFFFu;
    F32(o, 0x2C) = 0.0f;
    F32(o, 0x30) = 0.0f;
    if (!U32(o, 0x20)) U32(o, 0x20) = fn_001C9D90(XA(D_0039D518), D_0040FEC0, 0);
    if (!U32(o, 0x24)) U32(o, 0x24) = fn_001C9D90(XA(D_0039D520), D_0040FEC0, 0);
    F32(o, 0x28) = 0.0f;
    return 1;
}
