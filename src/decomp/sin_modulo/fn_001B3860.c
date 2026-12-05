// @difftest args=s0:u32,s1:u32,s2:u32,s3:vobj ret=u32 virtuales=t2 vtabla=2:t2
/* 0x001B3860 — lectura de bloques (tipo fread): llama al método +8 de obj pasando (a0, a1 * a2) y
 * divide sin signo los bytes leídos entre el tamaño de elemento a1.
 * Convención: cdecl (a0, a1, a2, obj en pila). */
#include "decomp/decomp.h"

typedef uint32_t (*vt08_t)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001B3860(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t obj)
{
    uint32_t r = XFNV(vt08_t, U32(U32(obj, 0), 8))(obj, a0, a1 * a2);
    return r / a1;
}
