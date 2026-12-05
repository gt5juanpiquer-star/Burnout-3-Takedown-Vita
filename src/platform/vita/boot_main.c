/*
 * boot_main.c — arranque del juego original decompilado (b3boot): carga el default.xbe del usuario en
 * el espacio Xbox y ejecuta main (0x00156740) con el código C decompilado. Las funciones aún sin
 * decompilar (faltan.c, generado) avisan y paran: así se ve, una a una, lo que falta para llegar al menú.
 * El log va a ux0:data/burnout3/boot.log (se vuelca en cada línea).
 */
#include <setjmp.h>
#ifdef XB_HOST
#include <dlfcn.h>
#endif
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

#include "xespacio.h"
#include "xkernel.h"
#include "decomp/tabla_fn.h"

#ifdef __vita__
#include <psp2/kernel/threadmgr.h>
#include <psp2/io/fcntl.h>
#include <psp2/io/stat.h>
#include <psp2/io/dirent.h>
#include <psp2/kernel/clib.h>
#include <psp2/kernel/processmgr.h>
static int fd_log = -1;
#endif

#ifndef DIR_DATOS
#define DIR_DATOS "ux0:data/burnout3/"
#endif

uint32_t fn_00156740(void);
uint32_t fn_001D2B53(void);     /* hilo principal del XDK (mainXapiStartup): CRT, XAPI y main */

uint8_t xb_mmio[0x1100000];          /* registros de dispositivos de la Xbox (NV2A, APU…): página ficticia */
static FILE *flog;
static jmp_buf retorno;
static unsigned falta_dir;

#ifdef __vita__
/* (30-nov) REGISTRO ASÍNCRONO: cada línea era una escritura síncrona en la tarjeta + printf + envío por la red bajo un mutex común a
 * todos los hilos (~ms por línea; una línea del hilo de la GPU podía parar al principal). boot_log deja la línea en un anillo en memoria
 * y el hilo «b3log» lo vuelca cada 50 ms. Síncrono: logf_ (mensajes críticos del arranque y FALTA), las líneas «FALTA…» de boot_log,
 * el anillo lleno y log_sincrono.on (todo como antes). Un cuelgue puede perder como mucho ~50 ms de líneas asíncronas. */
#define LOG_AN (256u * 1024u)
static char log_an[LOG_AN]; static volatile unsigned log_w, log_r; static SceUID log_mx = -1, log_mxio = -1; static int log_async = -1;
static void log_salida(const char *p, unsigned n)      /* tarjeta, consola y red (línea a línea para la consola y la red) */
{
    unsigned i, ini = 0;
    if (fd_log >= 0) sceIoWrite(fd_log, p, n);
    for (i = 0; i < n; i++) if (p[i] == '\n') { extern void depura_red_linea(const char *, int); sceClibPrintf("[b3boot] %.*s", (int)(i + 1 - ini), p + ini); depura_red_linea(p + ini, (int)(i + 1 - ini)); ini = i + 1; }
}
static void log_volcar(void)      /* con log_mxio tomado */
{
    unsigned r, w;
    sceKernelLockMutex(log_mx, 1, NULL); r = log_r; w = log_w; sceKernelUnlockMutex(log_mx, 1);
    if (r == w) return;
    {   unsigned a = r % LOG_AN, b = w % LOG_AN;
        if (a < b) log_salida(log_an + a, b - a);
        else { log_salida(log_an + a, LOG_AN - a); if (b) log_salida(log_an, b); } }
    sceKernelLockMutex(log_mx, 1, NULL); log_r = w; sceKernelUnlockMutex(log_mx, 1);
}
static int log_hilo(SceSize args, void *argp)
{
    (void)args; (void)argp;
    for (;;) { sceKernelDelayThread(50000); sceKernelLockMutex(log_mxio, 1, NULL); log_volcar(); sceKernelUnlockMutex(log_mxio, 1); }
    return 0;
}
static void log_iniciar_async(void)
{
    SceIoStat st; SceUID th;
    log_async = 0;
    if (sceIoGetstat(DIR_DATOS "log_sincrono.on", &st) >= 0) return;
    log_mx = sceKernelCreateMutex("b3log_an", 0, 0, NULL); log_mxio = sceKernelCreateMutex("b3log_io", 0, 0, NULL);
    if (log_mx < 0 || log_mxio < 0) return;
    th = sceKernelCreateThread("b3log", log_hilo, 160, 0x4000, 0, 0, NULL);
    if (th < 0 || sceKernelStartThread(th, 0, NULL) < 0) return;
    log_async = 1;
}
#endif
static void escribe_linea_x(const char *fmt, va_list ap, int sincrono)
{
    char buf[512];
    int n = vsnprintf(buf, sizeof buf - 1, fmt, ap);
    if (n < 0) return;
    if ((size_t)n > sizeof buf - 2) n = sizeof buf - 2;
    buf[n++] = '\n';
#ifdef __vita__
    if (log_async > 0) {
        { extern int nat_ab_func; extern volatile int nat_ab_modo; if (nat_ab_func == 10 && !nat_ab_modo) sincrono = 1; }      /* A/B (ab.txt = log) */
        if (!sincrono) {
            int ok = 0;
            sceKernelLockMutex(log_mx, 1, NULL);
            if (LOG_AN - (log_w - log_r) > (unsigned)n) { unsigned a = log_w % LOG_AN, k = LOG_AN - a < (unsigned)n ? LOG_AN - a : (unsigned)n; memcpy(log_an + a, buf, k); if (k < (unsigned)n) memcpy(log_an, buf + k, (unsigned)n - k); log_w += (unsigned)n; ok = 1; }
            sceKernelUnlockMutex(log_mx, 1);
            if (ok) return;
        }
        sceKernelLockMutex(log_mxio, 1, NULL); log_volcar(); log_salida(buf, (unsigned)n); sceKernelUnlockMutex(log_mxio, 1);      /* en orden: antes lo pendiente */
        return;
    }
    { static SceUID mx = -1; if (mx < 0) mx = sceKernelCreateMutex("b3log", 0, 0, NULL); if (mx >= 0) sceKernelLockMutex(mx, 1, NULL);
    if (fd_log >= 0) sceIoWrite(fd_log, buf, (unsigned)n);
    sceClibPrintf("[b3boot] %.*s", n, buf);
    { extern void depura_red_linea(const char *, int); depura_red_linea(buf, n); }
    if (mx >= 0) sceKernelUnlockMutex(mx, 1); }                      /* también al log del emulador: sobrevive a un cuelgue */
#else
    (void)sincrono;
    if (flog) { fwrite(buf, 1, (size_t)n, flog); fflush(flog); }
#ifdef XB_HOST
    fputs("[b3boot] ", stdout); fwrite(buf, 1, (size_t)n, stdout); fflush(stdout);
#endif
#endif
}
static void escribe_linea(const char *fmt, va_list ap) { escribe_linea_x(fmt, ap, 1); }

