// @difftest args=s0:u32,s1:u32 ret=u32 calls=fn_002444FA:s0|fn_00248A8C:s0
/* 0x00244521 — asignación con reintento (bucle estilo malloc de CRT): si a > 0xFFFFFFE0
 * retorna 0; en bucle intenta asignar con fn_002444FA(a) y si tiene éxito retorna el resultado;
 * si falla y b == 0 retorna 0; si b != 0 llama al manejador fn_00248A8C(a) y reintenta si este
 * devuelve distinto de cero, o retorna 0 si falla.
 * Convención: cdecl (s0, s1). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00244521(uint32_t a, uint32_t b)
{
    if (a > 0xFFFFFFE0u) {
        return 0;
    }
    for (;;) {
        uint32_t r = fn_002444FA(a);
        if (r != 0) {
            return r;
        }
        if (b == 0) {
            return 0;
        }
        if (!fn_00248A8C(a)) {
            return 0;
        }
    }
}
