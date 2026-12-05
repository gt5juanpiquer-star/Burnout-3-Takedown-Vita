// VERIFICADA A MANO (los argumentos s1 y s3 se pasan por puntero a fn_00352900; en la nativa viven en locales del espacio Xbox)
/* 0x0034FE90 — crea un nodo D3D de 0x18 bytes: llama a fn_00352900(s0, s1, 1, 1, s3, 0, 0, 0, &s3, &s1) → recurso EDI; reserva el nodo con fn_001D2C39(0x18, 0x64800000) y un bloque con fn_001D2C39(edi, 0xB6800000); si falla el segundo libera el nodo (fn_001D2CD9(nodo, 0x24800000)) y devuelve 0; si todo va bien rellena el nodo: [+0]=0x81050001, [+4]=bloque&0x0FFFFFFF, [+8]=0, [+0xC]=s3', [+0x10]=s1', [+0x14]=0 (s1' y s3' son los valores que devolvió fn_00352900) y devuelve el nodo. stdcall, 4 args (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0034FE90(uint32_t s0, uint32_t s1, uint32_t s2, uint32_t s3)
{
    uint32_t sp = xb_pila_sp;
    uint32_t l = xb_local(8);
    uint32_t edi, esi, eax;
    (void)s2;
    U32(l, 0) = s1;
    U32(l, 4) = s3;
    edi = fn_00352900(s0, s1, 1, 1, s3, 0, 0, 0, l + 4, l);
    esi = fn_001D2C39(0x18, 0x64800000u);
    if (esi == 0) {
        xb_local_fin(sp);
        return 0;
    }
    eax = fn_001D2C39(edi, 0xB6800000u);
    if (eax == 0) {
        fn_001D2CD9(esi, 0x24800000u);
        xb_local_fin(sp);
        return 0;
    }
    U32(esi, 4) = eax & 0x0FFFFFFFu;
    U32(esi, 0xC) = U32(l, 4);
    U32(esi, 0) = 0x81050001u;
    U32(esi, 0x10) = U32(l, 0);
    U32(esi, 0x14) = 0;
    U32(esi, 8) = 0;
    xb_local_fin(sp);
    return esi;
}
