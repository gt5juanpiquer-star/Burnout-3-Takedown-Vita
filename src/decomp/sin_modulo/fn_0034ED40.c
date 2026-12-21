/* 0x0034ED40 — D3DDevice_SetPixelShaderConstant: eax = número de constantes, ecx = primer registro, s0 = float4[] (ret 4). Por constante:
 * color = ARGB de clamp(v, [0x3F7FB0], [0x4A22C0]) · [0x3F7FC0] (cvtss2si: x << 16, y << 8, z, w << 24) en dispositivo+0x8E4+4·registro;
 * reserva sitio en el búfer de órdenes (fn_00351C80 si cursor >= límite) y, según los nibbles de [programa+0xE4/0xE8/0xEC] xor la máscara
 * del registro [0x3F7FD0+4·r], escribe los métodos de color de los combinadores 0xA60..0xA7C / 0xA80..0xA9C / 0x1E20..0x1E24 (con su copia
 * en 0x35FF20.. / 0x35FF40.. / 0x35FFA4..); el registro 0 añade 0x181C (3 palabras: x, y, z en bruto). Devuelve 0.
 * cvtss2si redondea al más cercano (el elevador lo truncaba: colores hasta 1/255 más oscuros); p34ed40_trunca = 1 lo imita para el comparador.
 * Nativa (21-nov): 440 llamadas por fotograma en carrera (la función D3D elevada más cara del hilo principal). */
#include <string.h>
#include "decomp/decomp.h"
extern uint32_t d3d_r[0x800];
#ifndef D3R_SUCIO
extern uint8_t d3d_r_sucio[256]; extern uint32_t d3d_r_algo;
extern uint8_t d3d_r_lista[256]; extern uint32_t d3d_r_nl;
static inline void d3r_sucio_(uint32_t b) { b &= 255u; if (!d3d_r_sucio[b]) { d3d_r_sucio[b] = 1u; d3d_r_lista[d3d_r_nl++ & 255u] = (uint8_t)b; } d3d_r_algo++; }
#define D3R_SUCIO(i) d3r_sucio_((uint32_t)(i) >> 3)      /* (14-dic) bloque de 8 registros escrito (nativo.c nat_pr_tomar) */
#endif
      /* estado propio (d3d_propio.c) */
#include "decomp/lift.h"

extern void fn_00351C80(void);
typedef uint32_t (*p34e_uu_t)(uint32_t, uint32_t);
int p34ed40_trunca;

/* (14-dic) color de la constante de píxel r con el valor v (float4 en memoria Xbox), como el bucle de abajo, sin tocar nada. Devuelve 1 si va
 * al color de la etapa 0 (0xA60) con el programa actual (es lo único que lee el dibujo propio de las copias de 3AA50, nativo_inst_rap) */
int p34ed40_color(uint32_t r, uint32_t v, uint32_t *col)
{
    uint32_t dev = U32(0x35FEE8u, 0), P = U32(U32(dev + 0x784u, 0) + 8u, 0), k; float c[4]; int32_t q[4];
    if (((U32(P + 0xE4u, 0) ^ U32(0x3F7FD0u + r * 4u, 0)) & 0xFu) != 0) return 0;
    memcpy(c, (const void *)xb_ea(v), 16);
    for (k = 0; k < 4; k++) {
        float lo = F32(0x3F7FB0u, 4 * k), hi = F32(0x4A22C0u, 4 * k), x = lf_minss(c[k], lo);
        x = lf_maxss(x, hi); x = x * F32(0x3F7FC0u, 4 * k);
        q[k] = p34ed40_trunca ? x86_cvtt(x) : x86_cvtr(x);
    }
    *col = ((uint32_t)q[0] << 16) | ((uint32_t)q[1] << 8) | (uint32_t)q[2] | ((uint32_t)q[3] << 24);
    return 1;
}

/* (14-dic) el estado que deja fn_0034ED40(1, r, ·, v) con color col, SIN las órdenes del búfer (el hilo de la GPU solo atiende sus
 * marcadores: nativo.c «CORTE»): dispositivo +0x8E4, copias 0x35FF20/40/A4 y registros propios. Para la última copia de 3AA50. */
