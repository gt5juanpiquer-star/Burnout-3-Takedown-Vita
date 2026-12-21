#include "platform/vita/efectos_carrera.h"
/* 0x0003BC20 — Fx_MarcasDeDerrape: escribe a mano en el búfer de órdenes (D_0035FEE8) las tiras de las marcas de derrape.
 * edi = parámetros (modo [+0x20], colores inicial/final RGBA [+0x2C..+0x38]/[+0x3C..+0x48], anchos [+0x24]/[+0x28],
 * vida [+0x4C]); s0 = lista de punteros a tiras, s1 = nº de tiras. Por tira (n = (s8)[+0x10] tramos, ≥ 2; tramos de 32 bytes
 * en [+8]: posición +0, dirección +0x10, instante +0x1C): Begin(tira) 0x417FC/6; por tramo t = min((ahora − instante)/vida, 1),
 * color = lerp(ini, fin, t) (cvtt por componente, ARGB → ABGR), ancho = lerp(...)·[0x3B1A44], dos vértices pos ∓ dir·ancho con
 * color 0x4194C, uv (i, 0)/(i, [0x3B1A4C]) 0x818C8, posición 0x101A00 (w = [0x3B1A4C]); End 0x417FC/0. Antes fija el estado de
 * mezcla según el modo (1, 2, 3) en la caché de estados 0x75D9xx (lista de sucios 0x75E1E0, nº en 0x75DF20).
 * Nativa (19-nov): la elevada con más tiempo propio en carrera en el perfil del Mac. Los ganchos del renderizador propio
 * (nat_tira_ini/fin/vaciar) en el mismo sitio que en la elevada. (14-dic) Con la tira aceptada, los vértices van directos (nat_tira_v). Verificada con el selector comparador (caliente/fn_0003BC20_cal.c). */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include "platform/vita/plat.h"
#ifdef __vita__
#include <psp2/io/stat.h>
#endif

extern void nat_tira_ini(void);
extern void nat_tira_fin(void);
extern void nat_tira_vaciar(void);
extern int nat_tira_directa(void);
extern void nat_tira_v(const float *pos, uint32_t w, uint32_t col, float u, uint32_t v);
extern void nat_tira_cerrar(void);
extern void nat_tira_otra(void);
#ifndef XB_PRUEBA
/* (18-dic) DIFERIDO: con la tira aceptada, los tramos de cada tira se copian a una foto (nat_dif_res) y los vértices y triángulos los
 * genera el hilo de la GPU (td_gen) con las mismas cuentas; si no hay sitio o no se acepta, se generan aquí como antes (td_repetir). */
