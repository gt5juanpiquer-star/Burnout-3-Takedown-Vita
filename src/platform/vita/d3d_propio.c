/*
 * d3d_propio.c — estado de dibujo leído de Direct3D, sin búfer de órdenes (plan_motor_d3d_propio.md, hito 2).
 *
 * El renderizador propio toma aquí el estado de cada dibujo directamente de las tablas de D3D, sin leer órdenes NV2A:
 *  - constantes del programa de vértices: copia de D3D en 0x360198 (16 bytes por constante; la escriben SetVertexShaderConstant
 *    34FBE0/34FC90) más las que D3D calcula aparte: c58/c59 del viewport (355B10), c0 = (0,0,0,1), c1 = 0, c60–c62 fijas;
 *  - combinadores sin pixel shader: los que D3D genera de los estados de las etapas de textura (35B8D0), calculados aquí sin
 *    escribir nada.
 * Verificado contra la sombra de registros (11-dic): cero diferencias.
 */
#include "plat.h"
#include <stdint.h>
#include <string.h>
#include "decomp/decomp.h"
#include "d3d_propio.h"
#include "decomp/x87.h"
#include "../xbox/xespacio.h"

/* 35B830 sin efectos (la original marca 0x40 en [0x35DA48] con el argumento 4) */
static uint32_t d3d_arg(uint32_t arg, uint32_t fl, uint32_t cod)
{
    uint32_t r, s;
    switch (arg & 0xFu) {
    case 0: r = 4u; break;
    case 1: r = (fl & 0x10u) ? 4u : 0xCu; break;
    case 2: s = fl & 3u; r = U32(0x35E9C8u + s * 4u, 0) ? s + 8u : 0xFFFFFFFFu; break;
    case 3: r = 1u; break;
    case 4: r = 5u; break;
    case 5: r = 0xDu; break;
    default: return 0;
    }
    r |= (((cod | fl | arg) >> 1) & 0x10u) | (((cod ^ arg) & 0x10u) << 1) | (cod & 0x40u);
    return r << (((cod >> 13) & 0x78u) & 31u);
}

/* Combinadores que D3D genera de los estados de etapa (35B8D0) cuando no hay pixel shader. Devuelve 0 si hay pixel shader
 * (dispositivo+0x784) o si un estado no es válido (la original no escribe nada en ese caso). */
