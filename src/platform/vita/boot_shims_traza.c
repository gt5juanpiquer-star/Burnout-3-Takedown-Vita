/* Registro de diagnóstico completo (Mac y Vita). Todo sale por boot_log con el prefijo TRAZA:
 *  - xb_traza_una(clave, fmt, ...): cada situación "no soportada / rara" se anota con sus datos las 3 primeras veces y después solo se cuenta;
 *    cada 120 fotogramas se vuelcan los contadores (TRAZA f=N cuentas ...).
 *  - xb_traza_fotograma(): se llama en cada D3DDevice_Swap; muestrea los cuerpos del mundo de colisión (0x64B6C0: entradas de 0x30 desde +0x70, n en +0x1CB70; tipos 0, 1 y 2 = coches,
 *    posición en [coche+0x204]+0x30) y avisa de cualquier salto imposible (NaN, |y| enorme, salto de más de 25 m entre dos fotogramas) con las últimas funciones ejecutadas. */
#include <stdarg.h>
#include <stdlib.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>
#include <math.h>

extern uint8_t *xb_base;
extern void boot_log(const char *, ...);
extern void xk_anillo_txt3(int, char *, int, int, int);

#define TZ_N 192
static struct { char clave[40]; unsigned n; } tz[TZ_N];

static unsigned tz_idx(const char *clave)
{
    unsigned i;
    for (i = 0; i < TZ_N && tz[i].clave[0]; i++) if (!strcmp(tz[i].clave, clave)) return i;
    if (i >= TZ_N) return TZ_N - 1;
    strncpy(tz[i].clave, clave, sizeof tz[i].clave - 1);
    return i;
}

void xb_traza_una(const char *clave, const char *fmt, ...)
{
    unsigned i = tz_idx(clave);
    if (tz[i].n++ < 3) {
        char b[260]; va_list a; va_start(a, fmt); vsnprintf(b, sizeof b, fmt, a); va_end(a);
        boot_log("TRAZA[%s] #%u: %s", clave, tz[i].n, b);
    }
}

void xb_traza_cuenta(const char *clave) { tz[tz_idx(clave)].n++; }

static uint32_t g32(uint32_t a) { uint32_t v; memcpy(&v, xb_base + a, 4); return v; }
static float gf(uint32_t a) { float v; memcpy(&v, xb_base + a, 4); return v; }


static void tz_cerca(float cx, float cz, uint32_t g, int32_t n)
{
    float dmin[8]; int32_t cnt[8], i, mostrados[8]; int t;
    for (t = 0; t < 8; t++) { dmin[t] = 1e9f; cnt[t] = 0; mostrados[t] = 0; }
    for (i = 0; i < n; i++) {
        uint32_t e = g + 0x70u + 0x30u * (uint32_t)i; uint8_t ty = xb_base[e];
        if (ty < 8 && ty >= 5) {
            float x0 = gf(e + 0x10), z0 = gf(e + 0x18), x1 = gf(e + 0x20), z1 = gf(e + 0x28);
            float mx = (x0 + x1) * 0.5f, mz = (z0 + z1) * 0.5f, d = sqrtf((mx - cx) * (mx - cx) + (mz - cz) * (mz - cz));
            if (isfinite(d)) { if (d < dmin[ty]) dmin[ty] = d; if (d < 80.f) cnt[ty]++; }
            if (mostrados[ty] < 2) { mostrados[ty]++; { uint32_t w[12]; int q; for (q = 0; q < 12; q++) w[q] = g32(e + 4u * (uint32_t)q); boot_log("TRAZA[entrada] tipo=%u raw: %X %X %X %X %X %X %X %X %X %X %X %X", ty, w[0], w[1], w[2], w[3], w[4], w[5], w[6], w[7], w[8], w[9], w[10], w[11]); } }
        }
    }
    boot_log("TRAZA[cerca] coche x=%.0f z=%.0f: distancia al elemento mas cercano tipo5=%.0f tipo6=%.0f | elementos a <80 m: tipo5=%d tipo6=%d (n=%d)", cx, cz, dmin[5], dmin[6], cnt[5], cnt[6], n);
}