static void logf_(const char *fmt, ...)
{
    va_list ap;
    va_start(ap, fmt);
    escribe_linea(fmt, ap);
    va_end(ap);
}

void boot_log(const char *fmt, ...)
{
    va_list ap;
    /* trazas de alto volumen (texto/dibujo/swizzle): desactivadas salvo con ux0:data/burnout3/log_total.on (la E/S a la tarjeta de cada línea bloqueaba el proceso) */
    {   static int total = -1;
        if (total < 0) { FILE *f = fopen("ux0:data/burnout3/log_total.on", "rb"); total = f != 0; if (f) fclose(f); }
        if (!total && (!strncmp(fmt, "GLIFO", 5) || !strncmp(fmt, "CFA30", 5) || !strncmp(fmt, "SWZ", 3) || !strncmp(fmt, "LAYOUT", 6) || !strncmp(fmt, "R77F0", 5) ||
                       !strncmp(fmt, "E5560", 5) || !strncmp(fmt, "R3B10", 5) || !strncmp(fmt, "FUENTE", 6) || !strncmp(fmt, "DRAWTEX", 7) || !strncmp(fmt, "PGFN", 4) ||
                       !strncmp(fmt, "DDA30", 5) || !strncmp(fmt, "REG", 3) || !strncmp(fmt, "DDA", 3) || !strncmp(fmt, "ST68820", 7))) return; }
    va_start(ap, fmt);
    escribe_linea_x(fmt, ap, !strncmp(fmt, "FALTA", 5));      /* asíncrona salvo las FALTA */
    va_end(ap);
}

/* Llamada a una función del juego que aún no está decompilada: se anota y se vuelve al arranque. */
void xk_volcar_seq(void);
#ifdef XB_HOST
void xk_bt_aqui(void);
#endif
#include "decomp/lift.h"
uint64_t xb_mmx_g[8]; XMM xb_xmg[8]; XMM xb_xment[8]; int xb_xment_activo = 1;      /* MMX/xmm4-7 compartidos entre rutinas que se pasan constantes SIMD en registros (SIMD_COMPARTIDO del elevador) */
uint32_t xb_xr_ecx, xb_xr_ebx, xb_xr_esi, xb_xr_edi;      /* registros extra devueltos por algunas funciones de biblioteca (ret_extra.json) */
void *xb_falta_ra;
const char *xb_fn_quien = "";
#ifdef XB_HOST
extern int backtrace(void **, int); extern void backtrace_symbols_fd(void *const *, int, int);
#endif
uint32_t xb_nulo(void *ra)
{
    static unsigned n;
    if (n++ < 20) logf_("llamada a puntero nulo ignorada (desde %p)", ra);
    if (n == 1) { char b[900]; int o = 0; uint32_t a; for (a = 0x7596E0u; a <= 0x7597B4u; a += 4) o += snprintf(b + o, 20, "%X:%X ", a & 0xFFFu, *(uint32_t *)xb_ptr(a)); b[o] = 0; logf_("TABLA RW 7596E0..7597B4: %s", b); }
#ifdef XB_HOST
    if (n <= 2) { void *bt[16]; int k = backtrace(bt, 16); fprintf(stderr, "[b3boot] NULO traza:\n"); backtrace_symbols_fd(bt, k, 2); }
#endif
    return 0;      /* una llamada a un puntero nulo devuelve 0 (fallo) en vez de basura de registro */
}
void xb_falta(unsigned dir)
{
    logf_("FALTA fn_%08X (aún sin decompilar)", dir);      /* primero lo esencial: el volcado de diagnóstico siguiente puede fallar */
#ifdef XB_HOST
    xk_bt_aqui();
#endif
    xk_volcar_seq();
#ifdef __vita__
    { char ab[400]; int sk; extern void xk_anillo_txt2(char *, int, int, int); for (sk = 0; sk < 120; sk += 40) { xk_anillo_txt2(ab, 400, sk, 40); logf_("FALTA cadena[%d..] %s", sk, ab); } }
#endif
    { extern void xk_volcar_muestras(void); xk_volcar_muestras(); }
    { extern void xk_traza_ultimas(unsigned); xk_traza_ultimas(14); }
    falta_dir = dir;
    { uint32_t pr = *(uint32_t *)xb_ptr(0x2020); logf_("  prcb=%X [prcb+250]=%X", pr, *(uint32_t *)xb_ptr(pr + 0x250)); }
    logf_("FALTA fn_%08X (aún sin decompilar); llamado desde %p / %p", dir, xb_falta_ra, __builtin_extract_return_addr(__builtin_return_address(0)));
#ifdef XB_HOST
    { Dl_info di_; void *r_ = xb_falta_ra; if (r_ && dladdr(r_, &di_) && di_.dli_sname) logf_("FALTA: llamador = %s + %ld", di_.dli_sname, (long)((char *)r_ - (char *)di_.dli_saddr)); }
#endif
    longjmp(retorno, 1);
}