int d3d_comb_tss(d3d_comb_t *o)
{
    uint32_t dev = U32(0x35FEE8u, 0), ini, st, fl, T, op, a0, a1, a2, base, out, x, vi, *g;
    if (U32(dev, 0x784)) return 0;
    ini = U32(0x3600D0u, 0) ? 3u : 0u;
    st = ini; fl = ini | 0x10u; vi = 0; T = 0x35D838u + ini * 0x80u; op = U32(T, 0x30);
    for (;;) {
        a0 = U32(T, 0x34); a1 = U32(T, 0x38); a2 = U32(T, 0x3C);
        base = U32(T, 0x50) == 5u ? 0xD00u : 0xC00u;
        for (;;) {      /* pasada de color y, si sigue, de alfa */
            uint32_t r;
            out = base;
            switch (op - 1u) {
            case 0:      /* 35B98E */
                if (!(fl & 0x10u)) { out = 0; r = 0; break; }
                r = ((fl & 0x20u) << 23) | 0x4200000u;
                if (fl & 0x20u) break;
                o->c_icw[vi] = r; o->c_ocw[vi] = out; o->a_icw[vi] = r | 0x10000000u; o->a_ocw[vi] = out; vi++; st++;
                goto fin;
            case 1: r = d3d_arg(a1, fl, 0x30000u) | 0x200000u; break;
            case 2: r = d3d_arg(a2, fl, 0u) | 0x2000u; break;
            case 5: out |= 0x20000u; /* fallthrough */
            case 4: if (op - 1u == 4u) out |= 0x10000u; /* fallthrough */
            case 3: r = d3d_arg(a1, fl, 0x30000u) | d3d_arg(a2, fl, 0x20000u); break;
            case 8: out |= 0x18000u; /* fallthrough */
            case 7: out |= 0x8000u; /* fallthrough */
            case 6: r = (d3d_arg(a1, fl, 0x30000u) | 0x202000u) | d3d_arg(a2, fl, 0u); break;
            case 9: r = (d3d_arg(a1, fl, 0x30000u) | 0x204000u) | d3d_arg(a2, fl, 0u); break;
            case 10: r = (d3d_arg(a1, fl, 0x30000u) | 0x200000u) | d3d_arg(a1, fl, 0x10010u) | d3d_arg(a2, fl, 0u); break;
            case 11: case 12: case 13: case 14:
                x = op - 12u;
                r = d3d_arg(a1, fl, 0x30000u) | d3d_arg(x, fl, 0x20020u) | d3d_arg(x, fl, 0x10030u) | d3d_arg(a2, fl, 0u); break;
            case 15: r = (d3d_arg(a1, fl, 0x30000u) | 0x200000u) | d3d_arg(2u, fl, 0x10030u) | d3d_arg(a2, fl, 0u); break;
            case 16: r = d3d_arg(a1, fl, 0x30000u) | ((fl & 0x10u) ? d3d_arg(2u, fl, 0x20000u) : 0x200000u); break;
            case 17: r = (d3d_arg(a1, fl, 0x30000u) | 0x200000u) | d3d_arg(a1, fl, 0x10020u) | d3d_arg(a2, fl, 0u); break;
            case 18: case 20:
                r = d3d_arg(a1, fl, op - 1u == 18u ? 0x30000u : 0x30010u) | d3d_arg(a2, fl, 0x20000u) | d3d_arg(a1, fl, 0x10020u) | 0x20u; break;
            case 19: r = (d3d_arg(a1, fl, 0x30000u) | 0x200000u) | d3d_arg(a1, fl, 0x10030u) | d3d_arg(a2, fl, 0u); break;
            case 21:
                r = d3d_arg(a1, fl, 0x30040u) | d3d_arg(a2, fl, 0x20040u);
                out = (base | 0x820000u) >> 4; o->a_icw[vi] = 0; o->a_ocw[vi] = 0; fl |= 0x80u; break;
            case 22: r = (d3d_arg(a0, fl, 0x30000u) | 0x200000u) | d3d_arg(a1, fl, 0x10000u) | d3d_arg(a2, fl, 0u); break;
            case 23: r = d3d_arg(a0, fl, 0x30000u) | d3d_arg(a1, fl, 0x20000u) | d3d_arg(a0, fl, 0x10010u) | d3d_arg(a2, fl, 0u); break;
            case 24: case 25: r = d3d_arg(1u, fl, 0x30000u) | 0x200000u; break;
            default: return 0;
            }
            if ((r & 0xFF000000u) == 0xFF000000u) r = ((~fl & 0x10u) << 23) | 0x4200000u | ((fl & 0x20u) << 23);
            g = (fl & 0x48u) ? o->a_icw : o->c_icw; g[vi] = r;
            g = (fl & 0x48u) ? o->a_ocw : o->c_ocw; g[vi] = out;
            if (fl & 0x80u) break;
            op = U32(T, 0x40); a0 = U32(T, 0x44); a1 = U32(T, 0x48); a2 = U32(T, 0x4C); fl |= 0xE8u;
        }
        st++; vi++; T += 0x80u;
        if (st == 4u) break;
        op = U32(T, 0x30); fl = st;
        if (op == 1u) break;
    }
fin:
    o->n = st - ini;
    for (; vi < 8u; vi++) o->c_icw[vi] = o->c_ocw[vi] = o->a_icw[vi] = o->a_ocw[vi] = 0;
    return 1;
}

/* Constantes del programa de vértices tal como las ve la GPU (192 × 4 floats en bits). */
static float d3d_c58[4], d3d_c01[8] = { 0.f, 0.f, 0.f, 1.f, 0.f, 0.f, 0.f, 0.f };      /* lo último escrito: solo lo leen los programas que lo usan */
/* 34F950 (programa de paso de D3D, vértices ya transformados): c0 escala, c1 desplazamiento; se guardan AL LLAMARSE (12-dic) */
void d3d_rec_c01(void)
{
    uint32_t d = U32(0x35FEE8u, 0); float zs = F32(d, 0x948), q = F32(0x3B1AA0u, 0);
    if (!(U32(U32(d, 0x794), 4) & 2u)) return;
    d3d_c01[0] = F32(d, 0x95C); d3d_c01[1] = F32(d, 0x960); d3d_c01[2] = zs; d3d_c01[3] = U32(0x360134u, 0) == 2u ? zs * F32(d, 0x944) : F32(0x3B1A4Cu, 0);
    if ((U32(d, 8) & 0x8000u) && U32(0x360158u, 0)) q = F32(0x3B1A44u, 0);
    d3d_c01[4] = F32(d, 0xEF8) - q; d3d_c01[5] = F32(d, 0xEFC) - q; d3d_c01[6] = 0.f; d3d_c01[7] = 0.f;
}
/* (14-dic) bloques de 4 constantes de la tabla escritos desde la última foto (34FBE0, 34FC90; 34F1E0 = todos): la foto de constantes
 * copia la anterior y solo esos bloques de la tabla (d3d_k_tomar_inc). Los bloques 0, 14 y 15 (c0-c1, c58-c59, c60-c62) se calculan siempre. */
