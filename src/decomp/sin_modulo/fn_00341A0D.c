// @difftest args=ecx:ptr,s0:ptr ret=void calls=fn_003492D5:s0,s1:pop|fn_00341674:s0,s1,s2,s3,s4,s5,s6,s7:pop|fn_0024D92C:s0,s1,s2:pop|fn_0024D926:s0,s1,s2:pop mascara=fn_003492D5.0:0,fn_00341674.4:0,fn_00341674.6:0,fn_0024D92C.2:0,fn_0024D926.2:0
/* 0x00341A0D — procesa un bloque de datos criptográficos: inicializa un búfer temporal de 0x200
 * bytes con fn_003492D5, genera un bloque intermedio con fn_00341674 usando campos de a (+0x10,
 * +8), y actualiza el contexto en o + 0x88 mediante fn_0024D92C y dos llamadas a fn_0024D926.
 * Convención: thiscall en ECX (objeto o), argumento a en la pila (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00341A0D(uint32_t o, uint32_t a)
{
    uint32_t sp = xb_pila_sp, l = xb_local(0x214);
    uint32_t loc_214 = l;
    uint32_t loc_14 = l + 0x200;
    uint32_t r = fn_003492D5(loc_214, 0x200);

    fn_00341674(a + 0x10, 0x14, a + 8, 8, loc_214, r, loc_14, 0x14);
    fn_0024D92C(o + 0x88, 0x14, loc_14);
    fn_0024D926(o + 0x88, 0x100, loc_214);
    fn_0024D926(o + 0x88, 0x14, a + 0x10);

    xb_local_fin(sp);
}
