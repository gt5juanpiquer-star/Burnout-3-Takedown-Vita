// @difftest args=xmm0:f32,s0:ptr ret=void calls=fn_00243BC6:s0,s1,s2,s3,s4,s5:esc0.4|fn_001B3000:eax,edx,s0 mascara=fn_00243BC6.0:0,fn_001B3000.1:0 finitos=1 cases=1500 min=150
/* 0x00052820 — da formato a un tiempo t (segundos, en XMM0) como "min:seg.cent" con snprintf (fn_00243BC6 sobre
 * un búfer local de 32 bytes, formato 0x3AB6AC) y lo copia (fn_001B3000, 0x20) al búfer o de la pila:
 * min = (int)(t·D_003B1BF8), seg = (int)(t − (int)(t·D_003B1BF8)·D_003B1BA8) y cent = (int)(resto·D_003A2CE8) % 100;
 * si t = D_003B1AEC (ordenado) los tres valen 0. Convención: t en XMM0; o en la pila (ret 4). */
/* NOMBRE: (sin nombre) — da formato a un tiempo t (segundos, en XMM0) como "min:seg.cent" con snprintf (fn_00243BC6 sobre * un búfer local de 32 bytes, formato 0x3AB6AC) y lo copia (fn_001B3000, 0x20) al búfer o de la pila: * min = (int)(t·D_003B1BF8), seg = (int)( */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00052820(float t, uint32_t o)
{
    XB_COV(220);
    XB_SIN_ENT("fn_00052820"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x20);
    int32_t esi, ecx, edx, eax;
    float r;

    if (t == F32(0x003B1AECu, 0)) {
        esi = 0;
        ecx = 0;
        edx = 0;
    } else {
        esi = x86_cvtt(t * F32(0x003B1BF8u, 0));
        eax = x86_cvtt(t * F32(0x003B1BF8u, 0));
        r = t - (float)eax * F32(0x003B1BA8u, 0);
        ecx = x86_cvtt(r);
        r = r - (float)ecx;
        r = r * F32(0x003A2CE8u, 0);
        eax = x86_cvtt(r);
        edx = eax % 100;
    }
    fn_00243BC6(l, 0x1F, 0x003AB6ACu, (uint32_t)esi, (uint32_t)ecx, (uint32_t)edx, 0);
    fn_001B3000(o, l, 0x20);
    xb_local_fin(sp);
}
