// @difftest args=ecx:ptr,eax:idx,s0:ptr,s1:ptr,s2:ptr ret=void campos=a0+0:ptr mascara=fn_0002C1D0.0:0,fn_00187F80.0:0,fn_00187F80.1:0,fn_00187F80.3:0 calls=fn_0002C1D0:eax:f32:lee0.16|fn_00187F80:eax,ecx,s0,s1,s2,fs3:pop:lee0.16:lee1.16:lee3.16 cases=6000 min=300
/* 0x001A5970 — calcula la dirección y posición relativas de una entrada en la tabla de un objeto
 * (+0xAC, indexada por eax·32), normaliza la dirección relativa respecto a s2 (+0x30) mediante
 * fn_0002C1D0, escala su longitud y la traslada linealmente (D_003B20D4 / D_003B1C30), escala la
 * dirección base por D_003B1A80 y delega en fn_00187F80.
 * Convención: obj en ECX, idx en EAX, pila: s0, s1, s2 (ret 12). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001A5970(uint32_t obj, uint32_t idx, uint32_t s0, uint32_t s1, uint32_t s2)
{
    XB_COV(921);
    uint32_t sp = xb_pila_sp;
    uint32_t l = xb_local(0x40);
    uint32_t arr = U32(U32(obj, 0), 0xAC);
    uint32_t entry = arr + (idx << 5);
    float s = F32(0x003B1A80, 0);
    float len, val;
    int i;

    for (i = 0; i < 16; i += 4) {
        F32(l, 0x30 + i) = F32(entry, 0x10 + i) * s;
    }
    for (i = 0; i < 16; i += 4) {
        F32(l, 0x20 + i) = F32(entry, i) + F32(s0, i);
    }
    for (i = 0; i < 16; i += 4) {
        F32(l, 0x10 + i) = F32(l, 0x20 + i) - F32(s2, 0x30 + i);
    }

    len = fn_0002C1D0(l + 0x10);
    val = len * F32(0x003B20D4, 0) + F32(0x003B1C30, 0);

    AJ_fn_00187F80(l + 0x10, l + 0x30, 0x005A9DB0, l + 0x20, s1, val);

    xb_local_fin(sp);
}
