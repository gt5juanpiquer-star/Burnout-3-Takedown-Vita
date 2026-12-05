// @difftest args=s0:ptr,s1:ptr,s2:idx ret=u32 zonas=16 cases=3000 min=100
/* 0x001D4B82 — reparte una región de s2 unidades (bloques de 16 bytes) empezando en el bloque s1 del montón s0: va troceando en
 * pedazos de hasta 0xFF00 (0xFEF0 si queda 0xFF01), escribe la cabecera de cada pedazo (tamaño, tamaño previo, tipo +4, flags +5 &
 * 0xF8), lo enlaza en la lista de huecos del tamaño (0..0x7F: lista por tamaño +0x180 con mapa de bits +0x160; mayores: lista
 * ordenada) y avanza hasta el final de la región (+0x2C del contexto). Devuelve el puntero al bloque final. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001D4B82(uint32_t obj, uint32_t blk, uint32_t cnt)
{
    uint32_t sp = xb_pila_sp;
    uint32_t dl = U8(blk, 4);
    uint32_t si = U16(blk, 2);
    uint32_t ctx = U32(obj, 0x60 + dl * 4);
    uint32_t flags = U8(blk, 5);
    uint32_t ebx = 0, ecx, edx, esi, mapa;

    U32(obj, 0x30) += cnt;
    if (cnt != 0) {
        for (;;) {
            if (cnt > 0xFF00u) {
                ebx = 0xFF00u;
                if (cnt == 0xFF01u) ebx -= 0x10u;
                U8(blk, 5) = 0;
            } else {
                ebx = cnt;
                U8(blk, 5) = (uint8_t)flags;
            }
            U8(blk, 5) &= 0xF8;
            U16(blk, 2) = (uint16_t)si;
            U8(blk, 4) = (uint8_t)dl;
            U16(blk, 0) = (uint16_t)ebx;
            if ((uint16_t)ebx < 0x80) {
                ecx = ebx & 0xFFFFu;
                esi = obj + ecx * 8u + 0x180u;
                if (U32(esi, 0) == esi) {
                    mapa = (ecx >> 3) + obj + 0x160u;
                    U8(mapa, 0) |= (uint8_t)(1u << (ecx & 7u));
                }
            } else {
                ecx = obj + 0x180u;
                esi = U32(ecx, 0);
                while (ecx != esi) {
                    if ((uint16_t)ebx <= U16(esi - 8u, 0)) break;
                    esi = U32(esi, 0);
                }
            }
            edx = U32(esi, 4);
            ecx = blk + 8u;
            U32(ecx, 0) = esi;
            U32(blk, 0x0C) = edx;
            U32(edx, 0) = ecx;
            U32(esi, 4) = ecx;
            ecx = ebx & 0xFFFFu;
            cnt -= ecx;
            blk += ecx << 4;
            si = ebx & 0xFFFFu;
            if (blk >= U32(ctx, 0x2C)) {
                xb_local_fin(sp);
                return blk;
            }
            if (cnt == 0) break;
        }
    }
    if ((flags & 0x10u) == 0) U16(blk, 2) = (uint16_t)si;
    xb_local_fin(sp);
    return blk;
}
