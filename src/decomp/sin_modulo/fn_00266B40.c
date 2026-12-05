// @difftest ret=u32 calls=fn_0004DBA0:ecx,edx,s0,s1:lee0.8:lee1.8:lee3.8 mascara=fn_0004DBA0.0:0,fn_0004DBA0.1:0,fn_0004DBA0.3:0
/* 0x00266B40 — prepara los parámetros de textura (origen en D_003B1A4C, dimensiones en
 * D_003B1B88 y tamaño en D_003B21E4) en la pila y llama a fn_0004DBA0 para generar las
 * coordenadas UV en el búfer global 0x0054FBC0. Convención: sin argumentos; devuelve en
 * EAX el resultado de fn_0004DBA0. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00266B40(void)
{
    uint32_t sp = xb_pila_sp;
    uint32_t l = xb_local(0x18);
    uint32_t r;

    F32(l, 8) = F32(0x003B1B88, 0);
    F32(l, 0xC) = F32(0x003B1B88, 0);
    F32(l, 0x10) = F32(0x003B21E4, 0);
    F32(l, 0x14) = F32(0x003B21E4, 0);
    F32(l, 0) = F32(0x003B1A4C, 0);
    F32(l, 4) = F32(0x003B1A4C, 0);

    r = fn_0004DBA0(l + 8, l + 0x10, 0x0054FBC0, l);

    xb_local_fin(sp);
    return r;
}
