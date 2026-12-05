/* 0x00248894 — inicialización de los datos de hilo del CRT (_mtinit): si fn_0024893A() falla llama a fn_00248983() y devuelve 0; si no, reserva con calloc(1, 0x88) el bloque de datos del hilo y lo enlaza en [[fs:4] + [0x0041AB94]*4] + 0xC (si la reserva falla deja [0x54] = 0x003C6E50 y [0x14] = 1), le pone [bloque+4] = -1 y [bloque] = fn_001D1CDE(), fija [0x0041D6A8] = 0x0024B99C y registra el nodo 0x0041D6A0 con fn_001D1B53(0x0041D6A0, 1). Devuelve 0. Sin argumentos. VERIFICADA A MANO (usa fs). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00248894(void)
{
    uint32_t esi, eax;
    if (!fn_0024893A()) {
        fn_00248983();
        return 0;
    }
    esi = fn_002444AD(1, 0x88);
    eax = U32(U32(0x00002004, 0) + U32(0x0041AB94, 0) * 4, 0);
    U32(eax, 0xC) = esi;
    if (esi == 0) {
        U32(0x00000054, 0) = 0x003C6E50;
        U32(0x00000014, 0) = 1;
    }
    eax = fn_001D1CDE();
    U32(esi, 4) |= 0xFFFFFFFFu;
    U32(esi, 0) = eax;
    U32(0x0041D6A8, 0) = 0x0024B99C;
    fn_001D1B53(0x0041D6A0, 1);
    return 0;
}
