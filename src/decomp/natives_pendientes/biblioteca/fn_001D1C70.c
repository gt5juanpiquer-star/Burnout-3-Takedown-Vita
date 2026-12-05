/* 0x001D1C70 — llama a la importación 0x0036BC3C (stdcall, 10 argumentos: &a1, 0, a1 (o [0x00010130] si es 0), [0x00755168], a5, a2, a3, (a4>>2)&0xFFFFFF01, 0, 0x001D1BD8); si falla (negativo) y el hilo está en modo bajo (byte fs:[0x24] < 2) con [[fs:0x28]+0x28] != 0, guarda el error con fn_001D1D41 y devuelve 0; en otro caso devuelve a1 (que la importación puede haber reescrito). stdcall, 6 argumentos (ret 0x18). VERIFICADA A MANO (usa fs y una variable local por referencia). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001D1C70(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    typedef int32_t (*imp_t)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
    uint32_t sp = xb_pila_sp, loc = xb_local(4);
    int32_t r;
    uint32_t res;
    (void)a0;
    U32(loc, 0) = a1;
    r = XFN(imp_t, U32(0x0036BC3C, 0))(loc, 0, a1 ? a1 : U32(0x00010130, 0), U32(0x00755168, 0), a5, a2, a3, (a4 >> 2) & 0xFFFFFF01u, 0, 0x001D1BD8);
    if (r < 0 && U8(0x00002024, 0) < 2 && U32(U32(0x00002028, 0), 0x28) != 0) {
        fn_001D1D41((uint32_t)r);
        xb_local_fin(sp);
        return 0;
    }
    res = U32(loc, 0);
    xb_local_fin(sp);
    return res;
}
