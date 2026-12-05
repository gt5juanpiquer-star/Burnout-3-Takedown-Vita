/* 0x001D1CEB — devuelve el código de error del bloque del hilo: [ [ [fs:4] + [0x0041AB94]*4 ] + 8 ]. fs = 0x2000 en el espacio Xbox. Sin argumentos. VERIFICADA A MANO (el banco no soporta fs). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001D1CEB(void)
{
    uint32_t eax = U32(U32(0x00002004, 0) + U32(0x0041AB94, 0) * 4, 0);
    return U32(eax, 8);
}
