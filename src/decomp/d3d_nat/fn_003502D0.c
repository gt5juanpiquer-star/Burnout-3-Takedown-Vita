// @difftest args=s0:u32,s1:u32,s2:idx4000 ret=void globales=D_0035FEE8:ptr calls=fn_003593E0:s0,s1:pop|fn_00351C80:s0,s1:pop:ptr cases=6000 min=300
/* 0x003502D0 — añade al búfer de comandos (0x0035FEE8: +0 cursor, +4 límite) una cabecera
 * (0x417FC, a, (k<<18)+0x40001810, con k = ((n-1)>>8)+1) seguida de k palabras (b | 0xFF000000
 * por cada 256 elementos, b avanza 0x100; la última con (n-1)<<24 | b), un cierre 0x417FC y un 0.
 * Antes llama a fn_003593E0(buf, 0) y, si no cabe, reserva con fn_00351C80.
 * Convención: a, b y n en la pila (ret 0xC); EBX = búfer cargado al inicio. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_003502D0_nat(uint32_t a, uint32_t b, uint32_t n)
{
    uint32_t ebx = U32(0x0035FEE8, 0);
    uint32_t cur, lim, k, e, c, d;
    fn_003593E0(ebx, 0);
    e = U32(0x0035FEE8, 0);
    cur = U32(e, 0);
    lim = U32(e, 4);
    k = ((n - 1) >> 8) + 1;
    if (!(cur + k * 4 + 0x14 < lim + 0x200)) {
        uint32_t l = U32(0x00360D9C, 0);
        uint32_t x = l >> 1;
        uint32_t y = l;
        c = k * 4 + 0x218;
        if (!(c <= x)) x = c;
        if (!(c <= y)) y = c;
        cur = fn_00351C80(x, y);
    }
    U32(cur, 0) = 0x417FC;
    U32(cur, 4) = a;
    U32(cur, 8) = (k << 18) + 0x40001810u;
    c = b;
    if (n > 0x100) {
        d = ((n - 0x101) >> 8) + 1;
        do {
            U32(cur, 0xC) = c | 0xFF000000u;
            cur += 4;
            c += 0x100;
            n -= 0x100;
            d--;
        } while (d != 0);
    }
    U32(cur, 0xC) = ((n - 1) << 24) | c;
    U32(cur, 0x10) = 0x417FC;
    U32(cur, 0x14) = 0;
    cur += 0x18;
    U32(ebx, 0) = cur;
}
