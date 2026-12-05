// @difftest args=esi:idx4 ret=void globales=D_004A1E90:idx4,D_004A1F5C:idx4,D_0075E048:idx2,D_0075DF20:idx8,D_0075DDE0:idx2,D_0075DE20:idx2,D_0075DD00:idx8 calls=fn_001C6D80:eax
/* 0x001C6DE0 — aplica la entrada esi_0 de la tabla de estado gráfico en 0x003A7FEC (paso de 12
 * bytes) si es distinta del índice actual en D_004A1E90: vacía antes el trabajo pendiente si
 * D_004A1F5C != 0 (fn_001C6D80), escribe los valores en D_0075D968, D_0075DBC0 y D_0075DC00
 * registrando las ranuras modificadas (0x42 en D_0075E1E0 y 0xC, 0x10 en D_0075D660) y guarda
 * esi_0 en D_004A1E90. Convención: índice en ESI; sin retorno útil (uint32_t por protos.h). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001C6DE0(uint32_t esi_0)
{
    XB_COV(1076);
    uint32_t pend, sucio, off, v0, v1, idx;

    if (esi_0 == U32(0x004A1E90, 0))
        return 0;

    pend = U32(0x004A1F5C, 0);
    if (pend != 0)
        fn_001C6D80(pend);

    sucio = U32(0x0075E048, 0);
    off = esi_0 * 12u;
    v0 = U32(0x003A7FECu + off, 0);
    if (sucio == 0) {
        idx = U32(0x0075DF20, 0);
        U32(0x0075E1E0u + idx * 4u, 0) = 0x42u;
        U32(0x0075E048, 0) = 1u;
        U32(0x0075DF20, 0) = idx + 1u;
    }

    v1 = U32(0x003A7FF0u + off, 0);
    U32(0x0075D968, 0) = v0;

    if (U32(0x0075DDE0, 0) == 0) {
        idx = U32(0x0075DD00, 0);
        U32(0x0075DDE0, 0) = 1u;
        U32(0x0075D660u + (idx << 4), 0) = 0xCu;
        U32(0x0075DD00, 0) = idx + 1u;
    }

    sucio = U32(0x0075DE20, 0);
    U32(0x0075DBC0, 0) = v1;
    if (sucio == 0) {
        idx = U32(0x0075DD00, 0);
        U32(0x0075DE20, 0) = 1u;
        U32(0x0075D660u + (idx << 4), 0) = 0x10u;
        U32(0x0075DD00, 0) = idx + 1u;
    }

    U32(0x0075DC00, 0) = v1;
    U32(0x004A1E90, 0) = esi_0;
    return v1;
}
