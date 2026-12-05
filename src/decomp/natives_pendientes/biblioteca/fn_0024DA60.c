// @difftest args=s0:idx,s1:ptr,s2:ptr ret=u32 zonas=8 cases=3000 min=200 calls=fn_001FECC0:s0,s1|fn_001FF140:s0,s1|fn_001FEDF0:s0,s1
/* 0x0024DA60 — prepara un asignador de bloques: redondea el tamaño (s0) a múltiplo de 8, calcula su log2 (tabla 0x3C0C08) y lo guarda
 * en la cabecera hdr (s1, que se reserva con fn_001FECC0 si es 0) junto al búfer buf (s2, que se reserva con fn_001FF140 si es 0),
 * pone a cero el búfer (tam/8 bytes), anota en +9 qué se reservó (1=cabecera, 2=búfer) y devuelve la cabecera o 0 si falla. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0024DA60(uint32_t size, uint32_t hdr, uint32_t buf)
{
    uint32_t ebp = (size + 7u) & 0xFFFFFFF8u;
    uint32_t bl = 0, eax, i;
    uint8_t cls;

    if (ebp & 0xFFFF0000u) {
        eax = ebp >> 16;
        if (eax & 0xFF00u) {
            eax = (uint32_t)(int32_t)(int8_t)U8(0x003C0C08, ebp >> 24) + 7u + 0x10u;
        } else {
            eax = (uint32_t)(int32_t)(int8_t)U8(0x003C0C08, eax) - 1u + 0x10u;
        }
    } else if (ebp & 0xFF00u) {
        eax = (uint32_t)(int32_t)(int8_t)U8(0x003C0C08, ebp >> 8) + 7u;
    } else {
        eax = (uint32_t)(int32_t)(int8_t)U8(0x003C0C08, ebp) - 1u;
    }
    cls = (uint8_t)(eax + 1u);
    ebp >>= 3;

    if (hdr == 0) {
        hdr = fn_001FECC0(0x004209A8, 0x00030800);
        bl = 1;
        if (hdr == 0) return 0;
    }
    if (buf == 0) {
        buf = fn_001FF140(ebp, 0x00030000);
        bl |= 2;
        if (buf == 0) {
            if (bl & 1) fn_001FEDF0(0x004209A8, hdr);
            return 0;
        }
    }
    U8(hdr, 8) = cls;
    U32(hdr, 0) = buf;
    for (i = 0; i < ebp; i++) U8(buf, i) = 0;
    U32(hdr, 4) = ebp;
    U8(hdr, 9) = (uint8_t)bl;
    return hdr;
}