/* Puntero a función del juego que no está en la tabla (tabla_fn.h) */
static void xb_nulo_f(void) {}      /* sustituto de una función ausente en modo descubrimiento (el llamador no espera nada) */
__attribute__((noinline)) void (*xb_fn_ausente(uint32_t dir))(void)
{
    { extern void (*xds_resolver(uint32_t))(void); void (*h)(void) = xds_resolver(dir); if (h) return h; }      /* métodos de objetos DirectSound simulados */
    if (dir & 0x80000000u) {                 /* importación del núcleo: ordinal */
        void *f = xk_resolver(dir & 0xFFFFu);
        if (f) return (void (*)(void))f;
    }
    if (dir == 0x3F800000u || dir == 0x01E7F000u) { /* diagnóstico temporal del bloqueo 5679E8 y de las llamadas a 01E7F000 en la resolución de contactos */
        static unsigned nbad; if (nbad++ < 6) { char chain[360]; extern void xk_anillo_txt2(char *, int, int, int); extern uint32_t xb_pila_sp;
            xk_anillo_txt2(chain, sizeof chain, 0, 30);
            uint32_t *stk = (xb_pila_sp >= 0x1000u && xb_pila_sp < 0x04000000u - 64u)
                ? (uint32_t *)xb_ptr(xb_pila_sp) : NULL;
            if (stk)
                logf_("BADPTR ra=%p sp=%X stack=%08X %08X %08X %08X %08X %08X %08X %08X cadena=%s",
                      __builtin_return_address(0), xb_pila_sp, stk[0], stk[1], stk[2], stk[3],
                      stk[4], stk[5], stk[6], stk[7], chain);
            else
                logf_("BADPTR ra=%p sp=%X stack=fuera-de-rango cadena=%s",
                      __builtin_return_address(0), xb_pila_sp, chain);
        }
    }
    logf_("FALTA puntero a función ausente dir=%08X ra=%p quien=%s hsm=%X fase=%u", dir, xb_falta_ra, xb_fn_quien ? xb_fn_quien : "?", *(uint32_t *)xb_ptr(0x567534), *(uint32_t *)xb_ptr(0x557E24));      /* primero lo esencial: el volcado de diagnóstico siguiente puede fallar */
#ifdef __vita__
    {   /* ux0:data/burnout3/faltas_siguen.on: modo descubrimiento: se anota cada función ausente (una vez) y la llamada devuelve 0 en vez de detener el juego */
        static int modo = -1; static uint32_t vistas[256]; static unsigned nv; unsigned q;
        if (modo < 0) { SceIoStat st_; modo = sceIoGetstat("ux0:data/burnout3/faltas_siguen.on", &st_) >= 0; }
        if (modo) {
            for (q = 0; q < nv && vistas[q] != dir; q++) {}
            if (q == nv && nv < 256) { vistas[nv++] = dir; logf_("FALTA-LISTA %08X", dir); { char ab_[600]; extern void xk_anillo_txt2(char *, int, int, int); xk_anillo_txt2(ab_, 600, 0, 40); logf_("FALTA-LISTA cadena %s", ab_); } }      /* (20-nov) con la cadena: quién llama */
            return xb_nulo_f;
        }
    }
#endif
#ifdef XB_HOST
    xk_bt_aqui();
#endif
#ifdef __vita__
    { char ab[400]; int sk; extern void xk_anillo_txt2(char *, int, int, int); for (sk = 0; sk < 120; sk += 40) { xk_anillo_txt2(ab, 400, sk, 40); logf_("FALTA cadena[%d..] %s", sk, ab); } }
#endif
    { extern void xk_volcar_muestras(void); xk_volcar_muestras(); }
    logf_("  xb_fn_ausente: ra0=%p ra1=%p", __builtin_return_address(0), __builtin_frame_address(1) ? *((void **)__builtin_frame_address(1) + 1) : 0);
#ifdef XB_HOST
    { extern void xk_bt_aqui(void); xk_bt_aqui(); }
#endif
    logf_("FALTA puntero a función 0x%08X (no está en la tabla; n=%u, e[0]=%X e[n/2]=%X)", dir, (unsigned)xb_tabla_fn_n, (unsigned)xb_tabla_fn[0].dir, (unsigned)xb_tabla_fn[xb_tabla_fn_n / 2].dir);
    { extern void xk_traza_ultimas(unsigned); uint32_t k; xk_traza_ultimas(14); for (k = 0; k < 8; k++) logf_("  [759790+%X]=%X", k * 4, *(uint32_t *)xb_ptr(0x759790 + k * 4)); }
    logf_("  [759674]=%X [759670]=%X [7597B0]=%X [7597A4]=%X [759660]=%X", *(uint32_t *)xb_ptr(0x759674), *(uint32_t *)xb_ptr(0x759670), *(uint32_t *)xb_ptr(0x7597B0), *(uint32_t *)xb_ptr(0x7597A4), *(uint32_t *)xb_ptr(0x759660));
    { unsigned lo = 0, hi = xb_tabla_fn_n; while (lo < hi) { unsigned m = (lo + hi) / 2; if (xb_tabla_fn[m].dir < dir) lo = m + 1; else hi = m; } logf_("  búsqueda binaria: lo=%u e[lo]=%X e[lo-1]=%X", lo, (unsigned)xb_tabla_fn[lo].dir, (unsigned)xb_tabla_fn[lo-1].dir); }
    { unsigned k; for (k = 0; k < xb_tabla_fn_n; k++) if (xb_tabla_fn[k].dir == dir) logf_("  (¡está en la posición %u! fn=%p)", k, (void *)xb_tabla_fn[k].fn); }
    falta_dir = dir;
    longjmp(retorno, 1);
}

