// @difftest args=eax:ptr,s0:u8 ret=f32 globales=D_004D6540:ptr cases=4000 min=200
/* 0x000F6BB0 — ancho en pantalla de una cadena UTF-16 con la fuente D_004D6540 (glifos de 0x20 bytes:
 * +0 x0, +8 ancho, +0x10 x, +0x18 avance, +0x1C carácter; cubos por c & 0x7F en +0x20, fin en
 * +0x1C). Suma los avances (con el del espacio ·D_003997CC si f & 0x20), descuenta el margen del
 * primero y suma el ancho del último (salvo f & 0x40) y escala por +8 de la fuente; 0 si ningún
 * glifo tiene x0 ≥ 0. Convención: cadena en EAX, f en la pila (cdecl); resultado en XMM0. */
/* NOMBRE: (sin nombre) — ancho en pantalla de una cadena UTF-16 con la fuente D_004D6540 (glifos de 0x20 bytes: * +0 x0, +8 ancho, +0x10 x, +0x18 avance, +0x1C carácter; cubos por c & 0x7F en +0x20, fin en * +0x1C). Suma los avances (con el del espacio ·D_003997CC  */
#include "decomp/decomp.h"

extern uint32_t D_004D6540;
extern const float D_003997CC;

static uint32_t glifo(uint32_t fnt, uint32_t c)
{
    uint32_t g = U32(fnt, (c & 0x7F) * 4 + 0x20), fin;
    if (U16(g, 0x1C) != c) {
        fin = U32(fnt, 0x1C);
        while (g != fin) {
            g += 0x20;
            if (U16(g, 0x1C) == c) break;
        }
    }
    return g;
}

float fn_000F6BB0(uint32_t s, uint8_t f)
{
    XB_COV(283);
    XB_SIN_ENT("fn_000F6BB0"); /* SINENT */
    uint32_t fnt = D_004D6540, g, c;
    float esp = 0.0f, x1 = 0.0f, x2;
    int b;
    if (f & 0x20) {
        uint32_t e = U32(fnt, 0xA0), fin;
        if (U16(e, 0x1C) != 0x20) {
            fin = U32(fnt, 0x1C);
            while (e != fin) {
                e += 0x20;
                if (U16(e, 0x1C) == 0x20) break;
            }
        }
        esp = F32(e, 0x18) * D_003997CC;
    }
    g = glifo(fnt, U16(s, 0));
    b = F32(g, 0) >= 0.0f;
    if (!(f & 0x40)) x1 = 0.0f - F32(g, 0x10);
    s += 2;
    for (c = U16(s, 0); c; c = U16(s, 0)) {
        x1 = F32(g, 0x18) + x1 + esp;
        g = glifo(fnt, c);
        if (!b && F32(g, 0) >= 0.0f) b = 1;
        else if (b) b = 1;
        s += 2;
    }
    if (!b) return 0.0f;
    x2 = (f & 0x40) ? F32(g, 0x18) : F32(g, 0x10) + F32(g, 8);
    return F32(fnt, 8) * (x2 + x1);
}
