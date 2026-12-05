/* 0x001D1D13 — guarda el código de error a en el bloque del hilo: [ [fs:4] + [0x0041AB94]*4 ] + 8. El espacio Xbox mapea fs en 0x2000. stdcall (ret 4); devuelve el puntero al bloque. VERIFICADA A MANO (el banco no soporta fs). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001D1D13(uint32_t a)
{
    uint32_t eax = U32(U32(0x00002004, 0) + U32(0x0041AB94, 0) * 4, 0);
    U32(eax, 8) = a;
    return eax;
}