#ifdef XB_HOST
#include <signal.h>
#include <sys/mman.h>
#include <execinfo.h>
#include <stdlib.h>
static volatile uintptr_t vg_pag, vg_dir; static volatile int vg_n, vg_act;
static void vg_h(int sig, siginfo_t *si, void *uc)
{
    uintptr_t a = (uintptr_t)si->si_addr; (void)uc;
    if (vg_act && (a & ~(uintptr_t)0x3FFF) == vg_pag) {
        void *bt[10]; int k, nb = backtrace(bt, 10);
        if (vg_n < 60 && a >= vg_dir - 4 && a <= vg_dir + 4) { vg_n++; fprintf(stderr, "VIGILA escritura en y del coche:"); for (k = 1; k < nb; k++) fprintf(stderr, " %p", bt[k]); fprintf(stderr, "\n"); backtrace_symbols_fd(bt + 1, nb - 1, 2); }
        else if (vg_n < 60) { static int o; if (o++ < 3) fprintf(stderr, "VIGILA otra escritura %p (y=%p) desde %p\n", (void *)a, (void *)vg_dir, nb > 1 ? bt[1] : 0); }
        mprotect((void *)vg_pag, 0x4000, PROT_READ | PROT_WRITE); return;
    }
    signal(sig, SIG_DFL);
}
#include <pthread.h>
#include <unistd.h>
static void *vg_hilo(void *u) { (void)u; for (;;) { if (vg_pag && vg_n < 60) mprotect((void *)vg_pag, 0x4000, PROT_READ); usleep(3); } return 0; }
void xb_vigila_pagina(uintptr_t a)
{
    static int hilo; if (!hilo) { pthread_t t; hilo = 1; pthread_create(&t, 0, vg_hilo, 0); }
    struct sigaction sa; memset(&sa, 0, sizeof sa); sa.sa_sigaction = vg_h; sa.sa_flags = SA_SIGINFO; sigaction(SIGBUS, &sa, 0); sigaction(SIGSEGV, &sa, 0);
    vg_dir = a; vg_pag = a & ~(uintptr_t)0x3FFF; vg_act = 1; mprotect((void *)vg_pag, 0x4000, PROT_READ);
}
void xb_vigila_rearma(void) { if (vg_pag && !vg_act && vg_n < 60) { vg_act = 1; mprotect((void *)vg_pag, 0x4000, PROT_READ); } }
#else
static void xb_vigila_pagina(uintptr_t a) { (void)a; }
#endif

#ifdef XB_HOST
/* contadores de entradas por función (host): ventana normal (previa) frente a ventana de caída */
#define CF_N 16384
static struct { void *f; unsigned n; } cf_cur[CF_N], cf_prev[CF_N], cf_cae[CF_N]; static int cf_modo; static volatile unsigned long cf_llam; static unsigned cf_ini_cae;
void __attribute__((no_instrument_function)) xb_cuenta_fn(void *fn)
{
    unsigned h = (unsigned)(((uintptr_t)fn >> 2) * 2654435761u) & (CF_N - 1), q;
    cf_llam++;
    if (!cf_modo) return;
    for (q = 0; q < 32; q++, h = (h + 1) & (CF_N - 1)) {
        typeof(cf_cur[0]) *t = cf_modo == 2 ? cf_cae : cf_cur;
        if (t[h].f == fn) { t[h].n++; return; }
        if (!t[h].f) { t[h].f = fn; t[h].n = 1; return; }
    }
}
static unsigned cf_get(typeof(cf_cur[0]) *t, void *fn) { unsigned h = (unsigned)(((uintptr_t)fn >> 2) * 2654435761u) & (CF_N - 1), q; for (q = 0; q < 32; q++, h = (h + 1) & (CF_N - 1)) { if (t[h].f == fn) return t[h].n; if (!t[h].f) return 0; } return 0; }
static void cf_vuelca(void)
{
    unsigned i, n = 0; char b[3000]; int o = 0; b[0] = 0;
    for (i = 0; i < CF_N; i++) { void *f = cf_prev[i].f; if (f && cf_prev[i].n >= 20 && cf_get(cf_cae, f) * 4 < cf_prev[i].n) { o += snprintf(b + o, sizeof b - (size_t)o, " %p(%u->%u)", f, cf_prev[i].n, cf_get(cf_cae, f)); if (++n >= 60 || o > 2800) break; } }
    { unsigned i2; FILE *fo = fopen("/tmp/cf_cuentas.txt", "w"); if (fo) { for (i2 = 0; i2 < CF_N; i2++) if (cf_prev[i2].f || cf_cae[i2].f) { void *f2 = cf_prev[i2].f ? cf_prev[i2].f : cf_cae[i2].f; fprintf(fo, "%p %u %u\n", f2, cf_get(cf_prev, f2), cf_get(cf_cae, f2)); } fclose(fo); } }
    boot_log("TRAZA[cf_faltan] funciones que en el tramo normal se llamaban y cayendo casi no:%s", b);
    o = 0; n = 0; b[0] = 0;
    for (i = 0; i < CF_N; i++) { void *f = cf_cae[i].f; if (f && cf_cae[i].n >= 20 && cf_get(cf_prev, f) * 4 < cf_cae[i].n) { o += snprintf(b + o, sizeof b - (size_t)o, " %p(%u->%u)", f, cf_get(cf_prev, f), cf_cae[i].n); if (++n >= 60 || o > 2800) break; } }
    boot_log("TRAZA[cf_nuevas] funciones que cayendo se llaman mucho mas que en el tramo normal:%s", b);
}
#include <dlfcn.h>
static void cf_nombres(void)
{   /* volcado (nombre, llamadas) de todas las funciones vistas en los contadores: qué se ejecuta en la carrera */
    FILE *fo = fopen("/tmp/race_fns.txt", "w"); unsigned i; if (!fo) return;
    for (i = 0; i < CF_N; i++) { void *f2 = cf_cur[i].f ? cf_cur[i].f : cf_prev[i].f ? cf_prev[i].f : cf_cae[i].f; Dl_info d; if (!f2) continue; if (dladdr(f2, &d) && d.dli_sname) fprintf(fo, "%s %u %u %u\n", d.dli_sname, cf_get(cf_cur, f2), cf_get(cf_prev, f2), cf_get(cf_cae, f2)); }
    fclose(fo);
}
static void cf_fotograma(unsigned f, int cae0)
{
    if (!cf_modo) cf_modo = 1;
    { static int vol_; if (!vol_ && f >= 3500) { vol_ = 1; cf_nombres(); } }
    if (cf_modo == 1 && (f % 200) == 0) { if (cae0) { cf_modo = 2; cf_ini_cae = f; memset(cf_cae, 0, sizeof cf_cae); return; } memcpy(cf_prev, cf_cur, sizeof cf_cur); memset(cf_cur, 0, sizeof cf_cur); }
    if (cf_modo == 2 && f - cf_ini_cae >= 150) { cf_vuelca(); cf_modo = 3; }
    if (cf_modo == 3 && !cae0) cf_modo = 1;
}

