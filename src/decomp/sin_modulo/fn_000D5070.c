// @difftest args=ecx:ptr ret=void campos=a0+0x1C:ptr,a0+0x20:ptr,a0+0x24:ptr,a0+0x28:ptr,a0+0x2C:ptr,a0+0x30:ptr,a0+0x34:ptr,a0+0x38:ptr,a0+0x3C:ptr,a0+0x40:ptr,a0+0x44:ptr,a0+0x48:ptr,a0+0x4C:ptr,a0+0x50:ptr,a0+0x54:ptr,a0+0x58:ptr,a0+0x5C:ptr,a0+0x60:ptr,a0+0x64:ptr,a0+0x68:ptr,a0+0x6C:ptr,a0+0x70:ptr,a0+0x9C:ptr,a0+0xA0:ptr,a0+0xA4:ptr zonas=32 cases=6000 min=300
/* 0x000D5070 — ajusta el tamaño y la posición de hasta 11 cajas de interfaz (+0x1C..+0x44, con
 * cajas asociadas en +0x48..+0x70) recorriéndolas en el orden de D_00397EE4: según su alineación
 * en D_00397EB8 (y el bit 0x80 de +0x10 para los índices 0 y 2), calcula el ancho máximo disponible
 * frente a los topes (+0x9C, +0xA0, +0xA4), los elementos vecinos visibles o D_005716E4, y si el
 * ancho actual lo supera escala proporcionalmente ancho y alto y recoloca (x, y) respecto a su
 * ancla. Convención: thiscall (ECX). */
#include "decomp/decomp.h"

void fn_000D5070(uint32_t c)
{
    XB_COV(273);
    float xmm6 = F32(0x005716E4, 0);
    float xmm3 = F32(0x003B1E58, 0);
    float xmm4 = F32(0x003B1A44, 0);
    float xmm5 = F32(0x003B1A54, 0);
    uint32_t eax = 10;
    int32_t i;

    for (i = 0; i < 11; i++) {
        uint32_t ebx = U32(0x00397EE4, (uint32_t)i * 4);
        uint32_t edi = U32(c, ebx * 4 + 0x1C);
        uint32_t esi;
        int32_t edx;
        float anchor_x, anchor_y, scale_x, scale_y, xmm2, xmm0, xmm1;

        if (!edi || xmm3 > F32(edi, 4))
            continue;

        if (xmm4 >= F32(0x00397EB8, ebx * 4) || (ebx == 2 && (U32(c, 0x10) & 0x80u) != 0)) {
            anchor_x = F32(edi, 0);
            anchor_y = F32(edi, 4);
            scale_x = 0.0f;
            scale_y = xmm4;
            xmm2 = F32(edi, 0xC) * xmm4 + anchor_y;
            if (ebx == 0 && (U32(c, 0x10) & 0x80u) != 0) {
                eax = 2;
                edx = 11;
            } else {
                for (edx = i + 1; edx < 11; edx++) {
                    eax = U32(0x00397EE4, (uint32_t)edx * 4);
                    if (U32(c, eax * 4 + 0x48) && !(xmm3 > F32(U32(c, eax * 4 + 0x1C), 4)))
                        break;
                }
            }
            esi = U32(c, 0xA4);
            if (esi && F32(esi, 0) > F32(U32(c, ebx * 4 + 0x1C), 0)) {
                edi = U32(c, ebx * 4 + 0x1C);
                xmm0 = (F32(esi, 0) - F32(edi, 0)) - xmm5;
            } else if (eax != 2 && edx < 11 && U32(c, 0xA0) &&
                       F32(0x00397EB8, eax * 4) > xmm4 &&
                       F32(U32(c, 0xA0), 0) > F32(U32(c, ebx * 4 + 0x1C), 0)) {
                edi = U32(c, 0xA0);
                esi = U32(c, ebx * 4 + 0x1C);
                xmm0 = (F32(edi, 0) - F32(esi, 0)) - xmm5;
            } else {
                for (edx = i + 1; edx < 11; edx++) {
                    eax = U32(0x00397EE4, (uint32_t)edx * 4);
                    if (U32(c, eax * 4 + 0x48) && !(xmm3 > F32(U32(c, eax * 4 + 0x1C), 4)))
                        break;
                }
                if (edx < 11) {
                    esi = U32(c, eax * 4 + 0x48);
                    xmm0 = (F32(esi, 0) - F32(U32(c, ebx * 4 + 0x1C), 0)) - F32(0x003A82F4, 0);
                } else {
                    xmm0 = xmm6;
                }
            }
        } else {
            uint32_t d = U32(c, ebx * 4 + 0x1C);
            anchor_x = F32(d, 8) + F32(d, 0);
            xmm2 = F32(edi, 0xC);
            anchor_y = F32(d, 0xC) + F32(d, 4);
            scale_x = F32(0x003B1A4C, 0);
            scale_y = xmm4;
            xmm2 = xmm2 * xmm4 + anchor_y;
            for (edx = i - 1; edx >= 0; edx--) {
                eax = U32(0x00397EE4, (uint32_t)edx * 4);
                if (U32(c, eax * 4 + 0x48) && !(xmm3 > F32(U32(c, eax * 4 + 0x1C), 4)))
                    break;
            }
            if (U32(c, 0xA0) && edx >= 0 && xmm4 >= F32(0x00397EB8, eax * 4) &&
                (F32(U32(c, ebx * 4 + 0x1C), 8) + F32(U32(c, ebx * 4 + 0x1C), 0)) >
                (F32(U32(c, 0x9C), 8) + F32(U32(c, 0x9C), 0))) {
                edi = U32(c, 0x9C);
                esi = U32(c, ebx * 4 + 0x1C);
                xmm0 = ((F32(esi, 8) + F32(esi, 0)) - (F32(edi, 8) + F32(edi, 0))) - xmm5;
            } else {
                for (edx = i - 1; edx >= 0; edx--) {
                    eax = U32(0x00397EE4, (uint32_t)edx * 4);
                    if (U32(c, eax * 4 + 0x48) && !(xmm3 > F32(U32(c, eax * 4 + 0x1C), 4)))
                        break;
                }
                if (edx >= 0) {
                    esi = U32(c, ebx * 4 + 0x1C);
                    if (xmm4 >= F32(0x00397EB8, eax * 4))
                        edi = U32(c, eax * 4 + 0x1C);
                    else
                        edi = U32(c, eax * 4 + 0x48);
                    xmm0 = ((F32(esi, 8) + F32(esi, 0)) - (F32(edi, 8) + F32(edi, 0))) - xmm5;
                } else {
                    xmm0 = xmm6;
                }
            }
        }

        esi = U32(c, ebx * 4 + 0x1C);
        xmm1 = F32(esi, 8);
        if (xmm1 > xmm0) {
            float w = F32(esi, 8);
            float ratio = xmm0 / w;
            float nw = w * ratio;
            float h = F32(esi, 0xC);
            float dx, dy, nx, ny;
            F32(esi, 8) = nw;
            F32(esi, 0xC) = h * ratio;
            esi = U32(c, ebx * 4 + 0x1C);
            dx = F32(esi, 8) * scale_x;
            dy = F32(esi, 0xC) * scale_y;
            nx = anchor_x - dx;
            ny = xmm2 - dy;
            F32(esi, 0) = nx;
            F32(esi, 4) = ny;
        }
    }
}
