// @difftest ret=u32 calls=fn_001DC080:
/* 0x001DDB20 — salto de cola a fn_001DC080 (código de biblioteca): devuelve su resultado en EAX.
 * (La versión de Gemini lo declaraba void; el original devuelve EAX y fn_001DB5C0 lo comprueba.) */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001DDB20(void)
{
    return fn_001DC080();
}
