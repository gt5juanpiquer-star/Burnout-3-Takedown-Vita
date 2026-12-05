// @difftest args=eax:ptr,s0:ptr,s1:ptr,s2:ptr,s3:ptr,s4:u32,esi:ptr,edi:ptr ret=u8 calls=fn_000116E0:ecx,s0,s1:pop:esc1.64|fn_001088B0:eax,ecx,edx,s0,s1,s2:u8:lee0.64|fn_00013D60:eax,s0,s1:ret0:esc0.16|fn_00031540:eax,s0,s1:ret0:esc0.16 mascara=fn_000116E0.1:0,fn_001088B0.0:0,fn_00013D60.0:0,fn_00031540.0:0
/* 0x001092C0 — prueba de choque de una caja con otra transformada: m = a · t (fn_000116E0 sobre un
 * local), una copia de m se pasa a la prueba (fn_001088B0 con la caja c, la otra d, el parámetro k
 * y las salidas p y n); si hay salida de punto (ESI) le escribe fn_00013D60(r, p) y si hay de normal
 * (EDI), fn_00031540(r, n). Devuelve el resultado de la prueba. Convención: t en EAX; d, a, c, r y k
 * en la pila (cdecl); p en ESI y n en EDI. */
/* NOMBRE: (sin nombre) — (`FUN_00108EF0`); with 0 the code takes `FUN_0010A9D0(..., mode = 1)` — || (`FUN_00108EF0`) is ever taken. Retail default 0. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint8_t fn_001092C0(uint32_t t, uint32_t d, uint32_t a, uint32_t c, uint32_t r, uint32_t k, uint32_t p, uint32_t n)
{
    XB_COV(351);
    XB_SIN_ENT("fn_001092C0"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x90);   /* l + 0x00: vector; +0x10: m; +0x50: copia */
    uint8_t res;
    int j;
    fn_000116E0(a, l + 0x10, t);
    for (j = 0; j < 0x40; j += 4) U32(l, 0x50 + j) = U32(l, 0x10 + j);
    res = fn_001088B0(l + 0x50, c, d, k, p, n);
    if (p) {
        fn_00013D60(l, r, p);
        for (j = 0; j < 0x10; j += 4) U32(p, j) = U32(l, j);
    }
    if (n) {
        fn_00031540(l, r, n);
        for (j = 0; j < 0x10; j += 4) U32(n, j) = U32(l, j);
    }
    xb_local_fin(sp);
    return res;
}
