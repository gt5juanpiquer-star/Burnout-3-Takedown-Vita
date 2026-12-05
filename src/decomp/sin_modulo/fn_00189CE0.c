// @difftest args=eax:idx2,edx:ptr ret=void calls=fn_00157970:s0,s1:pop:ret4|fn_00189D70:eax,esi|fn_00189E30:eax,esi|fn_00189FE0:eax,ecx,xmm3,esi globales=D_0073A5C8:f32,D_0073CDA8:f32 mascara=fn_00189D70.0:0,fn_00189E30.0:0 cases=2000
/* 0x00189CE0 — ajusta el color de la luz k de p (bloque de 64 bytes en p + 0xB0 + k·64) según la
 * región del disco (fn_00157970 con el código de juego D_0073A540/D_0073A544): 0 → fn_00189D70,
 * 1 → fn_00189E30, las dos con los 16 bytes de +0 del jugador k (D_0073A5C0 + k·0x27E0) en un
 * temporal de pila; 2 → fn_00189FE0 (con z = +8 de esos 16 bytes) entre las tablas D_003A4394 y D_003A43A0 con
 * t = (z − D_003B1D14) · D_003B1D10. Convención: k en EAX, p en EDX. (La dirección del temporal no
 * se compara: mascara.) */
/* NOMBRE: (sin nombre) — ajusta el color de la luz k de p (bloque de 64 bytes en p + 0xB0 + k·64) según la * región del disco (fn_00157970 con el código de juego D_0073A540/D_0073A544): 0 → fn_00189D70, * 1 → fn_00189E30, las dos con los 16 bytes de +0 del jugador  */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t D_0073A540, D_0073A544;
extern const float D_003B1D14, D_003B1D10;

void fn_00189CE0(uint32_t k, uint32_t p)
{
    XB_COV(804);
    XB_SIN_ENT("fn_00189CE0"); /* SINENT */
    uint32_t src = k * 0x27E0 + 0x0073A5C0u, dst = (k << 6) + p + 0xB0, sp = xb_pila_sp, t = xb_local(0x10), i, r;
    for (i = 0; i < 16; i += 4) U32(t, i) = U32(src, i);
    r = fn_00157970(D_0073A540, D_0073A544);
    if (r == 0) fn_00189D70(t, dst);
    else if (r == 1) fn_00189E30(t, dst);
    else if (r == 2) fn_00189FE0(0x003A43A0u, 0x003A4394u, (F32(t, 8) - D_003B1D14) * D_003B1D10, dst);
    xb_local_fin(sp);
}
