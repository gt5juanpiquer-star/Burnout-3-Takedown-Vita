// @difftest args=eax:ptr,edx:ptr ret=u32 campos=a1+0:ptr
/* 0x001280C0 — ajusta cuatro vectores de 16 bytes de un bloque de salida (out) a partir de otro
 * bloque de entrada (*in). Primero calcula el máximo (m) de D_003B1BE0 y de los 16 floats
 * in[i*0x20+4] (8 valores) y de out[1 + 4k] (8 valores). Copia in+0x180 → out+0x80,
 * in+0x1A0 → out+0xA0, in+0x1C0 → out+0x90, in+0x1E0 → out+0xB0. Recorta las componentes
 * y (+0x88, +0xA8: mínimo con out-D_003A6D84; +0x98, +0xB8: máximo con out+D_003A6D84), pone las
 * componentes +0x84/+0x94/+0xA4/+0xB4 a m y reinterpola las x (+0x80, +0x90, +0xA0, +0xB0).
 * El desensamblado dado termina antes del epílogo: la última escritura (+0xB0) y el ret se
 * toman del pseudo-C.
 * Convención: out en EAX, puntero al puntero de entrada en EDX (registros ocultos). */
/* NOMBRE: (sin nombre) — ajusta cuatro vectores de 16 bytes de un bloque de salida (out) a partir de otro * bloque de entrada (*in). Primero calcula el máximo (m) de D_003B1BE0 y de los 16 floats * in[i*0x20+4] (8 valores) y de out[1 + 4k] (8 valores). Copia in+0x1 */
#include "decomp/decomp.h"

uint32_t fn_001280C0(uint32_t out, uint32_t in)
{
    XB_COV(452);
    XB_SIN_ENT("fn_001280C0"); /* SINENT */
    float m, c, t, r, d, e, ex;
    uint32_t i, p;

    m = F32(0x003B1BE0, 0);
    for (i = 0; (int32_t)i < 0x200; i += 0x20) {
        float y = F32(U32(in, 0) + i, 4);
        m = m > y ? m : y;
    }
    p = out + 4;
    for (i = 0; i < 8; i++) {
        float b = F32(p, 0);
        m = m > b ? m : b;
        p += 0x10;
    }

    p = U32(in, 0) + 0x180;
    U32(out, 0x80) = U32(p, 0); U32(out, 0x84) = U32(p, 4);
    U32(out, 0x88) = U32(p, 8); U32(out, 0x8C) = U32(p, 0xC);
    p = U32(in, 0) + 0x1A0;
    U32(out, 0xA0) = U32(p, 0); U32(out, 0xA4) = U32(p, 4);
    U32(out, 0xA8) = U32(p, 8); U32(out, 0xAC) = U32(p, 0xC);
    p = U32(in, 0) + 0x1C0;
    U32(out, 0x90) = U32(p, 0); U32(out, 0x94) = U32(p, 4);
    U32(out, 0x98) = U32(p, 8); U32(out, 0x9C) = U32(p, 0xC);
    p = U32(in, 0) + 0x1E0;
    U32(out, 0xB0) = U32(p, 0); U32(out, 0xB4) = U32(p, 4);
    U32(out, 0xB8) = U32(p, 8); U32(out, 0xBC) = U32(p, 0xC);

    c = F32(0x003A6D84, 0);
    t = F32(out, 8) - c;
    d = F32(out, 0x88);
    F32(out, 0x88) = d < t ? d : t;
    t = F32(out, 0x28) - c;
    d = F32(out, 0xA8);
    F32(out, 0xA8) = d < t ? d : t;
    t = F32(out, 0x18) + c;
    d = F32(out, 0x98);
    F32(out, 0x98) = d > t ? d : t;
    t = F32(out, 0x38) + c;
    d = F32(out, 0xB8);
    F32(out, 0xB8) = d > t ? d : t;

    F32(out, 0x84) = m;
    F32(out, 0x94) = m;
    F32(out, 0xA4) = m;
    F32(out, 0xB4) = m;

    r = (F32(out, 0x88) - F32(out, 8)) / (F32(out, 0x18) - F32(out, 8));
    r = r * (F32(out, 0x10) - F32(out, 0));
    e = F32(out, 0) - F32(out, 0x80);
    r = r + e;
    r = r + F32(out, 0x80);
    F32(out, 0x80) = r;

    r = (F32(out, 0x98) - F32(out, 8)) / (F32(out, 0x18) - F32(out, 8));
    r = r * (F32(out, 0x10) - F32(out, 0));
    e = F32(out, 0) - F32(out, 0x90);
    r = r + e;
    r = r + F32(out, 0x90);
    F32(out, 0x90) = r;

    p = U32(in, 0) + 0x1A0;
    r = (F32(out, 0xA8) - F32(out, 0x28)) / (F32(out, 0x38) - F32(out, 0x28));
    r = r * (F32(out, 0x30) - F32(out, 0x20));
    e = F32(out, 0x20) - F32(out, 0xA0);
    r = r + e;
    ex = F32(p, 0);
    r = r + ex;
    F32(out, 0xA0) = r;

    p = U32(in, 0) + 0x1E0;
    r = (F32(out, 0xB8) - F32(out, 0x28)) / (F32(out, 0x38) - F32(out, 0x28));
    ex = F32(p, 0);
    r = r * (F32(out, 0x30) - F32(out, 0x20));
    e = F32(out, 0x20) - F32(out, 0xB0);
    r = r + e;
    r = r + ex;
    F32(out, 0xB0) = r;
    return out;
}

