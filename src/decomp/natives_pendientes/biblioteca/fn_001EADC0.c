// @difftest args=s0:u32 ret=u32 calls=fn_00208B80:s0|fn_001E1AD0:s0:lee0.8 mascara=fn_001E1AD0.0:0
/* 0x001EADC0 — asignador descendente: alinea el tamaño a 4 bytes y lo resta de 0x0041B5C8; si queda
 * por encima o igual al límite en 0x0041B5CC devuelve el puntero asignado; si no cabe, restaura el
 * puntero, registra el error (código 0x80000013) con fn_00208B80 y fn_001E1AD0, y devuelve 0.
 * Convención: cdecl, tamaño en la pila (esp + 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001EADC0(uint32_t size)
{
    uint32_t ecx = (size + 3) & ~3u;
    uint32_t eax = U32(0x0041B5C8, 0) - ecx;
    uint32_t edx = U32(0x0041B5CC, 0);
    U32(0x0041B5C8, 0) = eax;
    if (eax >= edx) {
        return eax;
    }
    eax += ecx;
    U32(0x0041B5C8, 0) = eax;
    uint32_t sp = xb_pila_sp, l = xb_local(8);
    U32(l, 0) = 1;
    U32(l, 4) = fn_00208B80(0x80000013);
    fn_001E1AD0(l);
    xb_local_fin(sp);
    return 0;
}
