// @difftest args=ebx:u8,esi:ptr ret=u64 calls=fn_001AF060:edi,s0,s1:esc0.13|fn_001AEE40:eax:u64 mascara=0:0 cases=6000 min=300 finitos=1
/* 0x001466A0 — carácter siguiente de un contador cíclico. Según bl elige una clave de 64 bits
 * (bl≠0: 0xBEADD71A:AF0A9F27, bl=0: 0xBEC06656:E82A9F25) y obtiene su nombre de 12 caracteres
 * (fn_001AF060, búfer en base+4). El primer carácter que mira (base+0x17, fuera del búfer) es el
 * que hay en la pila; si es un espacio recorta los espacios finales desde base+0xF poniéndolos a
 * 0, y el carácter resultante (base+0xF) se toma como dígito en base 36 (0-9, A-Z, a-z; si no,
 * el byte de base+3) para usarlo de divisor. Incrementa el byte +0xD1 (bl≠0) o +0xD2 (bl=0)
 * módulo ese divisor, lo convierte a carácter (+1: '0'.., 'A'..; si >= 0x24, el byte de base+3),
 * lo escribe en base+0xE y lo codifica con fn_001AEE40, cuyo EDX:EAX devuelve.
 * Convención: bl en EBX, esi objeto (registros ocultos); devuelve EDX:EAX. */
/* NOMBRE: (sin nombre) — carácter siguiente de un contador cíclico. Según bl elige una clave de 64 bits * (bl≠0: 0xBEADD71A:AF0A9F27, bl=0: 0xBEC06656:E82A9F25) y obtiene su nombre de 12 caracteres * (fn_001AF060, búfer en base+4). El primer carácter que mira (base */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint64_t fn_001466A0(uint8_t bl, uint32_t esi)
{
    XB_COV(560);
    XB_SIN_ENT("fn_001466A0"); /* SINENT */
    uint32_t sp = xb_pila_sp, base = xb_local(0x20);
    uint32_t a, b, ecx, off, d, r;
    uint8_t al, prev, cl;
    uint64_t res;

    if (bl) { a = 0xAF0A9F27u; b = 0xBEADD71Au; }
    else    { a = 0xE82A9F25u; b = 0xBEC06656u; }
    fn_001AF060(base + 4, a, b);

    al = U8(base, 0xF);
    ecx = base + 0xF;
    if (al == 0x20) {
        for (;;) {
            if (ecx < base + 4) break;
            U8(ecx, 0) = 0;
            prev = U8(ecx - 1, 0);
            ecx = ecx - 1;
            al = U8(base, 0xF);
            if (prev != 0x20) break;
        }
    }
    if ((int8_t)al >= 0x41 && (int8_t)al <= 0x5A) cl = (uint8_t)(al - 0x37);
    else if ((int8_t)al >= 0x61 && (int8_t)al <= 0x7A) cl = (uint8_t)(al - 0x57);
    else if ((int8_t)al >= 0x30 && (int8_t)al <= 0x39) cl = (uint8_t)(al - 0x30);
    else cl = U8(base, 3);
    d = cl;

    off = bl ? 0xD1 : 0xD2;
    r = (uint32_t)(uint8_t)(U8(esi, off) + 1) % d;
    U8(esi, off) = (uint8_t)r;
    al = (uint8_t)(r + 1);
    if (al < 10) al = (uint8_t)(al + 0x30);
    else if (al < 0x24) al = (uint8_t)(al + 0x37);
    else al = U8(base, 3);
    U8(base, 0xE) = al;
    res = fn_001AEE40(base + 4);
    xb_local_fin(sp);
    return res;
}
