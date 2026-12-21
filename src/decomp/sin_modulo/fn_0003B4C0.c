/* 0x0003B4C0 — Fx_MarcasDeDerrape_Fotograma(ebp = gestor): 3B8C0 (estado de mezcla), 3BC20 para cada una de las 5 listas de
 * tiras (parámetros 0x3E7F88 + 0x50·k, lista en ebp+0x20C0C + 0x208·k, nº en [+0x200]), intercambia los dos punteros de las 128
 * tiras (registro de 0x14 bytes en ebp+0x20000: +0 instante, +4 parámetros, +8 tramos actuales, +0xC los del otro búfer,
 * +0x10 nº de tramos s8, ≤ 16 de 32 bytes) y copia el búfer actual (64 KB en ebp + idx·0x10000) al otro; después 3BB30.
 * Nativa (11-dic) para no copiar los 64 KB enteros (~250 µs por fotograma, limitado por la memoria): se copian solo los tramos
 * en uso de cada tira. Quien lee los tramos (3BC20, 3B640, 3B2C0 con la tira llena) nunca pasa del nº de tramos y 3B640 escribe
 * los 32 bytes del tramo nuevo, así que lo que queda sin copiar no se lee. Si un registro no tiene la forma esperada (punteros
 * fuera de su sitio o nº fuera de 0..16) se copia entero como el original. ab.txt = skid: copia entera en los bloques «sin». */
#include <string.h>
#include "decomp/decomp.h"

extern uint32_t fn_0003B8C0(void);
extern uint32_t fn_0003BB30(void);
extern uint32_t fn_0003BC20(uint32_t edi, uint32_t a_s0, uint32_t a_s1);

uint32_t fn_0003B4C0(uint32_t a_s0)
{
    const uint32_t ebp = a_s0;
    uint32_t k, idx, src, dst, parcial = 1;
    (void)fn_0003B8C0();
    for (k = 0; k < 5u; k++) {
        uint32_t l = ebp + 0x20C0Cu + k * 0x208u;
        if ((int32_t)U32(l, 0x200) > 0) (void)fn_0003BC20(0x003E7F88u + k * 0x50u, l, U32(l, 0x200));
    }
    idx = U32(ebp, 0x21634); src = ebp + (idx << 16); dst = ebp + ((1u - idx) << 16);
#ifndef XB_PRUEBA
    { extern int nat_ab_func; extern volatile int nat_ab_modo; if (nat_ab_func == 28 && !nat_ab_modo) parcial = 0; }
#endif
    for (k = 0; k < 128u && parcial; k++) {
        uint32_t s = ebp + 0x20000u + k * 0x14u; int32_t n = (int8_t)U8(s, 0x10);
        if (U32(s, 8) != src + k * 0x200u || U32(s, 0xC) != dst + k * 0x200u || n < 0 || n > 16) parcial = 0;
    }
    if (parcial) {
        for (k = 0; k < 128u; k++) {
            uint32_t s = ebp + 0x20000u + k * 0x14u, n = (uint32_t)(int8_t)U8(s, 0x10);
            if (n) memcpy((void *)&U8(dst + k * 0x200u, 0), (const void *)&U8(src + k * 0x200u, 0), n * 32u);
        }
    }
    for (k = 0; k < 128u; k++) {
        uint32_t r = ebp + 0x20008u + k * 0x14u, a = U32(r, 4);
        U32(r, 4) = U32(r, 0); U32(r, 0) = a;
    }
    if (!parcial) memmove((void *)&U8(dst, 0), (const void *)&U8(src, 0), 0x10000u);
    U32(ebp, 0x21634) = 1u - idx;
    return fn_0003BB30();
}
