// @difftest args=s0:ptr,s1:idx64,s2:idx64,s3:u32 ret=void campos=a0+0:ptr
/* 0x0024DB90 — escribe un valor binario (0 o 1) en un rango de bits de un búfer (U32(obj, 0)).
 * Si el rango cubre un byte completo (de 0 a 8), escribe directamente 0x00 o 0xFF; en caso
 * contrario modifica cada bit individualmente.
 * Convención: cdecl, argumentos en la pila (s0: obj, s1: start_bit, s2: num_bits, s3: val). */
#include "decomp/decomp.h"

void fn_0024DB90(uint32_t obj, uint32_t start_bit, uint32_t num_bits, uint32_t val)
{
    uint8_t v = (val != 0) ? 1 : 0;
    uint32_t end_bit = start_bit + num_bits;
    uint32_t start_byte = start_bit >> 3;
    uint32_t end_byte = end_bit >> 3;
    uint32_t esi;
    uint32_t buf;

    if (start_byte > end_byte) {
        return;
    }

    buf = U32(obj, 0);
    for (esi = start_byte; esi <= end_byte; esi++) {
        uint32_t bit_start = (esi == start_byte) ? (start_bit & 7) : 0;
        uint32_t bit_end = (esi == end_byte) ? (end_bit & 7) : 8;

        if (bit_start == 0 && bit_end == 8) {
            U8(buf, esi) = v ? 0xFF : 0x00;
        } else {
            uint32_t bit;
            for (bit = bit_start; bit < bit_end; bit++) {
                uint8_t mask = (uint8_t)(1u << bit);
                U8(buf, esi) = (uint8_t)((U8(buf, esi) & ~mask) | (v << bit));
            }
        }
    }
}