uint64_t d3d_k_masc = ~0ull;
static void d3d_k_derivadas(uint32_t *k);
void d3d_k_tomar(uint32_t *k)
{
    memcpy(k, (const void *)xb_ptr(0x360198u), 192u * 16u);
    d3d_k_derivadas(k);
}
void d3d_k_tomar_inc(uint32_t *k, const uint32_t *prev, uint64_t m)
{
    const uint8_t *t = (const uint8_t *)xb_ptr(0x360198u);
    memcpy(k, prev, 192u * 16u);
    m &= 0xFFFFFFFFFFFFull;
    while (m) { unsigned b = (unsigned)__builtin_ctzll(m); m &= m - 1u; memcpy(k + b * 16u, t + b * 64u, 64u); }
    d3d_k_derivadas(k);
}
void d3d_k_tomar_dif(uint32_t *k, uint64_t m)      /* (14-dic) solo los bloques de m y los derivados (0, 14, 15): el resto del bloque de k no vale */
{
    const uint8_t *t = (const uint8_t *)xb_ptr(0x360198u);
    m = (m | 0xC001ull) & 0xFFFFFFFFFFFFull;
    while (m) { unsigned b = (unsigned)__builtin_ctzll(m); m &= m - 1u; memcpy(k + b * 16u, t + b * 64u, 64u); }
    d3d_k_derivadas(k);
}
static void d3d_k_derivadas(uint32_t *k)
{
    uint32_t d = U32(0x35FEE8u, 0);
    float a, b, w, h, zs = F32(d, 0x948), sx = F32(d, 0x95C), sy = F32(d, 0x960), k44 = F32(0x3B1A44u, 0), k64 = F32(0x3B1A64u, 0), k68 = F32(0x3B1A68u, 0), *f = (float *)k;
    a = ((float)(int32_t)U32(d, 0xEE0) + ((int32_t)U32(d, 0xEE0) < 0 ? k68 : 0.f)) * sx + F32(d, 0xEF8);
    b = ((float)(int32_t)U32(d, 0xEE4) + ((int32_t)U32(d, 0xEE4) < 0 ? k68 : 0.f)) * sy + F32(d, 0xEFC);
    if ((U32(d, 8) & 0x8000u) && U32(0x360158u, 0)) { a -= k44; b -= k44; }
    w = ((float)(int32_t)U32(d, 0xEE8) + ((int32_t)U32(d, 0xEE8) < 0 ? k68 : 0.f)) * sx * k44;
    h = ((float)(int32_t)U32(d, 0xEEC) + ((int32_t)U32(d, 0xEEC) < 0 ? k68 : 0.f)) * sy * k64;
    if (U32(U32(d, 0x794), 4) & 0x12u) {      /* programa con transformación a pantalla de D3D: c58 escala y c59 desplazamiento */
        d3d_c58[0] = w; d3d_c58[1] = h; d3d_c58[2] = (F32(d, 0xEF4) - F32(d, 0xEF0)) * zs; d3d_c58[3] = 0.f;
        f[59 * 4 + 0] = w + a; f[59 * 4 + 1] = b - h; f[59 * 4 + 2] = F32(d, 0xEF0) * zs; f[59 * 4 + 3] = 0.f;
    } else { f[59 * 4 + 0] = a; f[59 * 4 + 1] = b; f[59 * 4 + 2] = 0.f; f[59 * 4 + 3] = 0.f; }      /* 355D46: solo el desplazamiento; c58 se queda */
    memcpy(&f[58 * 4], d3d_c58, 16);
    memcpy(&f[0], d3d_c01, 32);
    f[60 * 4 + 0] = 0.f; f[60 * 4 + 1] = 0.5f; f[60 * 4 + 2] = 1.f; f[60 * 4 + 3] = 2.f;
    f[61 * 4 + 0] = -1.f; f[61 * 4 + 1] = 0.f; f[61 * 4 + 2] = 1.f; f[61 * 4 + 3] = 2.f;
    f[62 * 4 + 0] = 0.f; f[62 * 4 + 1] = 0.f; f[62 * 4 + 2] = -1.f; f[62 * 4 + 3] = 0.f;
}

/* ESTADO PROPIO DE D3D (11-dic): registros que cada función de estado de D3D guarda en el momento de la llamada (lo que la GPU
 * tendrá cuando se dibuje), con la numeración de los métodos NV2A. Lo rellenan los registradores d3d_rec_* llamados al entrar en
 * cada función D3D (elevada o nativa); sustituye a leer las órdenes escritas. Solo el hilo del juego. */
uint32_t d3d_r[0x800];
uint8_t d3d_r_sucio[256], d3d_r_lista[256]; uint32_t d3d_r_algo, d3d_r_nl;      /* (14-dic) bloques de 8 registros de d3d_r escritos desde la última foto (D3R_SUCIO, por exceso): la foto de cada dibujo (nativo.c nat_pr_tomar) solo recorre esos */
volatile uint32_t d3d_kgen = 1, d3d_k_otros = 1;      /* (14-dic) d3d_k_otros: alguna escritura de constantes que no es la matriz de copia c112 (34FC90 con 0x70) */
/* */      /* (12-dic) sube cada vez que corre una función de constantes, viewport o programa: la foto vuelve a tomar las constantes */

