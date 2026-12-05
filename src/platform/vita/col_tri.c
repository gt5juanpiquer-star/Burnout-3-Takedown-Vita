/* Prueba por triángulo de la colisión contra el escenario (fn_0011B030), llamada desde la respuesta al choque fn_0011B2F0.
 * ux0:data/burnout3/col_tri.on: sin el fichero o "0" = nativa (por defecto); "1" = elevada original; "2" = ejecuta las dos sobre el mismo
 * acumulador y compara (0xE0 bytes de s2). Cuenta triángulos probados y los que acaban en contacto (+0xD0/+0xD4). */
#include "decomp/decomp.h"
#include "plat.h"      /* (19-nov) capa del Mac */
#ifdef __vita__
#include <psp2/io/fcntl.h>
#include <psp2/io/stat.h>
#endif
#include <string.h>
#include <stdlib.h>
#include <stdio.h>
extern void boot_log(const char *, ...);
void fn_0011B030(uint32_t obj, uint32_t tri, uint16_t id, uint32_t acc);
uint32_t fn_0011B030_elev(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2);
static int ct_modo = -1;
static unsigned ct_n, ct_cont, ct_dif, ct_ndif;

void col_tri(uint32_t obj, uint32_t tri, uint32_t id, uint32_t acc)
{
    uint32_t d0, d4;
    if (ct_modo < 0) {
        SceUID fd = sceIoOpen("ux0:data/burnout3/col_tri.on", SCE_O_RDONLY, 0); char b[8] = {0};
        ct_modo = 0;      /* por defecto la NATIVA (verificada bit a bit contra el x86): la elevada suma contactos de suelo falsos y el coche se cae por donde no debe (16-nov) */
        if (fd >= 0) { sceIoRead(fd, b, 7); sceIoClose(fd); ct_modo = b[0] == '1' ? 1 : b[0] == '2' ? 2 : 0; }
        boot_log("COLTRI modo=%d (0 nativa, 1 elevada, 2 compara)", ct_modo);
    }
    if (acc < 0x10000u || acc >= 0x4000000u) { boot_log("COLTRI acumulador malo %X", acc); return; }
    d0 = U32(acc, 0xD0); d4 = U32(acc, 0xD4);
    if (ct_modo == 2) {
        uint8_t antes[0xE0], nat[0xE0];
        memcpy(antes, (void *)xb_ea(acc), 0xE0);
        fn_0011B030(obj, tri, (uint16_t)id, acc);
        memcpy(nat, (void *)xb_ea(acc), 0xE0);
        memcpy((void *)xb_ea(acc), antes, 0xE0);
        fn_0011B030_elev(obj, tri, id & 0xFFFFu, acc);
        if (memcmp(nat, (void *)xb_ea(acc), 0xE0)) {
            ct_dif++;
            if (ct_ndif++ < 25) {
                int k;
                for (k = 0; k < 0xE0; k += 4) if (memcmp(nat + k, (uint8_t *)xb_ea(acc) + k, 4)) {
                    uint32_t a_, b_; memcpy(&a_, nat + k, 4); memcpy(&b_, (uint8_t *)xb_ea(acc) + k, 4);
                    boot_log("COLTRI DIFERENTE #%u tri=%X id=%X acc+%X: nativa=%08X elevada=%08X", ct_ndif, tri, id & 0xFFFFu, k, a_, b_);
                }
            }
        }
    } else if (ct_modo == 1) fn_0011B030_elev(obj, tri, id & 0xFFFFu, acc);
    else fn_0011B030(obj, tri, (uint16_t)id, acc);
    ct_n++;
    { extern void xk_colstat(int, uint32_t); xk_colstat(2, obj); if (U32(acc, 0xD0) != d0 || U32(acc, 0xD4) != d4) xk_colstat(3, obj); }
    if (U32(acc, 0xD0) != d0 || U32(acc, 0xD4) != d4) ct_cont++;
    if ((ct_n & 0x3FFFu) == 0) boot_log("COLTRI %u triangulos probados, %u con contacto, %u diferentes (modo %d)", ct_n, ct_cont, ct_dif, ct_modo);
}

/* DIAG (16-nov): recuento por objeto de la cadena de colisión con el escenario, para ver si los coches de la IA llegan a probarse.
 * tipo 0 = paso de física fn_0011C250, 1 = respuesta fn_0011B2F0, 2 = triángulo probado, 3 = triángulo con contacto. Se vuelca cada 10 s. */
