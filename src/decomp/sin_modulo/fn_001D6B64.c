// @difftest ret=void globales=D_0036BC80:k0036BC80 calls=fn_0036BC80:s0,s1,s2,s3:pop /* VERIFICADA A MANO: indirecta */
/* 0x001D6B64 — llamada a través de [0x0036BC80] pasando cuatro parámetros constantes
 * (0x00755120, 0xB5659000, -0x33, 0x00755100). Convención: sin argumentos. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*lfn4_t)(uint32_t, uint32_t, uint32_t, uint32_t);

void fn_001D6B64(void)
{
    /* llamada indirecta por la entrada [0x0036BC80] (importación del núcleo): el valor se lee de memoria, no es un símbolo */
    ((lfn4_t)XFN(void *, U32(0x0036BC80, 0)))(0x00755120, 0xB5659000, 0xFFFFFFCD, 0x00755100);
}