/* SetTexture (34E040): 1B00 dirección, 1B04 formato; lineales 1B10 paso y 1B1C tamaño; nula: 1B0C = 0; tras una nula, 1B0C = control
 * guardado (dev+0x774) si cambia el tipo de formato */
void d3d_rec_settexture(uint32_t s, uint32_t tx)
{
    uint32_t dev = U32(0x35FEE8u, 0), *q = &d3d_r[(0x1B00u + 0x40u * s) >> 2], vieja = U32(dev, 0xF88 + 4u * s), m;
    D3R_SUCIO(((0x1B00u + 0x40u * s) >> 2)); D3R_SUCIO(((0x1B00u + 0x40u * s) >> 2) + 8u);
    if (!tx) { q[3] = 0; return; }
    q[0] = U32(tx, 4); q[1] = U32(tx, 0xC);
    if (U32(tx, 0x10)) { uint32_t sz = U32(tx, 0x10); q[4] = ((U8(tx, 0x13) + 1u) << 6) << 16; q[7] = (((sz & 0xFFFu) + 1u) << 16) | (((sz >> 12) & 0xFFFu) + 1u); }
    m = U32(tx, 0xC) & 0x20F4u;
    if (U32(dev, 0xC + 4u * s) != m && !vieja) q[3] = U32(dev, 0x774 + 4u * s);
}
void d3d_rec_setpalette(uint32_t s, uint32_t pl) { if (pl) d3d_r[(0x1B20u + 0x40u * s) >> 2] = U32(pl, 4) | ((U32(pl, 0) + 0x80000u) >> 28); D3R_SUCIO((0x1B20u + 0x40u * s) >> 2); }
void d3d_rec_borde(uint32_t s, uint32_t v) { d3d_r[(0x1B24u + 0x40u * s) >> 2] = v; D3R_SUCIO((0x1B24u + 0x40u * s) >> 2); }
void d3d_rec_relieve(uint32_t a, uint32_t b, uint32_t v)      /* 3558A0: estados 0x16–0x1B */
{
    uint32_t st = U32(U32(0x35FEE8u, 0), 0x784) ? a : a + 1u;
    if (st & 3u) d3d_r[(0x1AD0u >> 2) + st * 16u + b] = v; D3R_SUCIO((0x1AD0u >> 2) + st * 16u + b);
}
/* volcado diferido de los estados de etapa (3581B0, etapas marcadas en fl): 1B08 direccionamiento, 1B0C control, 1B14 filtros */
void d3d_rec_etapas(uint32_t fl)
{
    uint32_t dev = U32(0x35FEE8u, 0), s;
    for (s = 0; s < 4u; s++, fl >>= 1) {
        uint32_t T = 0x35D838u + s * 0x80u, tx = U32(dev, 0xF88 + 4u * s), *q = &d3d_r[(0x1B00u + 0x40u * s) >> 2];
        uint32_t c0, mg = U32(T, 0x10), mn = U32(T, 0xC), f2 = 0x2000u, hi, z; int32_t lb; float f;
        if (!(fl & 1u)) continue;
        D3R_SUCIO(((0x1B00u + 0x40u * s) >> 2));
        q[2] = ((((U32(T, 8) << 8) | U32(T, 4)) << 8) | U32(0x360080u + (U32(T, 0x70) & 0xFFFFu) * 4u, 0)) | U32(T, 0);
        c0 = (U32(T, 0x1C) << 26) | U32(T, 0x2C) | U32(T, 0x24) | 0x3FFC0u | (tx ? 0x40000000u : 0u);
        if (mg <= 3u && mn <= 3u && (mg == 3u || mn == 3u)) {
            z = U32(T, 0x20);
            if (!z) mg = mn = 1u; else { mg = mn = 2u; c0 |= (z - 1u) << 4; }
        } else if (mg > 3u || mn > 3u) { f2 = (mg == 5u || mn == 5u) ? 0x4000u : 0x2000u; f2 |= 0x70000u; mg = 2u; mn = 4u; }
        f = (F32(T, 0x18) + F32(dev, 0x968)) * F32(0x3B1CC4u, 0) + F32(0x3B1A44u, 0);
        lb = (int32_t)x86_cvtt(f); if (lb < -0x1000) lb = -0x1000; else if (lb > 0xFFF) lb = 0xFFF;
        hi = U32(T, 0x30) >= 0x19u ? 0xC0000000u : U32(T, 0x28);
        q[3] = c0;
        q[5] = ((uint32_t)lb & 0x1FFFu) | U32(0x35C10Cu + (U32(T, 0x14) + mg * 3u) * 4u, 0) | (mn << 24) | hi | f2;
    }
}


