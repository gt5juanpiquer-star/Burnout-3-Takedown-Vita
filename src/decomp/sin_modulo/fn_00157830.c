// @difftest args=eax:ptr,s0:u32,s1:u32 ret=void calls=fn_001AF060:edi,s0,s1:esc0.13|fn_00244010:s0,s1,s2 mascara=0:0,1:0
/* 0x00157830 — nombre corto del código de juego (a, b) en out: empieza con los 8 bytes de
 * D_003AF650, obtiene el nombre de 12 caracteres (fn_001AF060, en un local de la pila Xbox) y le
 * añade (0x00244010, tipo strncat, 2 caracteres) los caracteres 0-1, 3-4 y 6-7 del nombre, poniendo
 * tras cada uno (al final de la cadena) los separadores de 2 bytes D_003AF658, D_003AE52C y
 * D_003AF658. Convención: out en EAX, a y b en la pila (ret 8); 0x00244010 es cdecl. */
/* NOMBRE: (sin nombre) — to `"tracks/<REG>/<Cn>_<Vn>/"` built by `FUN_001574f0` from the packed || * **Track directory** — `FUN_001574F0` builds `tracks/<REG>/<Cn>_<Vn>/` */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t D_003AF650, D_003AF654;
extern uint16_t D_003AF658, D_003AE52C;

static uint32_t fin_cadena(uint32_t s)
{
    uint32_t p = s - 1;
    do p++; while (U8(p, 0));
    return p;
}

void fn_00157830(uint32_t out, uint32_t a, uint32_t b)
{
    XB_COV(683);
    XB_SIN_ENT("fn_00157830"); /* SINENT */
    uint32_t sp = xb_pila_sp, t = xb_local(0x10);
    U32(out, 0) = D_003AF650;
    U32(out, 4) = D_003AF654;
    fn_001AF060(t, a, b);
    fn_00244010(out, t, 2);
    U16(fin_cadena(out), 0) = D_003AF658;
    fn_00244010(out, t + 3, 2);
    U16(fin_cadena(out), 0) = D_003AE52C;
    fn_00244010(out, t + 6, 2);
    U16(fin_cadena(out), 0) = D_003AF658;
    xb_local_fin(sp);
}
