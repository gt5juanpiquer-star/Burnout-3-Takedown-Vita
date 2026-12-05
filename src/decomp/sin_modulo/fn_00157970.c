// @difftest args=s0:u32,s1:u32 ret=u32 calls=fn_001AF060:edi,s0,s1:esc0.13 mascara=0:0
/* 0x00157970 — región del disco según el código de juego (a, b): obtiene su nombre de 12 caracteres
 * (fn_001AF060, en un local de la pila Xbox) y mira la primera letra: 'A' → 2, 'E' → 1, 'U' → 0 y
 * otra → 3. Convención: a y b en la pila (ret 8). */
/* NOMBRE: (sin nombre) — 0x000797B1 CALL FUN_00157630 ; region from id[0] */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00157970(uint32_t a, uint32_t b)
{
    XB_COV(685);
    XB_SIN_ENT("fn_00157970"); /* SINENT */
    uint32_t sp = xb_pila_sp, t = xb_local(0x10);
    uint8_t c;
    fn_001AF060(t, a, b);
    c = U8(t, 0);
    xb_local_fin(sp);
    if (c == 'A') return 2;
    if (c == 'E') return 1;
    return c == 'U' ? 0 : 3;
}
