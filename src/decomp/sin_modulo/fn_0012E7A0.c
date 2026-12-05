// @difftest args=ebx:ptr,esi:idx8 ret=void calls=fn_00011640:eax:lee0.16|fn_001297D0:edx,s0,s1:pop:lee2.16 mascara=0:0,2:0 campos=a0+0x14:ptr
/* 0x0012E7A0 — recoloca la pieza i del vehículo o sobre el eje de su padre: normaliza en un local
 * (pila Xbox, fn_00011640) el eje de la pieza (+0x14 → entrada 0x1C + i), proyecta sobre él la
 * distancia entre la posición del padre D_003EC35C[i] y la suya (+0x730 + 64·k) y pasa a
 * fn_001297D0(i, o, destino) el punto del padre menos el eje por esa proyección (en el mismo local).
 * Convención: o en EBX, i en ESI; fn_001297D0 recibe i en EDX y o y el destino en la pila. */
/* NOMBRE: (sin nombre) — recoloca la pieza i del vehículo o sobre el eje de su padre: normaliza en un local * (pila Xbox, fn_00011640) el eje de la pieza (+0x14 → entrada 0x1C + i), proyecta sobre él la * distancia entre la posición del padre D_003EC35C[i] y la suy */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t D_003EC35C[];

void fn_0012E7A0(uint32_t o, uint32_t i)
{
    XB_COV(488);
    XB_SIN_ENT("fn_0012E7A0"); /* SINENT */
    uint32_t sp = xb_pila_sp, t = xb_local(0x10), e = U32(o, 0x14), p, q, k;
    float n[4], d[4], s;
    for (k = 0; k < 4; k++) U32(t, k * 4) = U32((i + 0x1C) * 64 + e, k * 4);
    fn_00011640(t);
    for (k = 0; k < 4; k++) n[k] = F32(t, k * 4);
    p = U32(XA(D_003EC35C), i * 4) * 64 + e + 0x730;
    q = i * 64 + e + 0x730;
    for (k = 0; k < 4; k++) d[k] = (F32(p, k * 4) - F32(q, k * 4)) * n[k];
    s = d[0] + d[1];
    s = s + d[2];
    for (k = 0; k < 4; k++) F32(t, k * 4) = F32(p, k * 4) - n[k] * s;
    fn_001297D0(i, o, t);
    xb_local_fin(sp);
}
