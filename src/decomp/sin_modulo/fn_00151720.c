// @difftest args=eax:ptr ret=void calls=fn_001AF060:edi,s0,s1:esc0.13|fn_00244010:s0,s1,s2 globales=D_0073A540:u32,D_0073A544:u32 mascara=0:0,1:0
/* 0x00151720 — nombre del fichero de guardado de la partida D_0073A540/D_0073A544 en out: empieza
 * con los 8 bytes de D_003AE534, obtiene el nombre de 12 caracteres (fn_001AF060, en un local de la
 * pila Xbox) y le añade (0x00244010, tipo strncat, 2 caracteres) los caracteres 0-1 y 3-4 del nombre
 * y la cadena D_003AE528, poniendo tras cada uno (al final de la cadena) los separadores de 2 bytes
 * D_003AE530, D_003AE52C y D_003AE530. Convención: out en EAX; 0x00244010 es cdecl. */
/* NOMBRE: (sin nombre) — `FUN_001513E0` builds, instead of the global set — the extracted */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t D_0073A540, D_0073A544, D_003AE534, D_003AE538;
extern uint16_t D_003AE530, D_003AE52C;
extern uint8_t D_003AE528[];

static uint32_t fin_cadena(uint32_t s)
{
    uint32_t p = s - 1;
    do p++; while (U8(p, 0));
    return p;
}

void fn_00151720(uint32_t out)
{
    XB_COV(611);
    XB_SIN_ENT("fn_00151720"); /* SINENT */
    uint32_t sp = xb_pila_sp, t = xb_local(0x10), hi = D_0073A544, lo;
    U32(out, 0) = D_003AE534;
    lo = D_0073A540;
    U32(out, 4) = D_003AE538;
    fn_001AF060(t, lo, hi);
    fn_00244010(out, t, 2);
    U16(fin_cadena(out), 0) = D_003AE530;
    fn_00244010(out, t + 3, 2);
    U16(fin_cadena(out), 0) = D_003AE52C;
    fn_00244010(out, XA(D_003AE528), 2);
    U16(fin_cadena(out), 0) = D_003AE530;
    xb_local_fin(sp);
}
