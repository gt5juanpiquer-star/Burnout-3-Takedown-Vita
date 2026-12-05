// @difftest args=s0:idx256,s1:u32 ret=u32 calls=fn_001D030D:s0,s1,s2,s3,s4:pop:ptr|fn_001D02CA:s0,s1,s2,s3:pop:ptr|fn_001D443C:s0,s1:pop:ptr
/* 0x001D2C39 — reserva memoria según los flags en s1_1: si s1_1 >= 0 delega en fn_001D443C;
 * si no, ajusta flags y reserva memoria física contigua mediante fn_001D030D (si ecx == 1)
 * o fn_001D02CA (alineación 1 << ecx); si tiene el bit 0x40000000 y la reserva tuvo éxito,
 * pone a cero la memoria asignada. Convención: argumentos en la pila (stdcall, ret 8). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001D2C39(uint32_t s0_0, uint32_t s1_1)
{
    if ((int32_t)s1_1 >= 0) {
        return fn_001D443C((s1_1 >> 24) & 0x40u, s0_0);
    }

    uint32_t flags = s1_1;
    if (!(flags & 0x0F000000u)) {
        flags = (flags & 0xFCFFFFFFu) | 0x0C000000u;
    }

    uint32_t ecx = (flags >> 24) & 0xFu;
    uint32_t eax = (flags >> 28) & 3u;
    uint32_t protect = U32(0x003C0698, eax * 4);
    uint32_t edx;

    if (ecx == 1) {
        edx = fn_001D030D(s0_0, 0, 0x00FFFFFFu, 0x1000, protect);
    } else {
        edx = fn_001D02CA(s0_0, 0xFFFFFFFFu, 1u << ecx, protect);
    }

    if (edx && (flags & 0x40000000u)) {
        uint32_t i;
        for (i = 0; i < (s0_0 >> 2); i++) {
            U32(edx, i * 4) = 0;
        }
        for (i = s0_0 & ~3u; i < s0_0; i++) {
            U8(edx, i) = 0;
        }
    }

    return edx;
}