static uint32_t cs_obj[32]; static unsigned cs_n[32][6], cs_cr[32]; volatile int xk_col_c890;
void xk_colstat(int tipo, uint32_t obj)
{
    extern unsigned long long sceKernelGetProcessTimeWide(void);
    static unsigned long long t0; int k, libre = -1;
    for (k = 0; k < 32; k++) { if (cs_obj[k] == obj) break; if (!cs_obj[k] && libre < 0) libre = k; }
    if (k == 32) { if (libre < 0) return; k = libre; cs_obj[k] = obj; }
    if (xk_col_c890 && tipo >= 2) tipo += 2;      /* 4/5: triángulos y contactos dentro de la segunda pasada (fn_0011C890) */
    cs_n[k][tipo]++;
    if (tipo == 0 && U8(obj, 0x210)) cs_cr[k]++;      /* pasos con el coche estrellado (+0x210) */
    if (sceKernelGetProcessTimeWide() - t0 > 10000000ull) {
        char b[900]; int o = 0;
        t0 = sceKernelGetProcessTimeWide();
        for (k = 0; k < 32 && o < 820; k++) if (cs_obj[k]) o += snprintf(b + o, sizeof b - o, " %X:%u/%u/%u/%u|%u/%u c%u", cs_obj[k], cs_n[k][0], cs_n[k][1], cs_n[k][2], cs_n[k][3], cs_n[k][4], cs_n[k][5], cs_cr[k]);
        { extern volatile unsigned xk_choques[4]; boot_log("CHOQUES/10s siniestro_coche(10EFE0)=%u camara_choque(10E9E0)=%u", xk_choques[0], xk_choques[1]); xk_choques[0] = xk_choques[1] = 0; }
        boot_log("COLSTAT objeto:paso/respuesta/tris/contactos|tris_c890/contactos_c890%s", b);
        memset(cs_obj, 0, sizeof cs_obj); memset(cs_n, 0, sizeof cs_n); memset(cs_cr, 0, sizeof cs_cr);
    }
}

/* DIAG (16-nov): parejas de contacto entre objetos que llegan a fn_001120D0 (p+0x24/p+0x28 = participantes, +0xC = coche). Se vuelca cada 10 s. */
static uint32_t ps_a[24], ps_b[24]; static unsigned ps_n[24], ps_tot; static float ps_max[24]; static uint32_t ps_ea[24], ps_eb[24];
void xk_parstat(uint32_t p)
{
    extern unsigned long long sceKernelGetProcessTimeWide(void);
    static unsigned long long t0; uint32_t a = 0, b = 0, x, y; int k;
    if (p >= 0x10000u && p < 0x4000000u) { x = U32(p, 0x24); y = U32(p, 0x28);
        if (x >= 0x10000u && x < 0x4000000u) a = U32(x, 0xC); if (y >= 0x10000u && y < 0x4000000u) b = U32(y, 0xC); }
    ps_tot++;
    for (k = 0; k < 24; k++) if ((ps_a[k] == a && ps_b[k] == b) || !ps_n[k]) break;
    if (k < 24) { float f = F32(p, 0x20); if (!ps_n[k] || f > ps_max[k]) ps_max[k] = f; ps_a[k] = a; ps_b[k] = b; ps_n[k]++;
        ps_ea[k] = (a >= 0x10000u && a < 0x4000000u) ? U32(a, 0x2420) : 0xFFFFFFFFu; ps_eb[k] = (b >= 0x10000u && b < 0x4000000u) ? U32(b, 0x2420) : 0xFFFFFFFFu; }
    if (sceKernelGetProcessTimeWide() - t0 > 10000000ull) {
        char s[900]; int o = 0;
        t0 = sceKernelGetProcessTimeWide();
        for (k = 0; k < 24 && ps_n[k] && o < 820; k++) o += snprintf(s + o, sizeof s - o, " %X-%X:%u(max=%.2f est=%X/%X)", ps_a[k], ps_b[k], ps_n[k], (double)ps_max[k], ps_ea[k], ps_eb[k]);
        boot_log("PARSTAT parejas=%u umbral=%.2f (coche-coche:veces)%s", ps_tot, (double)F32(0x003A37C8u, 0), s);
        memset(ps_n, 0, sizeof ps_n); ps_tot = 0;
    }
}

