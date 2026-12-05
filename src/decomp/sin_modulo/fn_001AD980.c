/* 0x001AD980 — dibuja la lista de mallas de una celda del mundo: s0 = sector, s1 = lista, s2 = celda, s3 (byte) = sin recorte.
 * Primera malla: S8([s0+0x1C4] + s1·0xA9 + s2 + 0x180); cada malla m = [[s0 + s1·4 + 0xC4] + 0x5C] + índice·0x90, siguiente en
 * S8(m+0x8C) (negativo = fin). Si no s3: fn_001B2790(0x4D6BB0, m) (prueba contra el volumen de vista) decide si se dibuja. Antes de
 * la primera malla dibujada, el material: fn_0003A5D0(eax = 0x54A210, esi = [[0x739B64]+8] + S16([s0+0x1C4] + s2·2 + 0x84)·0x28)
 * (no lee la pila; el elevador le pasaba palabras de más). Dibujo: renderizador propio (nativo_pista_malla) o fn_001D80D0(m+0x80,
 * m+0x84, m+0x88). stdcall (ret 0x10); el valor devuelto no lo usa ningún llamador.
 * Nativa (22-nov): ~266 llamadas por fotograma en el render del mundo (~1 ms con la elevada). */
#include "decomp/decomp.h"
#include "decomp/lift.h"

extern void fn_001B2790(void);
extern void fn_0003A5D0(void);
extern void fn_001D80D0(void);
extern int nativo_pista_on(void);
extern int nativo_pista_malla(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*p1ad_uu_t)(uint32_t, uint32_t);
typedef uint32_t (*p1ad_8_t)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*p1ad_3_t)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001AD980(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(3766);
    const uint32_t s = a_s0;
    int8_t ix = (int8_t)U8(U32(s, 0x1C4) + a_s1 * 0xA9u + a_s2, 0x180);
    uint32_t mat = 0; int hecho = 0;
    while (ix >= 0) {
        uint32_t m = U32(U32(s + a_s1 * 4u, 0xC4), 0x5C) + (uint32_t)((int32_t)ix * 0x90);
        if ((uint8_t)a_s3 || ((p1ad_uu_t)fn_001B2790)(0x4D6BB0u, m)) {
            if (!hecho) {
                int32_t k = (int16_t)U16(U32(s, 0x1C4) + a_s2 * 2u, 0x84);
                mat = U32(U32(0x739B64u, 0), 8) + (uint32_t)(k * 0x28);
                ((p1ad_8_t)fn_0003A5D0)(0x54A210u, mat, 0, 0, 0, 0, 0, 0);
                hecho = 1;
            }
            if (!(nativo_pista_on() && nativo_pista_malla(0, m, mat)))
                ((p1ad_3_t)fn_001D80D0)(U32(m, 0x80), U32(m, 0x84), U32(m, 0x88));
        }
        ix = (int8_t)U8(m, 0x8C);
    }
    return 0;
}
