// @difftest args=s0:ptr,s1:u32 ret=u32 calls=fn_0036BB88:s0,s1,s2,s3,s4,s5:pop:esc0.4:lee2.12|fn_0036BB84:s0,s1,s2,s3,s4:pop:esc2.24|fn_0036BB80:s0:pop mascara=fn_0036BB88.0:0,fn_0036BB88.2:0,fn_0036BB88.3:0,fn_0036BB84.1:0,fn_0036BB84.2:0 globales=D_0036BB80:k0036BB80,D_0036BB84:k0036BB84,D_0036BB88:k0036BB88
/* 0x001D2D47 — comprueba el tamaño de asignación (cluster) de un volumen abriendo el objeto
 * con NtOpenFile (fn_0036BB88), consultando FileFsSizeInformation (clase 3) con
 * NtQueryVolumeInformationFile (fn_0036BB84) y cerrando el manejador con NtClose (fn_0036BB80);
 * multiplica sectores por unidad de asignación por bytes por sector y comprueba que coincida
 * con el valor esperado (a1); si no coincide devuelve 0xC000014F.
 * Convención: stdcall, argumentos en la pila (ret 8). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001D2D47(uint32_t a0, uint32_t a1)
{
    uint32_t sp = xb_pila_sp;
    uint32_t l = xb_local(0x30);
    uint32_t fi = l;
    uint32_t oa = l + 0x18;
    uint32_t iosb = l + 0x24;
    uint32_t h_ptr = l + 0x2C;
    uint32_t status;

    U32(oa, 0) = 0;
    U32(oa, 4) = a0;
    U32(oa, 8) = 0x40;

    status = fn_0036BB88(h_ptr, 0x100001, oa, iosb, 3, 0x800021);
    if ((int32_t)status < 0) {
        xb_local_fin(sp);
        return status;
    }

    status = fn_0036BB84(U32(h_ptr, 0), iosb, fi, 0x18, 3);
    fn_0036BB80(U32(h_ptr, 0));

    if ((int32_t)status < 0) {
        xb_local_fin(sp);
        return status;
    }

    if (U32(fi, 0x10) * U32(fi, 0x14) != a1) {
        status = 0xC000014Fu;
    }

    xb_local_fin(sp);
    return status;
}
