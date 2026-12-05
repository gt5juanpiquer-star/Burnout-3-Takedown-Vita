// @difftest args=s0:ptr ret=u32 calls=fn_001E8990:|fn_001EBAB0:s0|fn_001EC250:|fn_001EBBC0:s0,s1,s2,s3|fn_001EB6E0:s0|fn_001E23B0:s0,s1|fn_001E8A00:s0 zonas=2 min=50 cases=4000
/* 0x001E8FD0 — crea un objeto con fn_001E8990 (marca +0x2C = 1), obtiene su recurso con fn_001EBAB0 y su bloque con
 * fn_001EB6E0(fn_001EBBC0(recurso, 0, fn_001EC250())); si lo consigue guarda el bloque en los cinco primeros campos de s0 y
 * lo registra con fn_001E23B0 (modos 3, 5, 4, 1, 2) devolviendo 1; si no, libera con fn_001E8A00 y devuelve 0. cdecl. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001E8FD0(uint32_t s0)
{
    uint32_t esi = fn_001E8990();
    if (!esi) {
        return 0;
    }
    U32(esi, 0x2C) = 1;
    uint32_t edi = fn_001EBAB0(esi);
    if (edi) {
        uint32_t a = fn_001EC250();
        uint32_t b = fn_001EBBC0(edi, 0, a, 0);
        esi = fn_001EB6E0(b);
        if (esi) {
            U32(s0, 0) = esi;
            U32(s0, 4) = esi;
            U32(s0, 8) = esi;
            U32(s0, 0xC) = esi;
            U32(s0, 0x10) = esi;
            fn_001E23B0(esi, 3);
            fn_001E23B0(esi, 5);
            fn_001E23B0(esi, 4);
            fn_001E23B0(esi, 1);
            fn_001E23B0(esi, 2);
            return 1;
        }
    }
    AJ_fn_001E8A00(esi);
    return 0;
}

