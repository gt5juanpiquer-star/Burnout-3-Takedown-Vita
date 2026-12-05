// @difftest args=edi:ptr ret=void campos=a0+0x28:idx4,a0+8:ptr,a0+0xC:ptr,a0+0x10:ptr,a0+0x14:ptr calls=fn_001B6BE0:eax,ecx|fn_00214BD0:s0 cases=1500 min=150 finitos=1
/* 0x000FDEC0 — reinicia el estado de red de la carrera (objeto en EDI): limpia el estado del vehículo de
 * cada jugador (+8..: +0x5D4 = 0 y +0x4F0 = 0), llama a fn_001B6BE0(+0x4E0 + 0x90·k, −1) para los 8 slots, pone
 * +0x9A50 = 0 y +0x9A58 = 0xFFFF y libera el búfer +0x30E1C (fn_00214BD0). Convención: objeto en EDI. */
/* NOMBRE: (sin nombre) — reinicia el estado de red de la carrera (objeto en EDI): limpia el estado del vehículo de * cada jugador (+8..: +0x5D4 = 0 y +0x4F0 = 0), llama a fn_001B6BE0(+0x4E0 + 0x90·k, −1) para los 8 slots, pone * +0x9A50 = 0 y +0x9A58 = 0xFFFF y lib */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_000FDEC0(uint32_t edi)
{
    XB_COV(296);
    XB_SIN_ENT("fn_000FDEC0"); /* SINENT */
    uint32_t ecx, p, k, edx = 0, esi;

    if (S32(edi, 0x28) > 0) {
        ecx = edi + 8;
        do {
            p = U32(ecx, 0);
            if (p != 0) {
                U8(p, 0x5D4) = 0;
                U32(p, 0x4F0) = 0;
            }
            edx++;
            ecx += 4;
        } while ((int32_t)edx < S32(edi, 0x28));
    }
    esi = edi + 0x4E0;
    for (k = 0; k < 8; k++) {
        fn_001B6BE0(esi, 0xFFFFFFFFu);
        esi += 0x90;
    }
    p = U32(edi, 0x30E1C);
    U32(edi, 0x9A50) = 0;
    U16(edi, 0x9A58) = 0xFFFF;
    if (p != 0) {
        fn_00214BD0(p);
        U32(edi, 0x30E1C) = 0;
    }
}
