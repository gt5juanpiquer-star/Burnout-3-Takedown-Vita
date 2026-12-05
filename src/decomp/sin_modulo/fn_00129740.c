// @difftest args=esi:u32,edi:ptr,s0:ptr,s1:f32,s2:ptr ret=void calls=fn_00128C60:s0,eax,ecx:pop:ret0|fn_001296B0:eax,s0,s1:ret0:lee1.16|fn_00129440:ecx,eax,s0:pop mascara=0:0,1:0
/* 0x00129740 — desplaza la pieza i del vehículo o: toma su matriz (fn_00128C60, en un local de la
 * pila Xbox), mueve su posición (fila 3) v·t (mulps/addps), la limita a la caja (fn_001296B0) y
 * guarda la matriz nueva en la pieza (fn_00129440). Convención: i en ESI, o en EDI, v (vec4
 * alineado), t (float) y caja en la pila (ret 0xC); fn_00128C60 recibe o en EAX, i en ECX y la salida
 * en la pila; fn_00129440, i en EAX, la matriz en ECX y o en la pila. */
/* NOMBRE: (sin nombre) — desplaza la pieza i del vehículo o: toma su matriz (fn_00128C60, en un local de la * pila Xbox), mueve su posición (fila 3) v·t (mulps/addps), la limita a la caja (fn_001296B0) y * guarda la matriz nueva en la pieza (fn_00129440). Convenció */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00129740(uint32_t i, uint32_t o, uint32_t v, float t, uint32_t caja)
{
    XB_COV(465);
    XB_SIN_ENT("fn_00129740"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0xA0), m = l + 0x10, r, q, k;
    float f[4];
    r = fn_00128C60(l + 0x60, o, i);
    for (k = 0; k < 4; k++) f[k] = F32(v, k * 4);
    for (k = 0; k < 12; k++) U32(m, k * 4) = U32(r, k * 4);
    for (k = 0; k < 4; k++) f[k] = F32(r, 0x30 + k * 4) + f[k] * t;
    for (k = 0; k < 4; k++) F32(m, 0x30 + k * 4) = f[k];
    q = fn_001296B0(l + 0x50, m + 0x30, caja);
    for (k = 0; k < 4; k++) U32(m, 0x30 + k * 4) = U32(q, k * 4);
    fn_00129440(m, i, o);
    xb_local_fin(sp);
}