/* par (método, valor) de un estado simple (355700, lo usan SetRenderState 355730 y otras) */
void d3d_rec_par(uint32_t cab, uint32_t v) { d3d_r[(cab & 0x1FFCu) >> 2] = v; D3R_SUCIO((cab & 0x1FFCu) >> 2); }
/* matrices de relieve de las etapas 1–3 desde los estados de etapa (355AA0): con pixel shader, de la misma etapa; sin, de la anterior */
static void d3d_rec_relieve_todo(int ps)
{
    uint32_t st, j, src = 0x35D890u + (ps ? 0x80u : 0u);
    for (st = 1; st < 4u; st++, src += 0x80u) for (j = 0; j < 6u; j++) { d3d_r[((0x1B68u + 0x40u * (st - 1u)) >> 2) + j] = U32(src, 4u * j); D3R_SUCIO(((0x1B68u + 0x40u * (st - 1u)) >> 2) + j); }
}
/* SetPixelShader (34EB30): al entrar; copia los combinadores de la definición D3DPIXELSHADERDEF */
void d3d_rec_setps(uint32_t ps)
{
    uint32_t dev = U32(0x35FEE8u, 0), vieja = U32(dev, 0x784), def, i;
    if (!ps) { d3d_rec_relieve_todo(0); d3d_r[0x1E78u >> 2] = 0x210000u; D3R_SUCIO(0x1E78u >> 2); return; }
    def = U32(ps, 8);
    if (!vieja) d3d_rec_relieve_todo(1);
    for (i = 0; i < 8u; i++) { d3d_r[(0x260u >> 2) + i] = U32(def, 4u * i); D3R_SUCIO((0x260u >> 2) + i); }
    for (i = 0; i < 32u; i++) { d3d_r[(0xA60u >> 2) + i] = U32(def, 0x28u + 4u * i); D3R_SUCIO((0xA60u >> 2) + i); }
    d3d_r[0x17F8u >> 2] = U32(def, 0xA8); D3R_SUCIO(0x17F8u >> 2); d3d_r[0x1E20u >> 2] = U32(def, 0xAC); D3R_SUCIO(0x1E20u >> 2); d3d_r[0x1E24u >> 2] = U32(def, 0xB0); D3R_SUCIO(0x1E24u >> 2);
    for (i = 0; i < 9u; i++) { d3d_r[(0x1E40u >> 2) + i] = U32(def, 0xB4u + 4u * i); D3R_SUCIO((0x1E40u >> 2) + i); }
    d3d_r[0x1E74u >> 2] = U32(def, 0xDC); D3R_SUCIO(0x1E74u >> 2); d3d_r[0x1E78u >> 2] = U32(def, 0xE0); D3R_SUCIO(0x1E78u >> 2);
    if (U32(def, 0x20) | U32(def, 0x24)) { d3d_r[0x288u >> 2] = U32(def, 0x20); D3R_SUCIO(0x288u >> 2); d3d_r[0x28Cu >> 2] = U32(def, 0x24); D3R_SUCIO(0x28Cu >> 2); }
}
/* volcado de combinadores de las etapas sin pixel shader (35B8D0) */
void d3d_rec_comb(void)
{
    d3d_comb_t c; uint32_t i;
    if (!d3d_comb_tss(&c)) return;
    for (i = 0; i < 8u; i++) { d3d_r[(0xAC0u >> 2) + i] = c.c_icw[i]; D3R_SUCIO((0xAC0u >> 2) + i); d3d_r[(0x1E40u >> 2) + i] = c.c_ocw[i]; D3R_SUCIO((0x1E40u >> 2) + i); d3d_r[(0x260u >> 2) + i] = c.a_icw[i]; D3R_SUCIO((0x260u >> 2) + i); d3d_r[(0xAA0u >> 2) + i] = c.a_ocw[i]; D3R_SUCIO((0xAA0u >> 2) + i); }
    d3d_r[0x1E60u >> 2] = c.n; D3R_SUCIO(0x1E60u >> 2);
}


/* volcado de niebla y combinador final (3583B0): 2A0/2A4 niebla, 29C modo, 9C0–9C8 parámetros; 288/28C combinador final por defecto
 * salvo que el pixel shader traiga el suyo (dev+0x788) */
