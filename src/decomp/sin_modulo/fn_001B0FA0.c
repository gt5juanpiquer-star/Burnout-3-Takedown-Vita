// @difftest args=edi:ptr,eax:ptr,esi:ptr ret=u32 calls=fn_001B0D60:s0,s1,s2,s3,xmm7:f32,xmm6:f32 mascara=fn_001B0D60.0:0,fn_001B0D60.1:0
/* 0x001B0FA0 — recorta un triángulo contra una caja alineada con los ejes (AABB):
 * recorta sucesivamente en los ejes X (eje 0), Z (eje 2) e Y (eje 1) llamando a fn_001B0D60,
 * alternando el búfer de salida (edi) y un búfer temporal en la pila (ecx/edx), usando los
 * límites máx/mín de la caja en esi. Devuelve el número de vértices resultantes si es >= 3,
 * o 0 si el polígono queda totalmente descartado (< 3).
 * Convención: dst en EDI, src en EAX, caja en ESI; retorno en EAX (ret 0). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001B0FA0(uint32_t dst, uint32_t src, uint32_t box)
{
    XB_COV(984);
    uint32_t sp = xb_pila_sp;
    uint32_t buf = xb_local(0xF0);
    uint32_t n;

    n = fn_001B0D60(dst, src, 3, 0, F32(box, 0), F32(box, 0x10));
    if ((int32_t)n < 3) {
        xb_local_fin(sp);
        return 0;
    }

    n = fn_001B0D60(buf, dst, n, 2, F32(box, 8), F32(box, 0x18));
    if ((int32_t)n < 3) {
        xb_local_fin(sp);
        return 0;
    }

    n = fn_001B0D60(dst, buf, n, 1, F32(box, 4), F32(box, 0x14));
    xb_local_fin(sp);
    if ((int32_t)n < 3)
        return 0;
    return n;
}
