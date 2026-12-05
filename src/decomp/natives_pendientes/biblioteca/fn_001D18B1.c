// @difftest args=s0:u32,s1:u32,s2:u32,s3:u32 ret=u32 globales=D_0036BC0C:vfn mascara=fn_001D41B3.0:0,fn_001D41B3.1:0 calls=fn_001D41B3:s0,s1,s2:pop|fn_001D1D13:s0:pop|fn_001D1D41:s0:pop
/* 0x001D18B1 — inicializa un recurso/objeto llamando a fn_001D41B3 si s3 != 0 y llama a la
 * función indirecta D_0036BC0C pasándole &s3; si falla (< 0), registra el error con
 * fn_001D1D41 y devuelve 0; si tiene éxito, registra el estado con fn_001D1D13 (0xB7 si el código
 * es 0x40000000, 0 en otro caso) y devuelve el valor resultante de s3.
 * Convención: stdcall, s0..s3 en la pila (ret 16). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef int32_t (*fn_36bc0c_t)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001D18B1(uint32_t s0, uint32_t s1, uint32_t s2, uint32_t s3)
{
    (void)s0;
    uint32_t sp = xb_pila_sp;
    uint32_t base = xb_local(0x20);

    U32(base, 0x14) = s3;

    uint32_t obj = 0;
    if (s3 != 0) {
        obj = fn_001D41B3(base, base + 0xC, s3);
    }

    int32_t status = XFN(fn_36bc0c_t, U32(0x0036BC0C, 0))(base + 0x14, obj, s1, s2);
    if (status < 0) {
        fn_001D1D41((uint32_t)status);
        xb_local_fin(sp);
        return 0;
    }

    if (status == 0x40000000) {
        fn_001D1D13(0xB7);
    } else {
        fn_001D1D13(0);
    }

    uint32_t res = U32(base, 0x14);
    xb_local_fin(sp);
    return res;
}