#include "platform/vita/nativo.h"
extern int nat_tira_dif(uint32_t nmax, nat_gen_fn fn, const void *ctx);
typedef struct { float ahora, vida, an0, an1, esc, uno, ci[4], cf[4]; uint32_t unob, paso, ns, nmax; } td_cab_t;      /* luego, por tira: n (u32) y n tramos de 32 B */
static uint32_t td_vert(const td_cab_t *h, const uint8_t *trs, int32_t n, uint8_t *o)      /* vértices de una tira (28 B: pos, w, color, u, v) */
{
    uint32_t i, nv = 0;
    for (i = 0; (int32_t)i < n; i++) {
        if (i && i + 1u < (uint32_t)n && i % h->paso) continue;
        const float *tr = (const float *)(trs + i * 32u);
        uint32_t r, g, b, a, col, abgr, z = 0u;
        float t = (h->ahora - tr[7]) / h->vida, w, fi, d, p0[3], p1[3];
        int q;
        if (t > h->uno) t = h->uno;
        r = (uint32_t)x86_cvtt((h->cf[0] - h->ci[0]) * t + h->ci[0]);
        g = (uint32_t)x86_cvtt((h->cf[1] - h->ci[1]) * t + h->ci[1]);
        b = (uint32_t)x86_cvtt((h->cf[2] - h->ci[2]) * t + h->ci[2]);
        a = (uint32_t)x86_cvtt((h->cf[3] - h->ci[3]) * t + h->ci[3]);
        w = ((h->an1 - h->an0) * t + h->an0) * h->esc;
        for (q = 0; q < 3; q++) { d = tr[4 + q] * w; p0[q] = tr[q] - d; p1[q] = tr[q] + d; }
        col = ((a & 0xFFu) << 24) | ((g & 0xFFu) << 16) | ((b & 0xFFu) << 8) | (r & 0xFFu);
        abgr = ((col >> 16) & 0xFFu) | ((col & 0xFFu) << 16) | (col & 0xFF00FF00u);
        fi = (float)(int32_t)i;
        memcpy(o, p0, 12); memcpy(o + 12, &h->unob, 4); memcpy(o + 16, &abgr, 4); memcpy(o + 20, &fi, 4); memcpy(o + 24, &z, 4); o += 28;
        memcpy(o, p1, 12); memcpy(o + 12, &h->unob, 4); memcpy(o + 16, &abgr, 4); memcpy(o + 20, &fi, 4); memcpy(o + 24, &h->unob, 4); o += 28;
        nv += 2u;
    }
    return nv;
}
static uint32_t td_gen(const void *c, uint8_t *dst, uint32_t max)      /* hilo de la GPU: tiras → triángulos (orden alterno, como nat_tira_tri) */
{
    const td_cab_t *h = (const td_cab_t *)c; const uint8_t *p = (const uint8_t *)(h + 1); uint8_t tv[64 * 28]; uint32_t s, nt = 0;
    for (s = 0; s < h->ns; s++) {
        int32_t n; uint32_t nv, i; memcpy(&n, p, 4); p += 4;
        nv = td_vert(h, p, n, tv); p += (uint32_t)n * 32u;
        for (i = 0; i + 2u < nv && nt + 3u <= max; i++) {
            uint32_t a0 = i, a1 = (i & 1u) ? i + 2u : i + 1u, a2 = (i & 1u) ? i + 1u : i + 2u;
            memcpy(dst, tv + a0 * 28u, 28); memcpy(dst + 28, tv + a1 * 28u, 28); memcpy(dst + 56, tv + a2 * 28u, 28); dst += 84; nt += 3u; }
    }
    return nt;
}
static void td_repetir(const td_cab_t *h)      /* sin diferido: los mismos vértices por el camino directo de siempre */
{
    const uint8_t *p = (const uint8_t *)(h + 1); uint8_t tv[64 * 28]; uint32_t s;
    for (s = 0; s < h->ns; s++) {
        int32_t n; uint32_t nv, i; memcpy(&n, p, 4); p += 4;
        nv = td_vert(h, p, n, tv); p += (uint32_t)n * 32u;
        nat_tira_otra();
        for (i = 0; i < nv; i++) { float pos[3], u; uint32_t w, col, v; memcpy(pos, tv + i * 28u, 12); memcpy(&w, tv + i * 28u + 12, 4); memcpy(&col, tv + i * 28u + 16, 4); memcpy(&u, tv + i * 28u + 20, 4); memcpy(&v, tv + i * 28u + 24, 4); nat_tira_v(pos, w, col, u, v); }
        nat_tira_cerrar();
    }
}
#endif

static inline void sucio_(uint32_t bandera, uint32_t id)
{
    if (U32(bandera, 0) == 0u) {
        uint32_t n = U32(0x0075DF20u, 0);
        U32(0x0075E1E0u + n * 4u, 0) = id;
        U32(bandera, 0) = 1u;
        U32(0x0075DF20u, 0) = n + 1u;
    }
}

static inline uint32_t hueco_(uint32_t dev)
{
    uint32_t p = U32(dev, 0);
    if (!(p < U32(dev, 4))) { uint32_t l = U32(0x00360D9Cu, 0); p = fn_00351C80(l >> 1, l); }
    return p;
}

