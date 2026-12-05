// @difftest args=s0:ptr,s1:idx5,s2:ptr ret=u32 campos=a0+0x0:ptr,a0+0x4:idx12,a0+0x8:idx5 calls=fn_0024DB90:s0,s1,s2,s3 cases=3000 min=300
/* 0x0024DCC0 — busca en el mapa de bits del asignador a_s0 (bytes en [+0], longitud [+4], desplazamiento
 * de unidad en [+8]) una racha de a_s1 bits libres (0) consecutivos: recorre byte a byte (0 = 8 libres,
 * 0xFF = ocupado, otros bit a bit, 4 bits por vuelta). Si la encuentra marca la racha con
 * fn_0024DB90(mapa, inicio, longitud, 1) y escribe en *a_s2 (longitud << [+8]) | inicio y devuelve 1;
 * si no, escribe 0 en *a_s2 y devuelve 0. Convención: cdecl (tres argumentos). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0024DCC0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    uint32_t n = U32(a_s0, 4), map = U32(a_s0, 0), need = a_s1;
    uint32_t edx = 0, edi = 0, esi = 0, max = 0;
    int found = 0;
    if (n != 0) {
        for (; edx < n; edx++) {
            uint32_t b = U8(map, edx);
            if (b == 0xFF) {
                edi = edx * 8;
                esi = 0;
            } else {
                if (b == 0) {
                    if (esi == 0) edi = edx * 8;
                    esi += 8;
                } else {
                    for (uint32_t k = 0; k < 8; k++) {
                        if (!(b & (1u << k))) {
                            if (esi == 0) edi = edx * 8 + k;
                            esi++;
                        } else {
                            edi = edx * 8 + k;
                            esi = 0;
                        }
                        if (esi == need) break;
                    }
                }
                if (esi > max) max = esi;
            }
            if (esi >= need) { esi = need; found = 1; break; }
        }
    }
    if (!found && esi < need) {
        U32(a_s2, 0) = 0;
        return 0;
    }
    fn_0024DB90(a_s0, edi, esi, 1);
    U32(a_s2, 0) = (esi << (U8(a_s0, 8) & 31)) | edi;
    return 1;
}

