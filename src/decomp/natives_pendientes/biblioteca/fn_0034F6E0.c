// @difftest args=s0:ptr,s1:ptr ret=u32 zonas=16 cases=1500 min=100
/* 0x0034F6E0 — recorre una lista de comandos de constantes de vértice (s0; termina en -1) y copia los bloques al buffer de órdenes s1 (si no es 0): para cada comando con tipo 0x8 (bits 29-31 = 100b) con n=(cmd>>25)&0xF vectores de 16 bytes y registro idx=cmd&0xFF escribe, si idx no sigue al anterior, la cabecera (0x41EA4, idx), y luego bloques de hasta 8 vectores con cabecera ((b<<20)+0xB80). Devuelve el número de palabras generadas (con o sin salida). stdcall, 2 args (ret 8). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0034F6E0(uint32_t s0, uint32_t s1)
{
    uint32_t esi = s0, ebp = s1, count = 0, prev = 0xDEADBEEFu, cmd, i;
    cmd = U32(esi, 0);
    esi += 4;
    while (cmd != 0xFFFFFFFFu) {
        if ((cmd & 0xE0000000u) == 0x80000000u) {
            uint32_t n = (cmd >> 25) & 0xF, idx = cmd & 0xFF, b;
            if (idx != prev + 1) {
                if (ebp) {
                    U32(ebp, 0) = 0x00041EA4;
                    U32(ebp, 4) = idx;
                    ebp += 8;
                }
                count += 2;
            }
            do {
                b = n < 8 ? n : 8;
                if (ebp) {
                    U32(ebp, 0) = (b << 20) + 0xB80;
                    ebp += 4;
                    for (i = 0; i < b * 4; i++)
                        U32(ebp, i * 4) = U32(esi, i * 4);
                    ebp += b * 16;
                }
                esi += b * 16;
                count += b * 4 + 1;
                n -= b;
            } while (n != 0);
            prev = idx;
        }
        cmd = U32(esi, 0);
        esi += 4;
    }
    return count;
}
