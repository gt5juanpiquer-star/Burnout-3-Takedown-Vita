// @difftest args=ecx:ptr,s0:f32 ret=void campos=a0+0xC:ptr,a0+0x10:ptr,a0+0x14:ptr,a0+0x18:ptr,a0+0x1C:ptr,a0+0x20:ptr globales=D_00557E24:idx8 calls=fn_000C9C10:esi,s0,s1,s2,fs3:pop cases=3000 min=300
/* 0x000CAC90 — actualiza la posición, escala y texto de los elementos de un panel según el modo
 * global D_00557E24 (2..4 recoloca +0x14 y opcionalmente +0x18, +0x20 y +0x1C según +0x6E; 5 anima
 * el pulso de dos elementos +0x18/+0x1C, desliza ambos hasta sus topes si +0x6C != 0 y centra
 * verticalmente +0x14) y, si +0x6E == 0, actualiza el texto con fn_000C9C10 cuando cambia el índice
 * en *+0xC respecto a +0x6D o acumula dt en (+0x14)->+0x24. Convención: thiscall (ECX), dt float en
 * la pila (ret 4); aquí llega como bits de entero (llamada virtual). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_000CAC90(uint32_t o, uint32_t dt_bits)
{
    float dt = xb_u2f(dt_bits);      /* (4-dic) se llama por la tabla virtual 0x3AB968 desde código elevado: el dt llega en los bits de un
                                      * entero (r1), no en s0; con el proto float el tiempo del carrusel de textos no avanzaba */
    XB_COV(271);
    uint32_t p14 = U32(o, 0x14);
    int32_t modo;
    uint32_t eax, edx, esi, edi;
    float x0, x1, x2, x3, x4, x5;

    if (!p14) return;
    modo = S32(0x00557E24, 0);
    if (modo < 2) return;
    if (modo <= 4) {
        uint8_t st;
        x1 = F32(0x00557E20, 0);
        x2 = F32(0x003B1B88, 0);
        x3 = F32(p14, 0xC);
        x0 = F32(0x00570C00, 0);
        edx = U32(p14, 0);
        x0 = x0 + x2;
        x1 = x1 * x2;
        x2 = F32(0x003B1A44, 0);
        x3 = x3 * x2;
        x4 = (x0 - x3) - x1;
        U32(p14, 0) = edx;
        F32(p14, 4) = x4;

        st = U8(o, 0x6E);
        if (st == 1 || st == 2) {
            eax = U32(o, 0x18);
            x3 = F32(eax, 0xC);
            edx = U32(eax, 0);
            x3 = x3 * x2;
            x4 = (x0 - x3) - x1;
            U32(eax, 0) = edx;
            F32(eax, 4) = x4;
        }
        if (U8(o, 0x6E) == 2) {
            eax = U32(o, 0x20);
            x3 = F32(eax, 0xC);
            edx = U32(eax, 0);
            U32(eax, 0) = edx;
            x3 = x3 * x2;
            x4 = (x0 - x3) - x1;
            F32(eax, 4) = x4;

            eax = U32(o, 0x1C);
            x3 = F32(eax, 0xC);
            edx = U32(eax, 0);
            x3 = x3 * x2;
            x0 = (x0 - x3) - x1;
            U32(eax, 0) = edx;
            F32(eax, 4) = x0;
        }
        if (U8(o, 0x6E) != 0) return;
    } else {
        int i;
        if (modo != 5) return;
        x3 = F32(0x00570BCC, 0);
        x5 = F32(0x003A59C0, 0);
        x4 = F32(0x003B1A44, 0);
        x2 = F32(0x003B1A64, 0);
        esi = o + 0x6F;
        edx = o + 0x18;
        eax = o + 0x28;
        for (i = 0; i < 2; i++) {
            if (U8(esi, 0) != 0 && U8(0x00753130, 0) != 0) {
                x1 = F32(0x004AE5C0, 0) - F32(edx, 0x3C);
                if (x1 > x5) {
                    uint32_t v;
                    U8(esi, 0) = 0;
                    v = U32(eax, 0);
                    edi = U32(edx, 0);
                    U32(edi, 8) = v;
                    U32(edi, 0xC) = U32(eax, 4);
                    v = U32(eax, 0x10);
                    edi = U32(edx, 0);
                    U32(edi, 0) = v;
                    U32(edi, 4) = U32(eax, 0x14);
                } else {
                    float k, dx, dy, ay, px, py, rx, ry;
                    if (x1 > x3) {
                        x1 = x1 - x3;
                        k = (x3 - x1) * x4;
                    } else {
                        k = x1 * x4;
                    }
                    dx = F32(eax, 0) * k;
                    ay = F32(eax, 4);
                    dy = F32(eax, 4) * k;
                    x1 = F32(eax, 0) + dx;
                    edi = U32(edx, 0);
                    F32(edi, 8) = x1;
                    F32(edi, 0xC) = ay + dy;
                    px = F32(eax, 0x10);
                    edi = U32(edx, 0);
                    rx = px + dx * x2;
                    py = F32(eax, 0x14);
                    ry = py + dy * x2;
                    F32(edi, 0) = rx;
                    F32(edi, 4) = ry;
                }
            }
            eax += 8;
            edx += 4;
            esi += 1;
        }
        if (U8(o, 0x6C) != 0) {
            uint32_t y;
            eax = U32(o, 0x18);
            x1 = F32(eax, 0);
            x0 = F32(0x003B1A4C, 0);
            y = U32(eax, 4);
            if (x1 >= F32(o, 0x64)) {
                F32(eax, 0) = F32(o, 0x64);
                U32(eax, 4) = y;
                U8(o, 0x6C) = 0;
            } else {
                x3 = F32(o, 0x64) - F32(o, 0x5C);
                F32(eax, 0) = (x3 / (x0 / dt)) + x1;
                U32(eax, 4) = y;
            }
            eax = U32(o, 0x1C);
            x1 = F32(eax, 0);
            x3 = F32(o, 0x68);
            y = U32(eax, 4);
            if (x3 >= x1) {
                F32(eax, 0) = x3;
                U32(eax, 4) = y;
                U8(o, 0x6C) = 0;
            } else {
                x3 = F32(o, 0x60) - F32(o, 0x68);
                F32(eax, 0) = x1 - (x3 / (x0 / dt));
                U32(eax, 4) = y;
            }
        }
        if (U8(o, 0x6E) != 0) return;
        eax = U32(o, 0x14);
        x3 = F32(eax, 0xC);
        edx = U32(eax, 0);
        x0 = F32(0x003B1B88, 0);
        x1 = F32(0x00570C00, 0) + x0;
        x3 = x3 * x4;
        U32(eax, 0) = edx;
        F32(eax, 4) = (x1 - x3) - x0;
    }

    eax = U32(o, 0xC);
    if ((uint32_t)(int32_t)S8(o, 0x6D) != (uint32_t)U16(eax, 0)) {
        uint8_t b = U8(eax, 0);
        float v50 = F32(o, 0x50);
        uint32_t elem = U32(o, 0x14);
        uint32_t tab = U32(o, 0x10);
        U8(o, 0x6D) = b;
        fn_000C9C10(elem, U32(tab + (uint32_t)((int32_t)(int8_t)b * 4), 0), 0, 0, v50);
        return;
    }
    p14 = U32(o, 0x14);
    F32(p14, 0x24) = dt + F32(p14, 0x24);
}
