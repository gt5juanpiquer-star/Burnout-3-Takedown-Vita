// @difftest args=ebx:ptr ret=void calls=fn_001AEE40:eax:u64 cases=3000
/* 0x0014C820 — busca la clave de 64 bits guardada en 0x0073A540 entre 34 códigos (fn_001AEE40 sobre
 * cadenas en 0x003AEFB0..0x003AF13C, de 12 en 12 bytes, en orden descendente). Cada valor
 * (0..0x10) ocupa dos entradas consecutivas. Al primer acierto escribe el índice en o+0x8C1 (byte)
 * y sale; si no hay ninguno no escribe nada.
 * Convención: objeto en EBX (registro oculto), sin argumentos de pila. */
/* NOMBRE: (sin nombre) — busca la clave de 64 bits guardada en 0x0073A540 entre 34 códigos (fn_001AEE40 sobre * cadenas en 0x003AEFB0..0x003AF13C, de 12 en 12 bytes, en orden descendente). Cada valor * (0..0x10) ocupa dos entradas consecutivas. Al primer acierto es */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0014C820(uint32_t o)
{
    XB_COV(584);
    XB_SIN_ENT("fn_0014C820"); /* SINENT */
    static const uint8_t val[17] = {
        0, 1, 2, 0xA, 0xB, 0xC, 3, 4, 5, 6, 0xD, 0xE, 0xF, 7, 8, 9, 0x10
    };
    uint32_t lo = U32(0x0073A540, 0);
    uint32_t hi = U32(0x0073A544, 0);
    uint64_t key = ((uint64_t)hi << 32) | lo;
    uint32_t addr = 0x003AF13C;
    int i;
    for (i = 0; i < 34; i++, addr -= 0x0C) {
        if (fn_001AEE40(addr) == key) {
            U8(o, 0x8C1) = val[i >> 1];
            return;
        }
    }
}
