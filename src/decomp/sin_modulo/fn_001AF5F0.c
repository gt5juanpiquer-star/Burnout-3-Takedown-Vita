// @difftest args=ecx:ptr,edx:idx64 ret=u32 cases=3000
/* 0x001AF5F0 — CRC de n bytes de p con la tabla D_003F7AD0: h = −1 y, por cada byte (con signo, como
 * lo lee movsx), h = (h >> 8 aritmético) ^ tabla[(h & 0xFF) ^ byte]. Un byte negativo da un índice
 * fuera de la tabla (lee antes de ella, con desbordamiento de 32 bits), igual que el original.
 * Devuelve h (−1 si n <= 0). Convención: p en ECX, n en EDX; devuelve EAX. */
/* NOMBRE: (sin nombre) — * The hash core `FUN_001AF250` is table-CRC over the 256-dword table at */
#include "decomp/decomp.h"

uint32_t fn_001AF5F0(uint32_t p, int32_t n)
{
    XB_COV(976);
    XB_SIN_ENT("fn_001AF5F0"); /* SINENT */
    uint32_t h = 0xFFFFFFFFu, i;
    if (n <= 0) return h;
    do {
        i = (h & 0xFF) ^ (uint32_t)(int32_t)S8(p, 0);
        h = (uint32_t)((int32_t)h >> 8) ^ U32(0x003F7AD0u + i * 4, 0);
        p++;
    } while (--n);
    return h;
}
