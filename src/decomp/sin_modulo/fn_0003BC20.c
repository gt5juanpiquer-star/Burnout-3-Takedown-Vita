#include "platform/vita/efectos_carrera.h"
/* 0x0003BC20 — Fx_MarcasDeDerrape: escribe a mano en el búfer de órdenes (D_0035FEE8) las tiras de las marcas de derrape.
 * edi = parámetros (modo [+0x20], colores inicial/final RGBA [+0x2C..+0x38]/[+0x3C..+0x48], anchos [+0x24]/[+0x28],
 * vida [+0x4C]); s0 = lista de punteros a tiras, s1 = nº de tiras. Por tira (n = (s8)[+0x10] tramos, ≥ 2; tramos de 32 bytes
 * en [+8]: posición +0, dirección +0x10, instante +0x1C): Begin(tira) 0x417FC/6; por tramo t = min((ahora − instante)/vida, 1),
 * color = lerp(ini, fin, t) (cvtt por componente, ARGB → ABGR), ancho = lerp(...)·[0x3B1A44], dos vértices pos ∓ dir·ancho con
 * color 0x4194C, uv (i, 0)/(i, [0x3B1A4C]) 0x818C8, posición 0x101A00 (w = [0x3B1A4C]); End 0x417FC/0. Antes fija el estado de
 * mezcla según el modo (1, 2, 3) en la caché de estados 0x75D9xx (lista de sucios 0x75E1E0, nº en 0x75DF20).
 * Nativa (19-nov): la elevada con más tiempo propio en carrera en el perfil del Mac. Los ganchos del renderizador propio
 * (nat_tira_ini/fin/vaciar) en el mismo sitio que en la elevada. Verificada con el selector comparador (caliente/fn_0003BC20_cal.c). */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include "platform/vita/plat.h"
#ifdef __vita__
#include <psp2/io/stat.h>
#endif

extern void nat_tira_ini(void);
extern void nat_tira_fin(void);
extern void nat_tira_vaciar(void);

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
    int calidad = xb_efecto(FX_TIRAS);
    for (k = a_s1; k != 0u; k--, lista += 4u) {
        uint32_t obj = U32(lista, 0), dev, p, i;
        int32_t n = (int8_t)U8(obj, 0x10);
        const float uno = F32(0x003B1A4Cu, 0); const uint32_t unob = U32(0x003B1A4Cu, 0);
        if (n < 2 || calidad == 0) continue;
        dev = U32(0x0035FEE8u, 0);      /* leído antes de 359350 y del gancho, como el x86 */
        fn_00359350();
        nat_tira_ini();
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
    nat_tira_vaciar();
    return 0u;
}
