/* 0x00357976 — carga una paleta de 256 colores en el puerto de la GPU: con el contexto EAX (base de registros en [eax]) pone a 0 el índice base+0x6813C8 y escribe en base+0x6813C9, para cada k de 0 a 255, el byte rojo EDX[k], el verde EDX[0x100+k] y el azul EDX[0x200+k]; cada 8 colores lee antes base+0x3240 (sincronización). Registros: EAX = contexto, EDX = paleta (3 planos de 256 bytes). VERIFICADA A MANO (registros de GPU). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00357976(uint32_t eax, uint32_t edx)
{
    uint32_t base = U32(eax, 0);
    uint32_t k;
    U8(base, 0x6813C8) = 0;
    for (k = 0; k < 0x100; k++) {
        if ((k & 7) == 0)
            (void)U32(base, 0x3240);
        U8(base, 0x6813C9) = U8(edx, k);
        U8(base, 0x6813C9) = U8(edx, 0x100 + k);
        U8(base, 0x6813C9) = U8(edx, 0x200 + k);
    }
}
