// @difftest args=s0:ptr,s1:ptr,s2:ptr ret=u32 calls=fn_00243BC6:s0,s1,s2,s3|fn_001D1D13:s0:pop
/* 0x001D3772 — formatea una cadena con fn_00243BC6 (_snprintf); si tiene éxito
 * guarda la longitud escrita más el terminador nulo en len_ptr y devuelve 1; si falla,
 * calcula la longitud de str más 7, la guarda en len_ptr, llama a fn_001D1D13 (0x7A)
 * y devuelve 0. Convención: stdcall (tres argumentos en pila, ret 12). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001D3772(uint32_t str, uint32_t buf, uint32_t len_ptr)
{
    int32_t r = ((int32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_00243BC6)(buf, U32(len_ptr, 0), 0x0036C28C, str);
    if (r >= 0) {
        U32(len_ptr, 0) = (uint32_t)(r + 1);
        return 1;
    } else {
        uint32_t len = 0;
        while (U8(str, len) != 0) {
            len++;
        }
        U32(len_ptr, 0) = len + 7;
        fn_001D1D13(0x7A);
        return 0;
    }
}