/* Tope de importación del núcleo (jmp [thunk] del original): resuelve el ordinal y reenvía los argumentos. */
unsigned xb_llamar_importacion(unsigned thunk, unsigned a, unsigned b, unsigned c, unsigned d, unsigned e,
                               unsigned f, unsigned g, unsigned h, unsigned i, unsigned j)
{
    unsigned dir = *(uint32_t *)xb_ptr(thunk);
    unsigned (*fn)(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned) =
        (unsigned (*)(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned))xb_fn(dir);     /* tabla de funciones del juego o importación del núcleo */
    return fn(a, b, c, d, e, f, g, h, i, j);
}

/* función del juego por dirección Xbox (rutinas de inicio de hilo) */
void (*xb_fn_dir(uint32_t dir))(void) { return xb_fn(dir); }
void xk_gil_inicio(void);
void xk_vigia_inicio(void);

int boot_preparar(const uint8_t *xbe, size_t n, uint32_t *entrada);

#ifdef XB_HOST
#include <execinfo.h>
#include <signal.h>
#include <sys/ucontext.h>
#include <dlfcn.h>
#include <pthread.h>
static pthread_t hilo_principal;
static void al_bt(int sig)
{
    void *bt[40];
    int n = backtrace(bt, 40);
    (void)sig;
    fprintf(stderr, "[b3boot] TRAZA DEL HILO PRINCIPAL:\n");
    backtrace_symbols_fd(bt, n, 2);
    {   /* diagnóstico: estructura del dispositivo D3D (0x35FEE8 -> dev) y su tabla de vallas */
        uint32_t dv = *(uint32_t *)xb_ptr(0x35FEE8), q, tb;
        fprintf(stderr, "[b3boot] DEV=%X:", dv);
        for (q = 0; q < 28; q++) fprintf(stderr, " %X", *(uint32_t *)xb_ptr(dv + 4 * q));
        tb = *(uint32_t *)xb_ptr(dv + 0x48);
        fprintf(stderr, "\n[b3boot] TABLA[%X]:", tb);
        for (q = 0; q < 24; q++) fprintf(stderr, " %X", *(uint32_t *)xb_ptr(tb + 4 * q));
        fprintf(stderr, "\n");
    }
}
void xk_bt_principal(void) { pthread_kill(hilo_principal, SIGUSR1); }
void xk_bt_aqui(void) { al_bt(0); }
/* vigilante de escrituras por página (B3_WP=dir hex): la página se deja de solo lectura; una escritura a la dirección exacta imprime la traza */
#include <sys/mman.h>
uint32_t xk_wp_dir; volatile int xk_wp_rearmar; void *xk_wp_bt[40]; int xk_wp_n; uint32_t xk_wp_fa;
volatile uint32_t *xb_watch_p; uint32_t xb_watch_v;
uint32_t xb_rd_lo, xb_rd_hi;
void xb_rd_hit(uintptr_t a)
{
    static int hits; void *bt[16]; int n;
    { static int sk = -1; if (sk < 0) { const char *e = getenv("B3_RPSKIP"); sk = e ? atoi(e) : 0; } if (hits++ >= sk && hits < sk + 40) { n = backtrace(bt, 16); fprintf(stderr, "[b3boot] ACCESO-EA %X; traza:\n", (unsigned)a); backtrace_symbols_fd(bt, n, 2); } }
}
void xb_watch_hit(void)
{
    static int hits; void *bt[30]; int n;
    uint32_t nuevo = *xb_watch_p;
    { static int pv = -1; static uint32_t vv; if (pv < 0) { const char *e = getenv("B3_WPVAL"); pv = e != 0; if (e) vv = (uint32_t)strtoul(e, 0, 16); } if (pv && nuevo != vv) { xb_watch_v = nuevo; return; } }
    if (getenv("B3_WPNAN") && (nuevo & 0x7F800000u) != 0x7F800000u) { xb_watch_v = nuevo; return; }
    { static int sk = -1; if (sk < 0) { const char *e = getenv("B3_WPSKIP"); sk = e ? atoi(e) : 0; } if (hits++ >= sk && hits < sk + 8) { n = backtrace(bt, 30); fprintf(stderr, "[b3boot] VIGILANTE-EA: [%X] %X -> %X; traza:\n", xk_wp_dir, xb_watch_v, nuevo); backtrace_symbols_fd(bt, n, 2); } }
    xb_watch_v = nuevo;
}
static void al_fallo(int sig, siginfo_t *si, void *uc)
{
    void *bt[40];
    int n;
    if (xk_wp_dir && (uintptr_t)si->si_addr >= (uintptr_t)xb_base + (xk_wp_dir & ~0xFFFu) && (uintptr_t)si->si_addr < (uintptr_t)xb_base + (xk_wp_dir & ~0xFFFu) + 0x1000u) {
        {   /* cualquier escritura en la página vigilada: se guarda la dirección y la traza; xkernel.c la imprime si el valor escrito parece un decimal */
            extern uint32_t xk_wp_fa; xk_wp_fa = (uint32_t)((uintptr_t)si->si_addr - (uintptr_t)xb_base);
            static int hits;
            { extern void *xk_wp_bt[40]; extern int xk_wp_n; xk_wp_n = backtrace(xk_wp_bt, 40); }      /* se guarda la traza del escritor; al rearmar (xkernel.c) se imprime si el valor escrito es sospechoso */
            (void)hits;
        }
        mprotect((void *)((uintptr_t)xb_base + (xk_wp_dir & ~0xFFFu)), 0x1000, PROT_READ | PROT_WRITE);
        xk_wp_rearmar = 1;
        return;
    }
    n = backtrace(bt, 40);
    { extern uint32_t xb_ult_adapt; fprintf(stderr, "[b3boot] ultima direccion adaptada=%X\n", xb_ult_adapt); }
    { ucontext_t *cx = (ucontext_t *)uc; { extern volatile int xk_donde; extern uint32_t xk_dpc_rut; fprintf(stderr, "[b3boot] SEÑAL xk_donde=%d dpc_rut=%X\n", xk_donde, xk_dpc_rut); } fprintf(stderr, "[b3boot] SEÑAL pc=%p lr=%p sp=%p fp=%p\n", (void *)cx->uc_mcontext->__ss.__pc, (void *)cx->uc_mcontext->__ss.__lr, (void *)cx->uc_mcontext->__ss.__sp, (void *)cx->uc_mcontext->__ss.__fp); { Dl_info di; if (dladdr((void *)cx->uc_mcontext->__ss.__pc, &di) && di.dli_sname) fprintf(stderr, "[b3boot] SEÑAL en funcion %s +%ld\n", di.dli_sname, (long)((char *)cx->uc_mcontext->__ss.__pc - (char *)di.dli_saddr)); } }
    fprintf(stderr, "[b3boot] SEÑAL %d en %p; traza:\n", sig, si->si_addr);
    backtrace_symbols_fd(bt, n, 2);
    _exit(139);
}
#endif

