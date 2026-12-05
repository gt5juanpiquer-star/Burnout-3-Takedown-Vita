// @difftest args=s0:u32,s1:u32,s2:u32,s3:u32,s4:u32,s5:u32,s6:ptr,s7:idx20 ret=u32 calls=fn_001D73EA:s0,s1,s2,s3,s4,s5,s6:pop:esc6.20 mascara=fn_001D73EA.6:0
/* 0x00341735 — calcula un resumen de 20 bytes en un buffer local (fn_001D73EA) y devuelve 1 si los
 * primeros n bytes coinciden con los de buf (0 si difieren). Convención: stdcall (s0..s7 en la
 * pila, ret 0x20). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00341735(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t buf, uint32_t n)
{
    uint32_t sp = xb_pila_sp, l = xb_local(0x14);
    uint32_t i, eq = 1;
    fn_001D73EA(a0, a1, a2, a3, a4, a5, l);
    for (i = 0; i < n; i++) {
        if (U8(buf, i) != U8(l, i)) {
            eq = 0;
            break;
        }
    }
    xb_local_fin(sp);
    return eq;
}
