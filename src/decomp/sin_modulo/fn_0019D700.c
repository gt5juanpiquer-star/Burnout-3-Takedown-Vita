// @difftest args=ecx:ptr,esi:idx8,s0:u32,s1:u32 ret=u8 calls=fn_001AFD20:ecx,edi,s0,s1:pop campos=a0+0xC:idx8 cases=3000 min=300
/* 0x0019D700 — ¿puede el jugador i hacer la acción (a, b)? No si es el turno actual del anillo
 * (+0x24 módulo +0xC, idiv con signo, salvo que +0x24 == +0x2C), si i está fuera de rango o si su
 * entrada (+0x17C + 4i) no está en el estado 2; si no, devuelve fn_001AFD20(entrada, su +0xA0, a, b)
 * == 1. Convención: o en ECX, i en ESI, a y b en la pila (ret 8); devuelve AL. */
/* NOMBRE: (sin nombre) — ¿puede el jugador i hacer la acción (a, b)? No si es el turno actual del anillo * (+0x24 módulo +0xC, idiv con signo, salvo que +0x24 == +0x2C), si i está fuera de rango o si su * entrada (+0x17C + 4i) no está en el estado 2; si no, devuelv */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint8_t fn_0019D700(uint32_t o, int32_t i, uint32_t a, uint32_t b)
{
    XB_COV(862);
    XB_SIN_ENT("fn_0019D700"); /* SINENT */
    uint32_t p;
    if (U32(o, 0x24) != U32(o, 0x2C) && i == S32(o, 0x24) % S32(o, 0xC)) return 0;
    if (i < 0 || i >= S32(o, 0xC)) return 0;
    p = U32(o, (uint32_t)i * 4 + 0x17C);
    if (U32(p, 0) != 2 || !p) return 0;
    return fn_001AFD20(p, U32(p, 0xA0), a, b) == 1;
}