/* DIAG (16-nov): efecto de fn_001125F0 (choque coche-coche sin ninguno estrellado) sobre la velocidad (+0xB0..+0xB8) de los dos coches. */
void xk_cochestat(uint32_t a, uint32_t b, const float *va, const float *vb, uint32_t ret)
{
    extern unsigned long long sceKernelGetProcessTimeWide(void);
    static unsigned long long t0; static unsigned n, cambia, r1; static float dmax; int q; float d = 0;
    for (q = 0; q < 3; q++) { float x = F32(a, 0xB0 + 4 * q) - va[q], y = F32(b, 0xB0 + 4 * q) - vb[q]; d += x * x + y * y; }
    n++; if (d > 1e-6f) cambia++; if (d > dmax) dmax = d; if (ret & 0xFFu) r1++;
    if (sceKernelGetProcessTimeWide() - t0 > 10000000ull) { t0 = sceKernelGetProcessTimeWide();
        boot_log("COCHESTAT 1125F0: llamadas=%u cambian_velocidad=%u dv2_max=%.3f ret!=0=%u (ej. %X-%X v=%.2f,%.2f,%.2f)", n, cambia, (double)dmax, r1, a, b, (double)va[0], (double)va[1], (double)va[2]); n = cambia = r1 = 0; dmax = 0; }
}
void xk_cochediff(uint32_t a, const uint8_t *sa, uint32_t b, const uint8_t *sb)
{
    static unsigned n; uint32_t k; char o[700]; int m = 0;
    if (n >= 12) return;
    n++;
    for (k = 0; k < 0x2000 && m < 640; k += 4) { uint32_t x; memcpy(&x, sa + k, 4); if (x != U32(a, k)) m += snprintf(o + m, sizeof o - m, " A+%X:%08X>%08X", k, x, U32(a, k)); }
    for (k = 0; k < 0x2000 && m < 640; k += 4) { uint32_t x; memcpy(&x, sb + k, 4); if (x != U32(b, k)) m += snprintf(o + m, sizeof o - m, " B+%X:%08X>%08X", k, x, U32(b, k)); }
    boot_log("COCHEDIFF #%u %X-%X:%s", n, a, b, m ? o : " (nada cambia)");
}

/* DIAG (16-nov): primera función de la IA que deja NaN en la dirección objetivo del coche del jugador (+0x23C0..+0x23D8) */
void xk_ia_nan(const char *fn)
{
    static int antes; static unsigned nl; uint32_t c = 0x73A580u, k; int hay = 0;
    for (k = 0x23C0; k <= 0x23D8; k += 4) { float v = F32(c, k); if (v != v) hay = 1; }
    if (hay && !antes && nl++ < 20) { char b[300]; int o = 0; for (k = 0x23C0; k <= 0x23D8; k += 4) o += snprintf(b + o, sizeof b - o, " %X:%g", k, (double)F32(c, k)); boot_log("IANAN aparece tras %s:%s", fn, b); }
    antes = hay;
}

/* SELECTOR EN CALIENTE (16-nov): ux0:data/burnout3/elev_caliente.txt — lista de direcciones o rangos "A-B" (hex) cuyas funciones usan la versión
 * original elevada en lugar de la nativa; se relee cada ~3 s, así que se puede cambiar en mitad de una carrera. Sin fichero = todo nativo. */
static uint32_t ec_a[64], ec_b[64]; static volatile int ec_n; static unsigned ec_cnt; static unsigned long long ec_t;
static void ec_leer(void)
{
    {   /* (16-nov) un fichero que sobra de una prueba anterior dejó media física con las versiones elevadas (el coche se caía): se borra al arrancar */
        static int primera = 1;
        if (primera) { primera = 0; if (sceIoRemove("ux0:data/burnout3/elev_caliente.txt") >= 0) boot_log("ELEVCAL: borrado elev_caliente.txt de una sesión anterior"); }
    }
    char b[2048]; int n = 0, k = 0, o = 0; SceUID fd = sceIoOpen("ux0:data/burnout3/elev_caliente.txt", SCE_O_RDONLY, 0);
    if (fd >= 0) { n = sceIoRead(fd, b, sizeof b - 1); sceIoClose(fd); }
    if (n < 0) n = 0; b[n] = 0;
    while (o < n && k < 64) {
        char *e; unsigned long x, y;
        while (o < n && !((b[o] >= '0' && b[o] <= '9') || (b[o] >= 'A' && b[o] <= 'F') || (b[o] >= 'a' && b[o] <= 'f'))) o++;
        if (o >= n) break;
        x = strtoul(b + o, &e, 16); o = (int)(e - b); y = x;
        if (o < n && b[o] == '-') { y = strtoul(b + o + 1, &e, 16); o = (int)(e - b); } else y = x + 1;
        ec_a[k] = (uint32_t)x; ec_b[k] = (uint32_t)y; k++;
    }
    if (k != ec_n || k) { static int ult = -1; if (k != ult || k) { char s[400]; int q, m = 0; for (q = 0; q < k && m < 360; q++) m += snprintf(s + m, sizeof s - m, " %X-%X", ec_a[q], ec_b[q]); if (k != ult) boot_log("ELEVCAL %d rangos con la versión original:%s", k, k ? s : " (todo nativo)"); ult = k; } }
    ec_n = k;
}
int xk_elev_cal(uint32_t a)
{
    int k;
    if ((++ec_cnt & 0xFFFu) == 0) { extern unsigned long long sceKernelGetProcessTimeWide(void); unsigned long long t = sceKernelGetProcessTimeWide(); if (t - ec_t > 3000000ull) { ec_t = t; ec_leer(); } }
    for (k = 0; k < ec_n; k++) if (a >= ec_a[k] && a < ec_b[k]) return 1;
    return 0;
}
volatile unsigned xk_choques[4];