void d3d_rec_niebla(void)
{
    uint32_t dev = U32(0x35FEE8u, 0);
    if (!U32(0x360068u, 0)) {      /* sin niebla: el combinador final por defecto es otro (0xC, o 0xE con [0x360094]) */
        d3d_r[0x2A4u >> 2] = 0; D3R_SUCIO(0x2A4u >> 2);
        if (!(U32(dev, 0x784) && U32(dev, 0x788))) { d3d_r[0x288u >> 2] = U32(0x360094u, 0) ? 0xEu : 0xCu; D3R_SUCIO(0x288u >> 2); d3d_r[0x28Cu >> 2] = 0x1C80u; D3R_SUCIO(0x28Cu >> 2); }
        return;
    } else {
        uint32_t modo = U32(0x36006Cu, 0), md, rg = (U32(0x36007Cu, 0) == 0) + 1u; float p0, p1, ini = F32(0x360070u, 0), fin = F32(0x360074u, 0), k;
        if (!modo) { p0 = p1 = 1.f; md = 0x2601u; rg = 0; }
        else if (modo == 3u) { k = (fin == ini) ? F32(0x35C2B8u, 0) : F32(0x3B1A4Cu, 0) / (fin - ini); p0 = fin * k + F32(0x3B1A4Cu, 0); p1 = -k; md = 0x2601u; }
        else { p0 = 1.5f; p1 = F32(0x360078u, 0) * F32(modo == 1u ? 0x3B2214u : 0x3B2210u, 0); md = modo == 1u ? 0x800u : 0x801u; }
        d3d_r[0x2A0u >> 2] = rg; D3R_SUCIO(0x2A0u >> 2); d3d_r[0x2A4u >> 2] = 1u; D3R_SUCIO(0x2A4u >> 2); d3d_r[0x29Cu >> 2] = md; D3R_SUCIO(0x29Cu >> 2);
        memcpy(&d3d_r[0x9C0u >> 2], &p0, 4); D3R_SUCIO(0x9C0u >> 2); memcpy(&d3d_r[0x9C4u >> 2], &p1, 4); D3R_SUCIO(0x9C4u >> 2); d3d_r[0x9C8u >> 2] = 0; D3R_SUCIO(0x9C8u >> 2);
    }
    if (!(U32(dev, 0x784) && U32(dev, 0x788))) { d3d_r[0x288u >> 2] = 0x130C0300u | (U32(0x360094u, 0) ? 0x20000u : 0u); D3R_SUCIO(0x288u >> 2); d3d_r[0x28Cu >> 2] = 0x1C80u; D3R_SUCIO(0x28Cu >> 2); }
}


/* matrices (359140): 352030 escribe la traspuesta de una 4x4; los bloques de 12 se copian tal cual */
void d3d_rec_matriz(uint32_t cab, uint32_t m) { uint32_t b = (cab & 0x1FFCu) >> 2, i, j; for (i = 0; i < 4u; i++) for (j = 0; j < 4u; j++) { d3d_r[b + 4u * i + j] = U32(m, 4u * (4u * j + i)); D3R_SUCIO(b + 4u * i + j); } }
void d3d_rec_copia(uint32_t cab, uint32_t src, uint32_t n) { uint32_t b = (cab & 0x1FFCu) >> 2, i; for (i = 0; i < n; i++) { d3d_r[b + i] = U32(src, 4u * i); D3R_SUCIO(b + i); } }