void p34ed40_sombra(uint32_t r, uint32_t col)
{
    uint32_t dev = U32(0x35FEE8u, 0), P = U32(U32(dev + 0x784u, 0) + 8u, 0), m, k;
    U32(dev + r * 4u + 0x8E4u, 0) = col;
    m = U32(P + 0xE4u, 0) ^ U32(0x3F7FD0u + r * 4u, 0);
    for (k = 0; k < 8; k++) if (!((m >> (4 * k)) & 0xFu)) { U32(0x35FF20u + 4 * k, 0) = col; d3d_r[(0xA60u >> 2) + k] = col; D3R_SUCIO((0xA60u >> 2) + k); }
    m = U32(0x3F7FD0u + r * 4u, 0) ^ U32(P + 0xE8u, 0);
    for (k = 0; k < 8; k++) if (!((m >> (4 * k)) & 0xFu)) { U32(0x35FF40u + 4 * k, 0) = col; d3d_r[(0xA80u >> 2) + k] = col; D3R_SUCIO((0xA80u >> 2) + k); }
    m = U32(0x3F7FD0u + r * 4u, 0) ^ U32(P + 0xECu, 0);
    for (k = 0; k < 2; k++) if (!((m >> (4 * k)) & 0xFu)) { U32(0x35FFA4u + 4 * k, 0) = col; d3d_r[(0x1E20u >> 2) + k] = col; D3R_SUCIO((0x1E20u >> 2) + k); }
}

uint32_t fn_0034ED40(uint32_t eax, uint32_t ecx, uint32_t ebx, uint32_t a_s0)
{
    XB_COV(8454);
    uint32_t dev = U32(0x35FEE8u, 0), P, n = eax, r = ecx, v = a_s0;
    (void)ebx;
    if (!n) return 0;
    P = U32(U32(dev + 0x784u, 0) + 8u, 0);
    do {
        float c[4]; uint32_t col, cur, m, k; int32_t q[4];
        memcpy(c, (const void *)xb_ea(v), 16);
        for (k = 0; k < 4; k++) {
            float lo = F32(0x3F7FB0u, 4 * k), hi = F32(0x4A22C0u, 4 * k), x = lf_minss(c[k], lo);
            x = lf_maxss(x, hi); x = x * F32(0x3F7FC0u, 4 * k);
            q[k] = p34ed40_trunca ? x86_cvtt(x) : x86_cvtr(x);
        }
        col = ((uint32_t)q[0] << 16) | ((uint32_t)q[1] << 8) | (uint32_t)q[2] | ((uint32_t)q[3] << 24);
        U32(dev + r * 4u + 0x8E4u, 0) = col;
        cur = U32(dev, 0);
        if (cur >= U32(dev, 4)) { uint32_t w = U32(0x360D9Cu, 0); cur = ((p34e_uu_t)fn_00351C80)(w >> 1, w); }      /* el x86 sigue con el dispositivo leído al entrar ([ebp-0x10]) */
        m = U32(P + 0xE4u, 0) ^ U32(0x3F7FD0u + r * 4u, 0);
        for (k = 0; k < 8; k++) if (!((m >> (4 * k)) & 0xFu)) { U32(0x35FF20u + 4 * k, 0) = col; U32(cur, 0) = 0x40A60u + 4 * k; U32(cur, 4) = col; d3d_r[(0xA60u >> 2) + k] = col; D3R_SUCIO((0xA60u >> 2) + k); cur += 8; }
        m = U32(0x3F7FD0u + r * 4u, 0) ^ U32(P + 0xE8u, 0);
        for (k = 0; k < 8; k++) if (!((m >> (4 * k)) & 0xFu)) { U32(0x35FF40u + 4 * k, 0) = col; U32(cur, 0) = 0x40A80u + 4 * k; U32(cur, 4) = col; d3d_r[(0xA80u >> 2) + k] = col; D3R_SUCIO((0xA80u >> 2) + k); cur += 8; }
        m = U32(0x3F7FD0u + r * 4u, 0) ^ U32(P + 0xECu, 0);
        for (k = 0; k < 2; k++) if (!((m >> (4 * k)) & 0xFu)) { U32(0x35FFA4u + 4 * k, 0) = col; U32(cur, 0) = 0x41E20u + 4 * k; U32(cur, 4) = col; d3d_r[(0x1E20u >> 2) + k] = col; D3R_SUCIO((0x1E20u >> 2) + k); cur += 8; }
        if (!r) { U32(cur, 0) = 0xC181Cu; U32(cur, 4) = U32(v, 0); U32(cur, 8) = U32(v, 4); U32(cur, 12) = U32(v, 8); cur += 16; }
        U32(dev, 0) = cur;
        v += 16; r++;
    } while (--n);
    return 0;
}
