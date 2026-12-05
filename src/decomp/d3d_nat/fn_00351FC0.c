// @difftest args=s0:u32 ret=void globales=D_0035FEE8:ptr calls=fn_003593E0:s0,s1:pop|fn_00351C80:s0,s1:pop:ptr cases=6000 min=300
/* 0x00351FC0 — asegura espacio en el búfer de comandos (0x0035FEE8: +0 cursor, +4 límite) para n
 * palabras. Llama a fn_003593E0(buf, 0); si cursor + n*4 + 4 no es menor que límite + 0x200,
 * reserva con fn_00351C80(x, y), con c = n*4 + 0x208 y l = [0x00360D9C]: x = max(c, l>>1),
 * y = max(c, l). Convención: n en la pila (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00351FC0_nat(uint32_t n)
{
    uint32_t e, cur, lim, l, x, y, c;
    fn_003593E0(U32(0x0035FEE8, 0), 0);
    e = U32(0x0035FEE8, 0);
    cur = U32(e, 0);
    lim = U32(e, 4) + 0x200;
    if (!(cur + n * 4 + 4 < lim)) {
        l = U32(0x00360D9C, 0);
        y = l;
        x = l >> 1;
        c = n * 4 + 0x208;
        if (!(c <= x)) x = c;
        if (!(c <= y)) y = c;
        fn_00351C80(x, y);
    }
}