#else
static void cf_fotograma(unsigned f, int cae0) { (void)f; (void)cae0; }
#endif
#ifdef XB_HOST
static uint32_t sn_blk[40][0x200], sn_car[40][0x200];
#else
static uint32_t sn_blk[1][1], sn_car[1][1];
#endif
static uint32_t sn_dir[2];
static void sn_guarda(uint32_t car, uint32_t blk, unsigned f)
{
#ifdef XB_HOST
    unsigned i; uint32_t *a = sn_blk[f % 40], *b = sn_car[f % 40];
    for (i = 0; i < 0x200; i++) { a[i] = g32(blk + 4 * i); b[i] = g32(car + 4 * i); }
#else
    (void)f;
#endif
    sn_dir[0] = blk; sn_dir[1] = car;
}
static void sn_diff(unsigned f)
{
#ifndef XB_HOST
    (void)f; return;
#else
    unsigned k, i; const char *nom[2] = { "blk", "car" };
    for (k = 0; k < 2; k++) {
        uint32_t *o = (k ? sn_car : sn_blk)[(f + 40 - 30) % 40], *n = (k ? sn_car : sn_blk)[f % 40]; char b[3200]; int q = 0; b[0] = 0;
        for (i = 0; i < 0x200 && q < 3000; i++) if (o[i] != n[i]) { float fo, fn; memcpy(&fo, &o[i], 4); memcpy(&fn, &n[i], 4); q += snprintf(b + q, sizeof b - (size_t)q, " +%X:%g->%g", 4 * i, fo, fn); }
        boot_log("TRAZA[snap_%s] base=%X cambios en 30 fotogramas (float):%s", nom[k], sn_dir[k], b);
    }
#endif
}
volatile int xb_traza_en_pista; volatile uint32_t xb_trap_blk;
void xb_traza_fotograma(void)
{
    static unsigned f, nan_log;
    static float prev[16][3]; static int tiene[16]; static int tprev[16]; static int cae[16]; static float hy[16][320], hv[16][320]; static unsigned hn[16];
    const uint32_t g = 0x64B6C0u;
    int32_t n, i, k = 0, tipos[16];
    if (!xb_base) return;
    f++; cf_fotograma(f, cae[0]);
    n = (int32_t)g32(g + 0x1CB70u);
    memset(tipos, 0, sizeof tipos);
    if (n < 0 || n > 400) { xb_traza_una("fisica_n", "contador del mundo de colisión fuera de rango: %d", n); n = 0; }
    for (i = 0; i < n; i++) {
        uint32_t e = g + 0x70u + 0x30u * (uint32_t)i; uint8_t t = xb_base[e];
        if (t < 16) tipos[t]++;
        if (t <= 2 && k < 16) {
            uint32_t car = g32(e + 0xC), blk = (car >= 0x10000u && car < 0x4000000u) ? g32(car + 0x204) : 0;
            if (blk >= 0x10000u && blk < 0x4000000u) {
                float p[3]; int mal; p[0] = gf(blk + 0x30); p[1] = gf(blk + 0x34); p[2] = gf(blk + 0x38);
                mal = !isfinite(p[0]) || !isfinite(p[1]) || !isfinite(p[2]) || fabsf(p[1]) > 3000.f;
                if (!mal && tiene[k]) mal = fabsf(p[1] - prev[k][1]) > 25.f || fabsf(p[0] - prev[k][0]) > 200.f || fabsf(p[2] - prev[k][2]) > 200.f;
                if (mal && nan_log < 60) {
                    char ab[520]; nan_log++; ab[0] = 0; xk_anillo_txt3(0, ab, 500, 0, 30);
                    boot_log("TRAZA[fisica] f=%u cuerpo=%d tipo=%u car=%X pos %.1f,%.1f,%.1f <- %.1f,%.1f,%.1f | ult: %s", f, k, t, car, p[0], p[1], p[2], prev[k][0], prev[k][1], prev[k][2], ab);
                }
                if (k == 0) { sn_guarda(car, blk, f); xb_traza_en_pista++; }
                if (k == 0) { static unsigned est, hund; if (tiene[k] && fabsf(p[1] - prev[k][1]) < 0.03f) { if (est < 100000) est++; hund = 0; } else if (tiene[k] && p[1] - prev[k][1] < -0.03f && p[1] - prev[k][1] > -2.0f && est >= 20 && !hund) { hund = 1; est = 0; boot_log("TRAZA[hunde] f=%u pos %.2f,%.2f,%.2f dy=%.3f", f, p[0], p[1], p[2], p[1] - prev[k][1]);  sn_diff(f); } else est = 0; }
                hy[k][hn[k] % 320] = p[1]; hv[k][hn[k] % 320] = tiene[k] ? sqrtf((p[0] - prev[k][0]) * (p[0] - prev[k][0]) + (p[2] - prev[k][2]) * (p[2] - prev[k][2])) : 0.f; hn[k]++;
                if (tiene[k] && tprev[k] != t) boot_log("TRAZA[tipo] f=%u cuerpo=%d tipo %d -> %u pos %.1f,%.1f,%.1f", f, k, tprev[k], t, p[0], p[1], p[2]);
                if (tiene[k] && !cae[k] && p[1] - prev[k][1] < -2.5f && boot_log) { cae[k] = 1; if (k == 0) sn_diff(f); if (getenv("B3_TRAPCAE")) xb_vigila_pagina((uintptr_t)(xb_base + blk + 0x34u)); tz_cerca(p[0], p[2], g, n); boot_log("TRAZA[caida] f=%u cuerpo=%d tipo=%u empieza a caer pos %.1f,%.1f,%.1f (dy=%.2f)", f, k, t, p[0], p[1], p[2], p[1] - prev[k][1]);
                    { char hb[1400]; int o = 0, q; for (q = 300; q >= 0 && o < 1300; q -= 10) { unsigned ix = (hn[k] - 1u - (unsigned)q) % 320u; o += snprintf(hb + o, sizeof hb - (size_t)o, " %.0f/%.1f", hy[k][ix], hv[k][ix]); } hb[o] = 0; boot_log("TRAZA[caida_hist] y/velocidad_horizontal(m por fotograma) cada 10 fotogramas, de hace 300 a ahora:%s", hb); } }
                if (cae[k] && p[1] - prev[k][1] > 20.f) cae[k] = 0;
                tprev[k] = t;
                prev[k][0] = p[0]; prev[k][1] = p[1]; prev[k][2] = p[2]; tiene[k] = 1;
                if ((f % 120) == 0 && k < 3) boot_log("TRAZA[cuerpo%d] f=%u tipo=%u pos %.1f,%.1f,%.1f", k, f, t, p[0], p[1], p[2]);
            }
            k++;
        }
    }
    if ((f % 120) == 0) {
        char b[1400]; int o = 0; unsigned j;
        for (j = 0; j < TZ_N && tz[j].clave[0] && o < 1300; j++) if (tz[j].n) o += snprintf(b + o, sizeof b - (size_t)o, " %s=%u", tz[j].clave, tz[j].n);
        b[o] = 0;
        
        boot_log("TRAZA f=%u mundo n=%d tipos0/1/2/3/4/5/6/7=%d/%d/%d/%d/%d/%d/%d/%d cuentas:%s", f, n, tipos[0], tipos[1], tipos[2], tipos[3], tipos[4], tipos[5], tipos[6], tipos[7], b);
    }
}
