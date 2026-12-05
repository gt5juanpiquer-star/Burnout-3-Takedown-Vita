// @difftest ret=u32 calls=fn_0034F7E0:s0,s1,s2,s3:pop cases=1500 min=150
/* 0x001E5FE0 — prueba tres registros con fn_0034F7E0 (stdcall, 4 argumentos): si alguno de los dos primeros devuelve distinto de 0 → 0;
 * el resultado es 1 si el tercero devuelve 0. Convención: sin argumentos, retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*f4_t)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001E5FE0(void)
{
    f4_t f = (f4_t)(uintptr_t)fn_0034F7E0;
    if (f(0x0036D2C4, 0x003C0F98, 0x0041B188, 0) != 0) return 0;
    if (f(0x0036D2D8, 0x003C1000, 0x0041B18C, 0) != 0) return 0;
    return f(0x0036D2E8, 0x003C1058, 0x0041B190, 0) == 0;
}