#ifdef __vita__
/* (4-dic, versión pública) primer arranque: copia a ux0:data/burnout3 lo que trae el VPK en app0:defecto y falte (banderas .on estables,
 * coop.txt, veto de shaders, config.ini, imagen de carga, vídeo de apertura y la caché de shaders compilados de vitaGL, con sus
 * subcarpetas); lo que ya existe no se toca */
static void defecto_copiar(const char *o, const char *d)
{
    static char cb[64 * 1024];
    SceUID dd = sceIoDopen(o); SceIoDirent de;
    if (dd < 0) return;
    sceIoMkdir(d, 0777);
    while (sceIoDread(dd, &de) > 0) {
        char o_[160], d_[160]; SceIoStat st_; SceUID fo, fd; int n_;
        if (de.d_name[0] == '.') continue;
        snprintf(o_, sizeof o_, "%s/%s", o, de.d_name); snprintf(d_, sizeof d_, "%s/%s", d, de.d_name);
        if (SCE_S_ISDIR(de.d_stat.st_mode)) { defecto_copiar(o_, d_); continue; }
        if (sceIoGetstat(d_, &st_) >= 0) continue;
        if ((fo = sceIoOpen(o_, SCE_O_RDONLY, 0)) < 0) continue;
        if ((fd = sceIoOpen(d_, SCE_O_WRONLY | SCE_O_CREAT | SCE_O_TRUNC, 0777)) >= 0) {
            while ((n_ = sceIoRead(fo, cb, sizeof cb)) > 0) sceIoWrite(fd, cb, (unsigned)n_);
            sceIoClose(fd);
        }
        sceIoClose(fo);
    }
    sceIoDclose(dd);
}
#endif

