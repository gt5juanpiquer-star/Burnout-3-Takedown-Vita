/* 0x001FBF00 — si a0 es 0 devuelve 0; si no, busca en la tabla de rutinas [[a0+4]+4] la entrada a1 (8 bytes: puntero a rutina y un campo de 16 bits), llama a rutina([a0], campo16, a3) y devuelve a0 si el resultado es distinto de 0 y 0 si no. cdecl, 4 palabras de pila. VERIFICADA A MANO (tabla de punteros que el banco no genera). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001FBF00(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    typedef uint32_t (*rutina_t)(uint32_t, uint32_t, uint32_t);
    uint32_t entrada, r;
    (void)a2;
    if (a0 == 0)
        return 0;
    entrada = U32(U32(a0, 4), 4) + a1 * 8;
    r = XFN(rutina_t, U32(entrada, 0))(U32(a0, 0), U16(entrada, 4), a3);
    return r ? a0 : 0;
}
