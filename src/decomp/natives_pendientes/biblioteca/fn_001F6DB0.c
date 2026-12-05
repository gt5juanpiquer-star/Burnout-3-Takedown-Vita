// @difftest args=s0:ptr,s1:idx ret=u32 virtuales=c1 vret=ptr zonas=16 cases=6000 min=100 minv=20 mascara=vF30090.0:0 calls=fn_001F6920:s0,s1:ptr
/* 0x001F6DB0 — pide al gestor de ficheros el descriptor de s0 (fn_001F6920(s0, 0)), copia sus 23 dwords a una estructura local, redondea
 * el tamaño s3 al múltiplo de 2048 por arriba (+0x34), llama a la función +0x20 de la tabla de +0xC de esa copia con la estructura y, si
 * devuelve algo, lo guarda en s0+0x28 junto al tamaño redondeado en s0+0x2C. Devuelve el resultado de la llamada. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*cb1_t)(uint32_t);

uint32_t fn_001F6DB0(uint32_t s0, uint32_t s1)
{
    uint32_t sp = xb_pila_sp;
    uint32_t buf = xb_local(0x5C);
    uint32_t esi, edx, i, r;

    esi = fn_001F6920(s0, 0);
    for (i = 0; i < 0x17; i++) U32(buf, i * 4) = U32(esi, i * 4);
    edx = U32(buf, 0x0C);
    U32(buf, 0x34) = ((s1 + 0x7FFu) >> 11) << 11;
    r = XFN(cb1_t, U32(edx, 0x20))(buf);
    if (r == 0) {
        xb_local_fin(sp);
        return 0;
    }
    U32(s0, 0x28) = r;
    U32(s0, 0x2C) = U32(buf, 0x34);
    xb_local_fin(sp);
    return r;
}