int xk_reloj[6];
int main(void)
{
#ifdef __vita__
    sceIoMkdir("ux0:data", 0777); sceIoMkdir("ux0:data/burnout3", 0777);
    defecto_copiar("app0:defecto", "ux0:data/burnout3");      /* (4-dic, versión pública) ajustes del VPK que falten (defecto_copiar) */
    { extern volatile int xk_diagp; SceIoStat st_; xk_diagp = sceIoGetstat("ux0:data/burnout3/diag.on", &st_) >= 0; }      /* diagnósticos pesados: solo con diag.on */
    { SceIoStat st_; xb_xment_activo = sceIoGetstat("ux0:data/burnout3/xmm_ocultos_off.on", &st_) < 0; }      /* (4-dic) floats ocultos en xmm de las elevadas */
    {   /* cesion.txt: "N [M]" = cede cada N entradas a función (potencia de 2; por defecto 128) y cada M accesos MMIO (por defecto 32) */
        extern uint32_t xb_punto_m, xb_punto_mm; int fd = sceIoOpen("ux0:data/burnout3/cesion.txt", SCE_O_RDONLY, 0);
        if (fd >= 0) { char b_[32]; int n_ = sceIoRead(fd, b_, 31); unsigned a_ = 0, c_ = 0; sceIoClose(fd);
            if (n_ > 0) { b_[n_] = 0; if (sscanf(b_, "%u %u", &a_, &c_) >= 1) { if (a_ >= 2 && !(a_ & (a_ - 1))) xb_punto_m = a_ - 1; if (c_ >= 2 && !(c_ & (c_ - 1))) xb_punto_mm = c_ - 1; } } }
    }
#endif
    { extern int xb_config_ui_si_toca(void); xb_config_ui_si_toca(); }
#ifdef __vita__
    {   /* imagen de carga al instante, con la pantalla del sistema, antes de que vitaGL esté listo (vglInit tarda ≈1-2 s); vitaGL la toma después con su pantalla de bienvenida */
        extern int sceIoOpen(const char *, int, int), sceIoRead(int, void *, unsigned), sceIoClose(int);
        extern int sceKernelAllocMemBlock(const char *, unsigned, unsigned, void *), sceKernelGetMemBlockBase(int, void **);
        extern int sceDisplaySetFrameBuf(const void *, int);
        extern int b3_intro_video(void *);
        void *base = 0; int mb = sceKernelAllocMemBlock("cargando", 0x09408060u, 0x200000u, 0);      /* USER_CDRAM_RW */
        if (mb >= 0 && sceKernelGetMemBlockBase(mb, &base) >= 0 && base && !b3_intro_video(base)) {      /* (4-dic) vídeo de apertura ux0:data/burnout3/intro.mp4 (intro_video.c): deja su último cuadro aquí, en lugar de la imagen */
            int fd = sceIoOpen("ux0:data/burnout3/cargando.rgba", 1, 0);
            if (fd >= 0) {
                unsigned got = 0, n = 960u * 544u * 4u; int r;
                while (got < n && (r = sceIoRead(fd, (char *)base + got, n - got)) > 0) got += (unsigned)r;
                if (got == n) { struct { unsigned size; void *base; unsigned pitch, pixelformat, width, height; } fb = { sizeof fb, base, 960, 0, 960, 544 }; sceDisplaySetFrameBuf(&fb, 1); }
                sceIoClose(fd);
            } else { extern int sceKernelFreeMemBlock(int); sceKernelFreeMemBlock(mb); }
        }
    }
    { extern void nv2a_gl_pre_iniciar(void); nv2a_gl_pre_iniciar(); }      /* vitaGL cuanto antes: su pantalla de bienvenida (parcheada) muestra nuestra imagen de carga desde el principio */
#endif      /* pantalla de configuración (LiveArea: parámetro «config», o L al arrancar) */
#ifdef __vita__
    {   /* relojes al máximo: por defecto una aplicación corre a CPU 333 MHz / GPU 166 / bus 166 */
        extern int scePowerSetArmClockFrequency(int), scePowerSetBusClockFrequency(int), scePowerSetGpuClockFrequency(int), scePowerSetGpuXbarClockFrequency(int);
        int fa = 500, fb = 222, fg = 222, fx = 166;      /* 19-nov: por defecto el juego pide el máximo (sin pedir nada la CPU va a 333: 130 ms/fot; a 444: 98). 500 lo rechaza el sistema sin plugin → se baja a 444. Un perfil de PSVshell (500 real) manda sobre esto; reloj.txt solo para pruebas */
        {   /* ux0:data/burnout3/reloj.txt: "arm bus gpu xbar" para pruebas de rendimiento */
            extern int sceIoOpen(const char *, int, int), sceIoRead(int, void *, unsigned), sceIoClose(int);
            int fd = sceIoOpen("ux0:data/burnout3/reloj.txt", 1, 0);
            if (fd >= 0) { char cb[64]; int n = sceIoRead(fd, cb, 63); sceIoClose(fd); if (n > 0) { cb[n] = 0; sscanf(cb, "%d %d %d %d", &fa, &fb, &fg, &fx); } }
        }
        int a = fa ? scePowerSetArmClockFrequency(fa) : 0; if (a < 0 && fa > 444) { fa = 444; a = scePowerSetArmClockFrequency(fa); }
        int b = fb ? scePowerSetBusClockFrequency(fb) : 0, g = fg ? scePowerSetGpuClockFrequency(fg) : 0, x = fx ? scePowerSetGpuXbarClockFrequency(fx) : 0;
        { extern int scePowerGetArmClockFrequency(void), scePowerGetGpuClockFrequency(void), scePowerGetBusClockFrequency(void); extern int xk_reloj[6]; xk_reloj[0] = a; xk_reloj[1] = b; xk_reloj[2] = g; xk_reloj[3] = scePowerGetArmClockFrequency(); xk_reloj[4] = scePowerGetGpuClockFrequency(); xk_reloj[5] = scePowerGetBusClockFrequency(); }
        boot_log("RELOJES arranque pedidos arm=%d bus=%d gpu=%d xbar=%d -> ret %d %d %d %d | actuales arm=%d gpu=%d bus=%d", fa, fb, fg, fx, a, b, g, x, xk_reloj[3], xk_reloj[4], xk_reloj[5]);
        { extern void banco_sd(void); banco_sd(); }      /* banco de lectura de la tarjeta (solo con banco_sd.on) */
    }
#endif

#ifdef XB_HOST
    { const char *r = getenv("B3_RP"); if (r) { xb_rd_lo = (uint32_t)strtoul(r, 0, 16); xb_rd_hi = xb_rd_lo + (getenv("B3_RPN") ? (uint32_t)strtoul(getenv("B3_RPN"), 0, 16) : 0x60); } }
#endif
#ifdef XB_HOST
    write(2, "main\n", 5);
    { static char pila_alt[1 << 18]; stack_t ss; ss.ss_sp = pila_alt; ss.ss_size = sizeof pila_alt; ss.ss_flags = 0; sigaltstack(&ss, 0); }      /* la señal se atiende en una pila propia: un desbordamiento de pila ya no mata el proceso en silencio */
    { struct sigaction a; memset(&a, 0, sizeof a); a.sa_sigaction = al_fallo; a.sa_flags = SA_SIGINFO | SA_ONSTACK;
      hilo_principal = pthread_self(); signal(SIGUSR1, al_bt);
      sigaction(SIGSEGV, &a, 0); sigaction(SIGBUS, &a, 0); sigaction(SIGILL, &a, 0); sigaction(SIGABRT, &a, 0); sigaction(SIGFPE, &a, 0); }
#endif
    uint32_t entrada = 0;
    FILE *fx;
    long n;
    void *buf;

#ifdef __vita__
    fd_log = sceIoOpen(DIR_DATOS "boot.log", SCE_O_WRONLY | SCE_O_CREAT | SCE_O_TRUNC, 0777);
    log_iniciar_async();
#else
    flog = fopen(DIR_DATOS "boot.log", "w");
#endif
    logf_("b3boot: arranque del juego original decompilado");
    fx = fopen(DIR_DATOS "default.xbe", "rb");
    if (!fx) { logf_("falta " DIR_DATOS "default.xbe"); goto fin; }
    fseek(fx, 0, SEEK_END); n = ftell(fx); fseek(fx, 0, SEEK_SET);
    buf = malloc((size_t)n);
    if (!buf || fread(buf, 1, (size_t)n, fx) != (size_t)n) { logf_("lectura del XBE falla"); fclose(fx); goto fin; }
    fclose(fx);
    if (boot_preparar(buf, (size_t)n, &entrada) != 0) { logf_("preparación del espacio Xbox falla"); goto fin; }
    free(buf);
    { extern uint8_t D_004192B0[]; extern uint8_t xb_espacio[]; logf_("COMPROBACION D_004192B0=%p xb_espacio=%p xb_base=%p dif=%X (esperado 4192B0)", (void *)D_004192B0, (void *)xb_espacio, (void *)xb_base, (unsigned)((uintptr_t)D_004192B0 - (uintptr_t)xb_base)); }
    logf_("xb_base = 0x%08X", (unsigned)xb_base);
#ifdef XB_HOST
    { const char *e = getenv("B3_WPSOFT"); if (e) { extern uint32_t xk_wp_dir; uint32_t d = (uint32_t)strtoul(e, 0, 16); xb_watch_p = (volatile uint32_t *)((uintptr_t)xb_base + d); xb_watch_v = *xb_watch_p; xk_wp_dir = d; } }
#endif
    logf_("XBE cargado; punto de entrada 0x%08X; ejecutando main (0x00156740)", entrada);
    xk_gil_inicio();
    xk_vigia_inicio();
    if (setjmp(retorno) == 0) {
        uint32_t r = fn_001D2B53();
        logf_("el hilo principal terminó con %u", r);
    } else {
        logf_("parada en 0x%08X", falta_dir);
    }
fin:
    xk_volcar_seq();
    logf_("fin");
    if (flog) fclose(flog);
#ifdef __vita__
    if (log_async > 0) { sceKernelLockMutex(log_mxio, 1, NULL); log_volcar(); sceKernelUnlockMutex(log_mxio, 1); }
    if (fd_log >= 0) sceIoClose(fd_log);
    sceKernelExitProcess(0);
#endif
    return 0;
}

