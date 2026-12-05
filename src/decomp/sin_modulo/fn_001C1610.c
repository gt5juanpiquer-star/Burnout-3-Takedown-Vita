// @difftest args=s0:ptr,s1:k1000,s2:fr-5_5,s3:fr-5_5,s4:fr0_3,s5:u32 ret=void campos=a0+0x1C:=a0+0x320,a0+0x24:=a0+0x300,a0+0x8:fr0_3,a0+0xC:fr0_3,a0+0x300:fr-2_3,a0+0x304:fr-2_3,a0+0x308:fr-2_3,a0+0x30C:fr-2_3,a0+0x310:fr-2_3,a0+0x314:fr-2_3,a0+0x318:fr-2_3,a0+0x31C:idx2,a0+0x320:fr-2_3,a0+0x324:fr-2_3,a0+0x328:fr-2_3,a0+0x32C:fr-2_3,a0+0x330:fr-2_3,a0+0x334:fr-2_3,a0+0x338:fr-2_3,a1+0x0:k1 globales=D_004A1F5C:idx2,D_004A1F38:idx2 calls=fn_001C77F0:eax,ecx,s0,s1,s2:pop:lee0.16:lee2.8:lee4.16|fn_001C6D80:eax|fn_0034E200:s0,s1:pop finitos=1 zonas=16 cases=3000 min=100
/* 0x001C1610 — dibuja una cadena de glifos (u16) con la fuente en a_s0: para cada carácter busca su
 * glifo (tabla hash de 128 punteros en +0x20, encadenada de 0x20 en 0x20 hasta el final en +0x1C),
 * calcula la caja en pantalla (posición x acumulada, y = a_s3) escalada por a_s4 y la envía con
 * fn_001C77F0 (color a_s5) tras cambiar de textura si hace falta; avanza x con el ancho +0x18.
 * Convención: stdcall ret 0x18 (fuente, cadena u16, x, y, escala, color). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static uint32_t buscar(uint32_t font, uint32_t ch)
{
    uint32_t g = U32(font, 0x20 + (ch & 0x7F) * 4);
    if (U16(g, 0x1C) != ch) {
        uint32_t end = U32(font, 0x1C);
        while (g != end) {
            g += 0x20;
            if (U16(g, 0x1C) == ch) break;
        }
    }
    return g;
}

void fn_001C1610(uint32_t a_s0, uint32_t a_s1, float a_s2, float a_s3, float a_s4, uint32_t a_s5)
{
    uint32_t sp = xb_pila_sp, l = xb_local(0x40);
    uint32_t rect = l, pos = l + 0x10, uv = l + 0x20;
    uint32_t font = a_s0, str = a_s1;
    uint32_t ch = U16(str, 0);
    uint32_t g = buscar(font, ch);
    float sx = F32(font, 8) * a_s4;
    float sy = F32(font, 0xC) * a_s4;
    float x = a_s2 - F32(g, 0x10) * sx;
    for (;;) {
        if (F32(g, 0) >= 0.0f) {
            uint32_t edi = U32(font, 4);
            float a = F32(g, 0x10) * sx;
            float b = F32(g, 0x14) * sy;
            float x0 = a + x;
            float y0 = b + a_s3;
            float c = F32(g, 8) * sx;
            float d = F32(g, 0xC) * sy;
            P_F32(rect, 0) = x0;
            P_F32(rect, 4) = y0;
            P_F32(rect, 8) = c + x0;
            P_F32(rect, 0xC) = d + y0;
            P_F32(uv, 0) = F32(g, 0);
            P_F32(uv, 4) = F32(g, 4);
            P_F32(uv, 8) = F32(g, 0) + F32(g, 8);
            P_F32(uv, 0xC) = F32(g, 0xC) + F32(g, 4);
            P_F32(pos, 0) = 0.0f;
            P_F32(pos, 4) = 0.0f;
            if (edi != U32(0x004A1F38, 0)) {
                if (U32(0x004A1F5C, 0) != 0) fn_001C6D80(0);
                if (U32(edi, 0x14)) fn_0034E200(0, U32(edi, 0x14));
                U32(0x0075DF30, 0) = edi;
                U32(0x004A1F38, 0) = edi;
            }
            fn_001C77F0(rect, a_s5, pos, 1, uv);
        }
        str += 2;
        ch = U16(str, 0);
        if (ch == 0) { xb_local_fin(sp); return; }
        x = F32(g, 0x18) * sx + x;
        g = buscar(font, ch);
    }
}

