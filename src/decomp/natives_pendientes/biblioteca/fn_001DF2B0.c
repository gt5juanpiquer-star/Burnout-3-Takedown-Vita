// @difftest ret=u32
/* 0x001DF2B0 — inicializa una tabla de punteros/direcciones en 0x00759724..0x0075974C
 * y devuelve 1. Convención: sin argumentos, retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_001DF2B0(void)
{
    U32(0x00759724, 0) = 0x001DF280;
    U32(0x00759728, 0) = 0x00245E9A;
    U32(0x0075972C, 0) = 0x00245DED;
    U32(0x00759730, 0) = 0x00245D55;
    U32(0x00759734, 0) = 0x00245C11;
    U32(0x00759738, 0) = 0x00245A74;
    U32(0x0075973C, 0) = 0x002459FD;
    U32(0x00759740, 0) = 0x002459F2;
    U32(0x00759744, 0) = 0x002459A9;
    U32(0x00759748, 0) = 0x002458C1;
    U32(0x0075974C, 0) = 0x00245720;
    return 1;
}