/* Relleno: vita-elf-create necesita sitio tras el segmento de código; si el código acaba justo en el
 * borde de página falla ("Cannot allocate … for SCE data"). */
unsigned int sceUserMainThreadStackSize = 2 * 1024 * 1024;   /* las funciones elevadas grandes tienen marcos de varios KB; la pila por defecto (256 KB) se desbordaba */
int _newlib_heap_size_user = 80 * 1024 * 1024;      /* el montón de libc: sin esto reserva uno grande por defecto y no queda RAM para vitaGL */
__attribute__((used)) const char b3boot_relleno[0x9000] = { 1 };
#ifndef XB_HOST
void xk_bt_aqui(void) {}
#endif

#ifdef XB_HOST
/* sonda temporal: primera vez que [464B08] pasa a 0x3F7FFFF8 (valor compartido entre todos los puntos de comprobación) */
void chk464b(const char *tag, int linea)
{
    static uint32_t pv = 0xFFFFFFFFu; static int hecho;
    uint32_t cv = *(volatile uint32_t *)((uintptr_t)xb_base + 0x464B08u);
    if (cv != pv) { if (cv == 0x3F7FFFF8u && !hecho) { hecho = 1; fprintf(stderr, "[b3boot] CHK464B primera vez 3F7FFFF8 tras %s (l%d), antes=%X\n", tag, linea, pv); } pv = cv; }
}

