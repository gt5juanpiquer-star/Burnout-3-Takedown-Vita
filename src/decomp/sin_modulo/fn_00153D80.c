// @difftest args=esi:ptr ret=u8 calls=fn_000173D0:eax:u8 globales=D_0073A540:idx2,D_0073A544:idx2 campos=a0+0x554:u32,a0+0x538:u8,a0+0x4E8:idx8,a0+0x530:ptr cases=3000
/* 0x00153D80 — ¿suena la pista actual (+0x554) de la lista de reproducción o? Sin pista (−1) no; si la
 * lista está desactivada (+0x538 == 0) sí; si la pista está fuera de rango (>= +0x4E8, sin signo)
 * no; si no, mira sus banderas (byte +0x14 de su entrada de 24 bytes en +0x530) con la máscara 4 si
 * no hay partida (D_0073A540/544 a 0), o 1/2 según fn_000173D0(D_004A7560) (estado especial del
 * vehículo). Convención: o en ESI; devuelve AL. */
/* NOMBRE: (sin nombre) — ¿suena la pista actual (+0x554) de la lista de reproducción o? Sin pista (−1) no; si la * lista está desactivada (+0x538 == 0) sí; si la pista está fuera de rango (>= +0x4E8, sin signo) * no; si no, mira sus banderas (byte +0x14 de su entra */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t D_0073A540, D_0073A544;
extern uint8_t D_004A7560[];

uint8_t fn_00153D80(uint32_t o)
{
    XB_COV(642);
    XB_SIN_ENT("fn_00153D80"); /* SINENT */
    uint32_t i = U32(o, 0x554);
    uint8_t m;
    if (i == 0xFFFFFFFFu) return 0;
    if (!U8(o, 0x538)) return 1;
    if (!(i < U32(o, 0x4E8))) return 0;
    if (!(D_0073A540 | D_0073A544)) m = 4;
    else m = (uint8_t)((fn_000173D0(XA(D_004A7560)) != 0) + 1);
    return (U8(U32(o, 0x530), U32(o, 0x554) * 24 + 0x14) & m) != 0;
}