/* estados especiales (tabla 0x35C808): niebla 354DA0, cara oculta 354E00, cara frontal 354E80, prueba de profundidad 354F20 */
void d3d_rec_colniebla(uint32_t v) { d3d_r[0x2A8u >> 2] = ((v & 0xFFu) << 16) | ((v >> 16) & 0xFFu) | (v & 0xFF00FF00u); D3R_SUCIO(0x2A8u >> 2); }
void d3d_rec_cara(uint32_t v) { D3R_SUCIO(0x308u >> 2); D3R_SUCIO(0x39Cu >> 2); if (!v) d3d_r[0x308u >> 2] = 0; else { d3d_r[0x308u >> 2] = 1u; D3R_SUCIO(0x308u >> 2); d3d_r[0x39Cu >> 2] = 0x404u + (v != U32(0x360140u, 0)); D3R_SUCIO(0x39Cu >> 2); } }
void d3d_rec_frente(uint32_t v) { d3d_r[0x3A0u >> 2] = v; D3R_SUCIO(0x3A0u >> 2); }
void d3d_rec_zprueba(uint32_t v) { d3d_r[0x30Cu >> 2] = (v && U32(U32(0x35FEE8u, 0), 0x1A08)) ? 1u : 0u; D3R_SUCIO(0x30Cu >> 2); }
/* SetRenderTarget (34CF90) y su versión rápida (34D290), AL SALIR: destino de color 210, profundidad 214, 30C/32C */
void d3d_rec_destino(int rapida)
{
    uint32_t dev = U32(0x35FEE8u, 0), c = U32(dev, 0x1A04), z = U32(dev, 0x1A08);
    if (c) d3d_r[0x210u >> 2] = U32(c, 4); D3R_SUCIO(0x210u >> 2);
    if (rapida && !z) { d3d_r[0x30Cu >> 2] = 0; D3R_SUCIO(0x30Cu >> 2); d3d_r[0x32Cu >> 2] = 0; D3R_SUCIO(0x32Cu >> 2); return; }
    if (z) d3d_r[0x214u >> 2] = U32(z, 4); else if (!rapida) d3d_r[0x214u >> 2] = 0; D3R_SUCIO(0x214u >> 2);
    d3d_r[0x30Cu >> 2] = (U32(0x360134u, 0) && z) ? 1u : 0u; D3R_SUCIO(0x30Cu >> 2);
    d3d_r[0x32Cu >> 2] = rapida ? U32(0x360138u, 0) : ((U32(0x360138u, 0) && z) ? 1u : 0u); D3R_SUCIO(0x32Cu >> 2);
}
/* SetScissors (34E550): ventana 200/204 y recortes 2B4/2C0/2E0.. */
extern uint32_t fn_00352150(float p0);
void d3d_rec_tijera(uint32_t n, uint32_t excl, uint32_t rc)
{
    uint32_t dev = U32(0x35FEE8u, 0), i; float A = F32(dev, 0x95C), B = F32(dev, 0x960), K = F32(0x3B1A44u, 0), K68 = F32(0x3B1A68u, 0);
    if (n == 0 || (n == 1 && !excl)) {
        uint32_t x, y, w, h;
        if (!n) {
            int32_t v[4]; float e[4]; for (i = 0; i < 4u; i++) { v[i] = (int32_t)U32(dev, 0xEE0 + 4u * i); }
            for (i = 0; i < 4u; i++) { x87_t t = x87_ild(v[i]); if (v[i] < 0) t = x87_add(t, x87_ld(K68)); t = x87_mul(t, x87_ld((i & 1u) ? B : A)); t = x87_add(t, x87_ld(K)); e[i] = x87_f32(t); }
            x = fn_00352150(e[0]); y = fn_00352150(e[1]); w = fn_00352150(e[2]); h = fn_00352150(e[3]);
        } else {
            x = fn_00352150(x87_f32(x87_add(x87_mul(x87_ild(S32(rc, 0)), x87_ld(A)), x87_ld(K))));
            y = fn_00352150(x87_f32(x87_add(x87_mul(x87_ild(S32(rc, 4)), x87_ld(B)), x87_ld(K))));
            w = fn_00352150(x87_f32(x87_add(x87_mul(x87_ild(S32(rc, 8)), x87_ld(A)), x87_ld(K)))) - x;
            h = fn_00352150(x87_f32(x87_add(x87_mul(x87_ild(S32(rc, 0xC)), x87_ld(B)), x87_ld(K)))) - y;
        }
        d3d_r[0x200u >> 2] = (w << 16) | x; D3R_SUCIO(0x200u >> 2); d3d_r[0x204u >> 2] = (h << 16) | y; D3R_SUCIO(0x204u >> 2);
        d3d_r[0x2B4u >> 2] = 0; D3R_SUCIO(0x2B4u >> 2); d3d_r[0x2C0u >> 2] = U32(dev, 0x954) << 16; D3R_SUCIO(0x2C0u >> 2); d3d_r[0x2E0u >> 2] = U32(dev, 0x958) << 16; D3R_SUCIO(0x2E0u >> 2);
    } else {
        d3d_r[0x200u >> 2] = U32(dev, 0x954) << 16; D3R_SUCIO(0x200u >> 2); d3d_r[0x204u >> 2] = U32(dev, 0x958) << 16; D3R_SUCIO(0x204u >> 2); d3d_r[0x2B4u >> 2] = excl; D3R_SUCIO(0x2B4u >> 2);
        for (i = 0; i < n; i++) {
            uint32_t p = rc + 16u * i, a, b;
            float t = x87_f32(x87_mul(x87_ild(S32(p, 0)), x87_ld(A)));
            a = fn_00352150(x87_f32(x87_add(x87_mul(x87_ild(S32(p, 8)), x87_ld(A)), x87_ld(K)))); b = fn_00352150(x87_f32(x87_add(x87_ld(t), x87_ld(K))));
            d3d_r[(0x2C0u >> 2) + i] = b | ((a - 1u) << 16); D3R_SUCIO((0x2C0u >> 2) + i);
            t = x87_f32(x87_mul(x87_ild(S32(p, 4)), x87_ld(B)));
            a = fn_00352150(x87_f32(x87_add(x87_mul(x87_ild(S32(p, 0xC)), x87_ld(B)), x87_ld(K)))); b = fn_00352150(x87_f32(x87_add(x87_ld(t), x87_ld(K))));
            d3d_r[(0x2E0u >> 2) + i] = b | ((a - 1u) << 16); D3R_SUCIO((0x2E0u >> 2) + i);
        }
    }
}