unsigned xk_pool_libres(void)
{
    uint32_t h = *(volatile uint32_t *)((uintptr_t)xb_base + 0x557E08u); unsigned c = 0;
    while (h && h < 0x4000000u && c < 100000) { h = *(volatile uint32_t *)((uintptr_t)xb_base + h); c++; }
    return c;
}

#include <dlfcn.h>
static struct { void *ra; unsigned a, f; } pn_t[256]; static int pn_n;
extern unsigned xk_pool_libres(void);
#define PW(a) (*(volatile uint32_t *)((uintptr_t)xb_base + (uint32_t)(a)))
/* comprueba la coherencia del pool 0x557DE0: lista libre (cabeza en 0x557E08) + listas usadas por tipo (cubo en [pool+0x2C], 16 bytes por tipo, cabeza usada en +8) = capacidad (+0x20) */
static int pool_validar(char *msg, size_t n)
{
    uint32_t cap = PW(0x557DE0u + 0x20u), tab = PW(0x557DE0u + 0x2Cu), h, prev; unsigned libres = 0, usados = 0, t;
    if (!cap || !tab || tab >= 0x4000000u) return 0;
    for (prev = 0, h = PW(0x557E08u); h; prev = h, h = PW(h)) {
        if (h >= 0x4000000u || libres > cap + 5) { snprintf(msg, n, "lista libre rota en nodo %X (libres=%u)", h, libres); return -1; }
        if (PW(h + 4u) != prev) { snprintf(msg, n, "libre: prev de %X = %X (esperado %X)", h, PW(h + 4u), prev); return -2; }
        libres++;
    }
    for (t = 0; t < 0x77; t++) {
        uint32_t cab = tab + t * 16u + 4u;
        for (prev = 0, h = PW(cab + 4u); h; prev = h, h = PW(h)) {
            if (h >= 0x4000000u || usados > cap + 5) { snprintf(msg, n, "lista usada tipo %u rota en nodo %X", t, h); return -3; }
            if (PW(h + 4u) != prev) { snprintf(msg, n, "usada tipo %u: prev de %X = %X (esperado %X)", t, h, PW(h + 4u), prev); return -4; }
            usados++;
        }
    }
    if (libres + usados != cap) { snprintf(msg, n, "libres %u + usados %u != capacidad %u", libres, usados, cap); return -5; }
    return 0;
}
void xk_pool_note(int kind, void *ra)
{
    Dl_info di; int i; void *base;
    {   static int pk = -1, roto; static void *pra; static unsigned lastl; char m[160];
        if (!roto) { int r = pool_validar(m, sizeof m); if (r < 0) { const char *nm = (pra && dladdr(pra, &di) && di.dli_sname) ? di.dli_sname : "?"; roto = 1; fprintf(stderr, "[b3boot] POOLROTO tras %s de %s: %s hsm=%X\n", pk == 0 ? "alloc" : "free", nm, m, PW(0x567534u)); } }
        pk = kind; pra = ra; (void)lastl; }
    if (!dladdr(ra, &di)) return;
    base = di.dli_saddr ? di.dli_saddr : ra;
    for (i = 0; i < pn_n; i++) if (pn_t[i].ra == base) break;
    if (i == pn_n) { if (pn_n >= 256) return; pn_t[pn_n].ra = base; pn_t[pn_n].a = pn_t[pn_n].f = 0; pn_n++; }
    if (kind == 0) pn_t[i].a++; else pn_t[i].f++;
}
void xk_pool_report(const char *tag)
{
    int i; Dl_info di;
    for (i = 0; i < pn_n; i++) { const char *nm = (dladdr(pn_t[i].ra, &di) && di.dli_sname) ? di.dli_sname : "?"; if (pn_t[i].a || pn_t[i].f) fprintf(stderr, "[b3boot] POOLRES %s %s alloc=%u free=%u\n", tag, nm, pn_t[i].a, pn_t[i].f); }
}

#else
void chk464b(const char *t, int l) { (void)t; (void)l; }
unsigned xk_pool_libres(void) { return 0; }
void xk_pool_note(int k, void *r) { (void)k; (void)r; }
void xk_pool_report(const char *t) { (void)t; }
#endif

/* Relleno: vita-elf-create necesita ≥3744 bytes libres tras el segmento de código antes del siguiente (alineado a 64 KB); según el tamaño del código
 * quedan menos y la conversión a .velf aborta ("segment 1 overlaps"). Si ocurre otra vez, cambiar el tamaño de este relleno. */
__attribute__((used)) const char b3_relleno[6384] = { 1 };
