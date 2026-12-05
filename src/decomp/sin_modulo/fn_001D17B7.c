// @difftest args=s0:u32,s1:ptr ret=u32 globales=D_0036BBE4:vfn calls=fn_001D1D41:s0:pop
/* 0x001D17B7 — consulta el tamaño de un fichero mediante NtQueryInformationFile (llamada indirecta
 * a través de 0x0036BBE4, clase 0x22 FileNetworkOpenInformation): si tiene éxito, copia los 64 bits
 * de EndOfFile (+0x28 y +0x2C del buffer) en out y devuelve 1; si falla, pasa el código de estado a
 * fn_001D1D41 y devuelve 0.
 * Convención: stdcall, handle y out en la pila (ret 8). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef int32_t (*fn_36bbe4_t)(uint32_t handle, uint32_t io_status, uint32_t file_info, uint32_t len, uint32_t info_class);

uint32_t fn_001D17B7(uint32_t handle, uint32_t out)
{
    uint32_t sp = xb_pila_sp;
    uint32_t l = xb_local(0x40);
    int32_t status = XFN(fn_36bbe4_t, U32(0x0036BBE4, 0))(handle, l + 0x38, l, 0x38, 0x22);
    if (status < 0) {
        fn_001D1D41((uint32_t)status);
        xb_local_fin(sp);
        return 0;
    }
    U32(out, 0) = U32(l, 0x28);
    U32(out, 4) = U32(l, 0x2C);
    xb_local_fin(sp);
    return 1;
}
