// @difftest args=s0:ptr,s1:u32,s2:ptr,s3:u32,s4:ptr,s5:u32,s6:ptr,s7:idx20 ret=void calls=fn_001D73D8:s0:pop|fn_001D73D2:s0,s1,s2:pop|fn_001D73DE:s0,s1:pop:esc1.20 mascara=fn_001D73D8.0:0,fn_001D73D2.0:0,fn_001D73DE.0:0,fn_001D73DE.1:0
/* 0x00341674 — calcula el hash SHA-1 de hasta tres bloques de datos (p1/s1, p2/s2, p3/r):
 * inicializa el contexto (fn_001D73D8), añade los bloques de tamaño mayor que cero (fn_001D73D2),
 * obtiene el resumen en un búfer local (fn_001D73DE) y copia s4 bytes del resultado en p4
 * (primero dwords con rep movsd y luego el resto con rep movsb).
 * Convención: stdcall (8 argumentos en la pila, ret 0x20). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00341674(uint32_t p1, uint32_t s1, uint32_t p2, uint32_t s2, uint32_t p3, uint32_t r, uint32_t p4, uint32_t s4)
{
    uint32_t sp = xb_pila_sp;
    uint32_t ctx = xb_local(0x80);
    uint32_t digest = xb_local(0x20);
    uint32_t dwords, i;

    fn_001D73D8(ctx);

    if (s1 > 0) {
        fn_001D73D2(ctx, p1, s1);
    }
    if (s2 > 0) {
        fn_001D73D2(ctx, p2, s2);
    }
    if (r > 0) {
        fn_001D73D2(ctx, p3, r);
    }

    fn_001D73DE(ctx, digest);

    dwords = s4 >> 2;
    for (i = 0; i < dwords; i++) {
        U32(p4, i * 4) = U32(digest, i * 4);
    }
    for (i = dwords * 4; i < s4; i++) {
        U8(p4, i) = U8(digest, i);
    }

    xb_local_fin(sp);
}
