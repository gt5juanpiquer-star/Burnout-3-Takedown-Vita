// @difftest args= ret=u32 calls=fn_001D25F8:
/* 0x002435C0 — salto de cola a fn_001D25F8 (sin argumentos): devuelve su resultado en EAX.
 * (La versión de Gemini lo describía como «free»; el original no recibe argumentos.) */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_002435C0(void)
{
    return fn_001D25F8();
}
