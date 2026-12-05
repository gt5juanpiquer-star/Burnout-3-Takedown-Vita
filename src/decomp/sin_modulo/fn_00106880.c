// @difftest args=esi:ptr,eax:ptr,s0:u32 ret=void calls=fn_00106960:eax,s0,s1,s2:pop mascara=1:0 ignorar=a0+0x100:16
/* 0x00106880 — aplica un impulso v al sólido o: suma v a su momento lineal (+0xF0, addps), calcula
 * con fn_00106960 el momento angular que produce en el punto a (a un vec4 local, en la pila Xbox) y
 * lo suma a +0x100. En el banco el doble no rellena el local: +0x100 no se compara.
 * Convención: o en ESI, v en EAX (alineados), a en la pila (ret 4). */
/* NOMBRE: (sin nombre) — +0x215 in {1,2,3}: |F|^2 > [0x003B168C]=1.0 -> FUN_001064B0(F) @0x0010A110 || otherwise: |F|^2 > [0x005A538C]=1440000.0 -> FUN_001064B0(F) @0x0010A1A5 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00106880(uint32_t o, uint32_t v, uint32_t a)
{
    XB_COV(338);
    XB_SIN_ENT("fn_00106880"); /* SINENT */
    uint32_t sp = xb_pila_sp, t = xb_local(0x10);
    int k;
    for (k = 0; k < 4; k++) F32(o, 0xF0 + k * 4) = F32(o, 0xF0 + k * 4) + F32(v, k * 4);
    fn_00106960(o, t, a, v);
    for (k = 0; k < 4; k++) F32(o, 0x100 + k * 4) = F32(o, 0x100 + k * 4) + F32(t, k * 4);
    xb_local_fin(sp);
}
