// @difftest ret=u32
/* 0x001FCCC0 — rdtsc: devuelve los 32 bits bajos del contador de ciclos. Usa xb_rdtsc() (el contador del puerto): leer el PMU de la Vita desde modo usuario no está permitido.
 * Convención: sin argumentos, retorno en EAX. VERIFICADA A MANO (la versión de Gemini usaba ensamblador en línea). */
#include "decomp/decomp.h"

extern uint64_t xb_rdtsc(void);

uint32_t fn_001FCCC0(void)
{
    return (uint32_t)xb_rdtsc();
}