/* Registros de dibujo (índice = método NV2A / 4, 0x800 valores) desde las tablas de D3D (hito 2b, en construcción). */
void d3d_regs_tomar(uint32_t *r)
{
    uint32_t dev = U32(0x35FEE8u, 0), ps = U32(dev, 0x784), def = ps ? U32(ps, 8) : 0u, i, k[192 * 4];
    for (i = 0; i < 0x5Cu; i++) { uint32_t m = U32(0x3A8550u + 4u * i, 0) & 0x1FFCu; if (m != 0x1D90u && m != 0x17F8u) r[m >> 2] = U32(0x35FEF8u + 4u * i, 0); }
    if (def) { for (i = 0; i <= 0x38u; i++) if ((i < 0x0Au || i > 0x19u) && i != 0x2Bu && i != 0x2Cu) r[(U32(0x3A8550u + 4u * i, 0) & 0x1FFCu) >> 2] = U32(def, 4u * i); }
    else { d3d_comb_t c; if (d3d_comb_tss(&c)) { for (i = 0; i < 8u; i++) { r[(0xAC0u >> 2) + i] = c.c_icw[i]; r[(0x1E40u >> 2) + i] = c.c_ocw[i]; r[(0x260u >> 2) + i] = c.a_icw[i]; r[(0xAA0u >> 2) + i] = c.a_ocw[i]; } r[0x1E60u >> 2] = c.n; } }
    d3d_k_tomar(k);
    for (i = 0; i < 4u; i++) r[(0xA20u >> 2) + i] = k[59 * 4 + i];
    {   static const uint16_t pr_[][2] = { { 0x200, 0x204 }, { 0x210, 0x214 }, { 0x260, 0x28C }, { 0x29C, 0x2A8 }, { 0x2B4, 0x2B4 }, { 0x2C0, 0x2FC }, { 0x300, 0x3A0 }, { 0x9C0, 0x9C8 }, { 0xA60, 0xADC }, { 0x17F8, 0x17F8 }, { 0x1E68, 0x1E70 }, { 0x1E94, 0x1E94 }, { 0x208, 0x20C }, { 0x480, 0x6BC }, { 0x1760, 0x179C }, { 0x1B00, 0x1BFC }, { 0x1E20, 0x1E7C } };      /* rangos con registrador */
        for (i = 0; i < sizeof pr_ / sizeof pr_[0]; i++) { uint32_t m; for (m = pr_[i][0]; m <= pr_[i][1]; m += 4u) r[m >> 2] = d3d_r[m >> 2]; } }
}

/* ---------------------------------------------------------------- (12-dic) PROGRAMAS DE VÉRTICES
 * D3D los sube con 0x1E9C (ranura de carga) y bloques 0x0B00 (palabras seguidas): LoadVertexShader 34F2F0 copia el bloque ya
 * preparado del objeto (+0x114), y 350710/350940 los de D3D (34F290). Aquí se lleva la misma memoria de programa que la GPU y el
 * hash del programa que empieza en 0x1EA0 (mismo cálculo que vpg_hash), sin pasar por el descodificador. */
uint32_t d3d_vp[136][4];
static uint32_t d3d_vp_cur; volatile uint32_t d3d_vp_gen = 1;      /* sube con cada programa subido (la foto del corte copia la memoria de programas) */
void d3d_rec_vp_ranura(uint32_t ranura) { d3d_vp_cur = ranura * 4u; }
void d3d_rec_vp_palabras(uint32_t src, uint32_t n)
{
    uint32_t i;
    d3d_vp_gen++;
    for (i = 0; i < n; i++) { uint32_t c = d3d_vp_cur++; if (c < 136u * 4u) d3d_vp[c >> 2][c & 3u] = U32(src, i * 4u); }
}
void d3d_rec_vp_bloque(uint32_t p, uint32_t n)
{
    uint32_t i = 0;
    while (i < n) {
        uint32_t h = U32(p, i * 4u), m = h & 0x1FFCu, c = (h >> 18) & 0x7FFu;
        i++;
        if (m == 0x1E9Cu && c >= 1u) d3d_rec_vp_ranura(U32(p, i * 4u));
        else if (m >= 0x0B00u && m < 0x0B80u) d3d_rec_vp_palabras(p + i * 4u, c);
        i += c;
    }
}
uint32_t d3d_vp_hash(void)
{
    static uint32_t c_gen, c_ini = 0xFFFFFFFFu, c_h;      /* caché: se llama en cada dibujo propio */
    uint32_t ini = d3d_r[0x1EA0u >> 2], h = 2166136261u ^ ini; int pc;
    if ((d3d_r[0x1E94u >> 2] & 3u) != 2u) return 0u;
    if (c_gen == d3d_vp_gen && c_ini == ini) return c_h;
    for (pc = (int)ini; pc < 136; pc++) { int e; for (e = 1; e < 4; e++) h = (h ^ d3d_vp[pc][e]) * 16777619u; if (d3d_vp[pc][3] & 1u) break; }
    c_gen = d3d_vp_gen; c_ini = ini; c_h = h;
    return h;
}