uint32_t fn_0003BC20(uint32_t edi, uint32_t a_s0, uint32_t a_s1)
{
    {   extern uint32_t nat_vs_hash(void); extern void nat_censo_emu(int, uint32_t, uint32_t, uint32_t); static int ce_ = -1;
        if (ce_ < 0) { SceIoStat st_; ce_ = sceIoGetstat("ux0:data/burnout3/censo_emu.on", &st_) >= 0; }
        if (ce_ && U32(0x567534u, 0) == 0x567560u) nat_censo_emu(3, nat_vs_hash(), 1, 0x0003BC20U); }
    XB_COV(1529);
    float ahora;
    uint32_t modo, lista = a_s0, k;
    if (!(U8(0x00754F40u, 0) & 1u)) U32(0x00754F40u, 0) |= 1u;
    ahora = F32(0x0060EDD0u, 0);
    U32(0x0075DF30u, 0) = fn_0002DEF0(U32(0x004D23A0u, 0), edi);
    modo = U32(edi, 0x20);
    if (modo == 3u) {
        sucio_(0x0075E038u, 0x3Eu); U32(0x0075D958u, 0) = 1u;
        sucio_(0x0075E03Cu, 0x3Fu); U32(0x0075D95Cu, 0) = 1u;
        sucio_(0x0075E068u, 0x4Au); U32(0x0075D988u, 0) = 0x800Bu;
    } else if (modo == 2u || modo == 1u) {
        sucio_(0x0075E038u, 0x3Eu); U32(0x0075D958u, 0) = 0x302u;
        sucio_(0x0075E03Cu, 0x3Fu); U32(0x0075D95Cu, 0) = modo == 2u ? 1u : 0x303u;
        sucio_(0x0075E068u, 0x4Au); U32(0x0075D988u, 0) = 0x8006u;
    }
    fn_001D7400();
    if ((int32_t)a_s1 <= 0) return a_s1;
    int calidad = xb_efecto(FX_TIRAS), directa = 0;
    unsigned paso = calidad > 0 ? 100u / (unsigned)calidad : 1u;
    const float vida = F32(edi, 0x4C), an0 = F32(edi, 0x24), an1 = F32(edi, 0x28), esc = F32(0x003B1A44u, 0);
    const float ci[4] = { F32(edi, 0x2C), F32(edi, 0x30), F32(edi, 0x34), F32(edi, 0x38) }, cf[4] = { F32(edi, 0x3C), F32(edi, 0x40), F32(edi, 0x44), F32(edi, 0x48) };
#ifndef XB_PRUEBA
    td_cab_t *td = 0; uint8_t *tdp = 0;
    if (calidad > 0 && nat_dif_on(NAT_DIF_EFECTOS)) {      /* foto de todas las tiras de esta llamada (tamaño máximo: n ≤ 16 tramos) */
        uint32_t tot = sizeof(td_cab_t), l2 = lista, k2;
        for (k2 = a_s1; k2 != 0u; k2--, l2 += 4u) { int32_t n2 = (int8_t)U8(U32(l2, 0), 0x10); if (n2 >= 2) tot += 4u + (uint32_t)n2 * 32u; }
        if (tot < (1u << 20) && (td = (td_cab_t *)nat_dif_res(tot)) != 0) {
            td->ahora = ahora; td->vida = vida; td->an0 = an0; td->an1 = an1; td->esc = esc; td->uno = F32(0x003B1A4Cu, 0); td->unob = U32(0x003B1A4Cu, 0);
            memcpy(td->ci, ci, 16); memcpy(td->cf, cf, 16); td->paso = paso; td->ns = 0; td->nmax = 0; tdp = (uint8_t *)(td + 1); } }
#endif
    for (k = a_s1; k != 0u; k--, lista += 4u) {
        uint32_t obj = U32(lista, 0), dev, p, i;
        int32_t n = (int8_t)U8(obj, 0x10);
        const float uno = F32(0x003B1A4Cu, 0); const uint32_t unob = U32(0x003B1A4Cu, 0);
        if (n < 2 || calidad == 0) continue;
        dev = U32(0x0035FEE8u, 0);      /* leído antes de 359350 y del gancho, como el x86 */
        if (!directa) {
            fn_00359350();
            nat_tira_ini();
            directa = nat_tira_directa();      /* (14-dic) tira aceptada: esta y las siguientes van directas (entre tiras no se toca el estado) */
        } else nat_tira_otra();
#ifndef XB_PRUEBA
        if (directa && td && n <= 64) {      /* diferido: se copian los tramos; vértices en el hilo de la GPU */
            uint32_t nk = 0, j;
            for (j = 0; (int32_t)j < n; j++) if (!(j && j + 1u < (uint32_t)n && j % paso)) nk++;
            U32(dev, 8) |= 0x800u;
            memcpy(tdp, &n, 4); memcpy(tdp + 4, (const void *)xb_ea(U32(obj, 8)), (uint32_t)n * 32u); tdp += 4u + (uint32_t)n * 32u; td->ns++;
            if (nk >= 2u) td->nmax += 3u * (2u * nk - 2u);
            {   uint32_t f = U32(dev, 8);
                U32(dev, 8) = f & 0xFFFFE7FFu;
                if (f & 0x1000u) fn_00351830(1u); }
            continue;
        }
#endif
        if (directa) {      /* vértices directos al renderizador propio, sin pasar por el búfer de órdenes; los tramos se leen por puntero */
            const xb_f32 *tr0 = &F32(U32(obj, 8), 0);
            U32(dev, 8) |= 0x800u;
            for (i = 0; (int32_t)i < n; i++) {
                if (i && i + 1u < (uint32_t)n && i % paso) continue;
                const xb_f32 *tr = tr0 + i * 8u;
                uint32_t r, g, b, a, col, abgr;
                float t = (ahora - tr[7]) / vida, w, fi, d, p0[3], p1[3];
                int q;
                if (t > uno) t = uno;
                r = (uint32_t)x86_cvtt((cf[0] - ci[0]) * t + ci[0]);
                g = (uint32_t)x86_cvtt((cf[1] - ci[1]) * t + ci[1]);
                b = (uint32_t)x86_cvtt((cf[2] - ci[2]) * t + ci[2]);
                a = (uint32_t)x86_cvtt((cf[3] - ci[3]) * t + ci[3]);
                w = ((an1 - an0) * t + an0) * esc;
                for (q = 0; q < 3; q++) { d = tr[4 + q] * w; p0[q] = tr[q] - d; p1[q] = tr[q] + d; }
                col = ((a & 0xFFu) << 24) | ((g & 0xFFu) << 16) | ((b & 0xFFu) << 8) | (r & 0xFFu);
                abgr = ((col >> 16) & 0xFFu) | ((col & 0xFFu) << 16) | (col & 0xFF00FF00u);
                fi = (float)(int32_t)i;
                nat_tira_v(p0, unob, abgr, fi, 0u);
                nat_tira_v(p1, unob, abgr, fi, unob);
            }
            nat_tira_cerrar();
            {   uint32_t f = U32(dev, 8);
                U32(dev, 8) = f & 0xFFFFE7FFu;
                if (f & 0x1000u) fn_00351830(1u); }
            continue;
        }
        /* la tira no la acepta el renderizador propio (359350 y el gancho ya llamados arriba): como el original */
        p = hueco_(dev);
        U32(p, 0) = 0x417FCu; U32(p, 4) = 6u;
        U32(dev, 8) |= 0x800u;
        U32(dev, 0) = p + 8u;
        for (i = 0; (int32_t)i < n; i++) {
            /* Mantener los dos extremos y espaciar los segmentos interiores. */
            if (i && i + 1u < (uint32_t)n && i % (100u / (unsigned)calidad)) continue;
            uint32_t tr = U32(obj, 8) + i * 32u, r, g, b, a, col, abgr, d;
            float t = (ahora - F32(tr, 0x1C)) / F32(edi, 0x4C), w, fi, dir[4], p0[4], p1[4], tmp;
            int q;
            if (t > uno) t = uno;      /* comiss/jbe: con NaN no se limita */
            for (q = 0; q < 4; q++) dir[q] = F32(tr, 0x10 + 4 * q);
            tmp = (F32(edi, 0x3C) - F32(edi, 0x2C)) * t + F32(edi, 0x2C); r = (uint32_t)x86_cvtt(tmp);
            tmp = (F32(edi, 0x40) - F32(edi, 0x30)) * t + F32(edi, 0x30); g = (uint32_t)x86_cvtt(tmp);
            tmp = (F32(edi, 0x44) - F32(edi, 0x34)) * t + F32(edi, 0x34); b = (uint32_t)x86_cvtt(tmp);
            tmp = (F32(edi, 0x48) - F32(edi, 0x38)) * t + F32(edi, 0x38); a = (uint32_t)x86_cvtt(tmp);
            w = ((F32(edi, 0x28) - F32(edi, 0x24)) * t + F32(edi, 0x24)) * F32(0x003B1A44u, 0);
            for (q = 0; q < 4; q++) { dir[q] = dir[q] * w; p0[q] = F32(tr, 4 * q) - dir[q]; p1[q] = F32(tr, 4 * q) + dir[q]; }
            col = ((a & 0xFFu) << 24) | ((g & 0xFFu) << 16) | ((b & 0xFFu) << 8) | (r & 0xFFu);
            abgr = ((col >> 16) & 0xFFu) | ((col & 0xFFu) << 16) | (col & 0xFF00FF00u);
            fi = (float)(int32_t)i;
            d = U32(0x0035FEE8u, 0); p = hueco_(d);
            U32(p, 0) = 0x4194Cu; U32(p, 4) = abgr; U32(d, 0) = p + 8u;
            d = U32(0x0035FEE8u, 0); p = hueco_(d);
            F32(p, 4) = fi; U32(p, 0) = 0x818C8u; U32(p, 8) = 0u; U32(d, 0) = p + 12u;
            d = U32(0x0035FEE8u, 0); p = hueco_(d);
            F32(p, 4) = p0[0]; F32(p, 8) = p0[1]; F32(p, 12) = p0[2]; U32(p, 16) = unob; U32(p, 0) = 0x101A00u; U32(d, 0) = p + 20u;
            d = U32(0x0035FEE8u, 0); p = hueco_(d);
            U32(p, 0) = 0x4194Cu; U32(p, 4) = abgr; U32(d, 0) = p + 8u;
            d = U32(0x0035FEE8u, 0); p = hueco_(d);
            F32(p, 4) = fi; U32(p, 0) = 0x818C8u; U32(p, 8) = unob; U32(d, 0) = p + 12u;
            d = U32(0x0035FEE8u, 0); p = hueco_(d);
            F32(p, 4) = p1[0]; F32(p, 8) = p1[1]; F32(p, 12) = p1[2]; U32(p, 0) = 0x101A00u; U32(p, 16) = unob; U32(d, 0) = p + 20u;
        }
        dev = U32(0x0035FEE8u, 0); p = hueco_(dev);
        U32(p, 0) = 0x417FCu; U32(p, 4) = 0u; U32(dev, 0) = p + 8u;
        nat_tira_fin();
        {   uint32_t f = U32(dev, 8);
            U32(dev, 8) = f & 0xFFFFE7FFu;
            if (f & 0x1000u) fn_00351830(1u); }
    }
#ifndef XB_PRUEBA
    if (td && td->ns) { if (!td->nmax || !nat_tira_dif(td->nmax, td_gen, td)) td_repetir(td); }
#endif
    nat_tira_vaciar();
    return 0u;
}
