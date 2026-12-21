/*
 * b3par.c — tareas del juego en varios núcleos (13-dic, multinúcleo).
 *
 * El hilo del juego (núcleo 2) reparte una lista de llamadas independientes entre él mismo y dos trabajadores (núcleos 0 y 1). Cada
 * trabajador tiene su propio contexto del traductor (decomp/xb_ctx.h: pila Xbox, registros ocultos, XMM) y marca `trabajador`, con lo
 * que xk_punto no le cede el candado del juego (no lo tiene: corre a la vez que el principal, que sí lo tiene).
 *
 * Reparto dinámico: cada hilo toma la siguiente llamada libre (contador atómico), así que el que acaba antes coge más (balanceo).
 * El principal espera a que estén todas hechas antes de seguir: para el código de alrededor es como el bucle original.
 *
 * Solo para llamadas comprobadas como independientes (diagnóstico por objeto, B3_PAGINAS + par_dg_*): ninguna toca lo que escribe otra.
 * Si un trabajador entra en el núcleo emulado (xkernel) se registra PAR NUCLEO: no debe pasar (el núcleo usa el candado).
 *
 * Borradores globales del juego que usa cada llamada (tabla de contactos 0x5A3E50, contexto de consulta de colisión 0x5A6680): cada
 * trabajador tiene los suyos (par_tabla_5A3E50/par_ctx_5A6680 por xb_ctx()->trabajador; 0 = el hilo del juego, con los originales).
 * Lo que toca estado de fuera del objeto (choques, efectos, aleatorio) va con PAR_SERIE(): de uno en uno.
 * Durante un lote el principal no cede el candado (xk_punto): ningún otro hilo del juego corre a la vez que los trabajadores.
 * Los trabajadores copian el FPSCR del principal (denormales a cero, como el juego) al empezar cada lote.
 *
 * ux0:data/burnout3/par_off.on: todo en el hilo del juego, como antes.
 */
#include <stdint.h>
#include <string.h>
#include <psp2/kernel/threadmgr.h>
#include <psp2/kernel/processmgr.h>
#include <psp2/io/stat.h>
#include "decomp/xb_ctx.h"
#include "xespacio.h"
#include "b3par.h"

extern void boot_log(const char *fmt, ...);
extern int xk_mascara_rol(int rol);

#define PAR_TRAB 3      /* el tercero va al núcleo 3 (el del sistema) si CapUnlocker lo deja usar (xk_nucleo3) */
#define PAR_MAX 64

static struct {
    SceUID id, sema;
    xb_ctx_t ctx;
    volatile unsigned hechas;
} trab[PAR_TRAB];

uint32_t par_tabla_5A3E50[PAR_TRAB + 1] = { 0x5A3E50u }, par_ctx_5A6680[PAR_TRAB + 1] = { 0x5A6680u };
volatile int par_en_marcha;
static volatile uint32_t par_fpscr;
static par_fn_t par_fn;
static volatile unsigned long long par_t_senal; static unsigned long long dg_desp_us[PAR_TRAB], dg_desp_n[PAR_TRAB];
static int par_nt = 2;      /* trabajadores en marcha */      /* latencia del despertar */
static uint32_t par_arg[PAR_MAX];
static volatile int par_n, par_sig, par_fin;
static int par_activo = -1;
static unsigned long long par_us_tot, par_us_principal, par_lotes, par_llamadas, par_por[PAR_TRAB + 1];

/* encargos en segundo plano: anillo de 256 (datos de hasta 64 bytes); el hilo del juego los pone en orden, cualquiera los hace */
#define TAR_N 256u
static struct { par_tarea_t fn; uint32_t datos[16]; } tar[TAR_N];
static volatile uint32_t tar_puestos, tar_tomados, tar_terminados, tar_hecho[TAR_N];
static void par_arrancar(void);
static unsigned long long tar_n_trab, tar_n_otros;
static int tar_hacer_uno(void)
{
    uint32_t k = tar_tomados;
    if (k >= tar_puestos) return 0;
    if (!__sync_bool_compare_and_swap(&tar_tomados, k, k + 1u)) return 1;
    __sync_synchronize();
    tar[k % TAR_N].fn(tar[k % TAR_N].datos);
    __sync_synchronize();
    tar_hecho[k % TAR_N] = k + 1u;
    __sync_fetch_and_add(&tar_terminados, 1u);
    return 1;
}
static int tar_listo(uint32_t n) { return (int32_t)(tar_hecho[(n - 1u) % TAR_N] - n) >= 0; }
uint32_t par_encargar(par_tarea_t fn, const void *datos, unsigned tam)
{
    uint32_t k = tar_puestos, n = k + 1u;
    if (par_activo < 0) par_arrancar();
    if (!par_activo || tam > sizeof tar[0].datos) { uint32_t d[16]; memcpy(d, datos, tam < sizeof d ? tam : sizeof d); fn(d); return 0; }
    if (k >= TAR_N) while (!tar_listo(k + 1u - TAR_N)) if (!tar_hacer_uno()) __asm__ volatile("yield" ::: "memory");      /* la casilla sigue ocupada */
    tar[k % TAR_N].fn = fn; memcpy(tar[k % TAR_N].datos, datos, tam);
    __sync_synchronize();
    tar_puestos = n;
    sceKernelSignalSema(trab[k & 1u].sema, 1);
    return n;
}
void par_esperar(uint32_t n)
{
    if (!n) return;
    while (!tar_listo(n)) { if (!tar_hacer_uno()) __asm__ volatile("yield" ::: "memory"); else tar_n_otros++; }
    __sync_synchronize();
}
void par_esperar_todo(void)
{
    uint32_t n = tar_puestos;
    if (n) par_esperar(n);
    while ((int32_t)(tar_terminados - n) < 0) { if (!tar_hacer_uno()) __asm__ volatile("yield" ::: "memory"); }      /* también los que aún hace un trabajador */
    __sync_synchronize();
    { static unsigned long long ult_; if (n - ult_ >= 16384u) { boot_log("PAR encargos=%u: trabajadores %llu, otros hilos %llu", n, tar_n_trab, tar_n_otros); ult_ = n; } }
}

/* BALANCEADOR (paso 4): coste de cada llamada (fn, argumento) con media móvil (7/8 la anterior); par_ejecutar ordena el lote de
 * mayor a menor coste (el primero lo coge el hilo del juego al instante, los trabajadores llegan ~45 us después y siguen por los
 * siguientes): así el más largo empieza antes y nadie se queda al final con uno caro (planificación LPT con reparto dinámico).
 * Tabla abierta de 256 casillas; si se llena, lo que no cabe cuenta como coste 0 (va al final). */
#define PC_N 256u
static struct { uintptr_t fn; uint32_t arg, us8; } pc_tab[PC_N];
static volatile int pc_cerrojo;
static uint32_t *pc_buscar(par_fn_t fn, uint32_t arg, int crear)
{
    uint32_t h = ((arg >> 4) * 2654435761u ^ (uint32_t)(uintptr_t)fn) % PC_N, k;
    for (k = 0; k < 16u; k++, h = (h + 1u) % PC_N) {
        if (pc_tab[h].fn == (uintptr_t)fn && pc_tab[h].arg == arg) return &pc_tab[h].us8;
        if (!pc_tab[h].fn) { if (!crear) return 0; pc_tab[h].fn = (uintptr_t)fn; pc_tab[h].arg = arg; pc_tab[h].us8 = 0; return &pc_tab[h].us8; }
    }
    return 0;
}
static void par_coste_anotar(par_fn_t fn, uint32_t arg, uint32_t us)
{
    uint32_t *c;
    while (!__sync_bool_compare_and_swap(&pc_cerrojo, 0, 1)) __asm__ volatile("yield" ::: "memory");
    c = pc_buscar(fn, arg, 1);
    if (c) *c = *c ? *c - (*c >> 3) + us : us * 8u;      /* us8 = media·8 */
    __sync_synchronize(); pc_cerrojo = 0;
}
static uint32_t par_coste(par_fn_t fn, uint32_t arg) { uint32_t *c = pc_buscar(fn, arg, 0); return c ? *c : 0u; }
static int par_balancear = 1;

static void par_correr(int quien)
{
    for (;;) {
        int k = par_sig;
        if (k >= par_n) break;
        if (!__sync_bool_compare_and_swap(&par_sig, k, k + 1)) continue;      /* (no fetch_add: un trabajador rezagado del lote anterior */
        {   unsigned long long t_ = sceKernelGetProcessTimeWide();               /*  no debe mover el contador entre lotes) */
            par_fn(par_arg[k]);
            par_coste_anotar(par_fn, par_arg[k], (uint32_t)(sceKernelGetProcessTimeWide() - t_)); }
        par_por[quien]++;
        __sync_fetch_and_add(&par_fin, 1);
    }
}

static int par_hilo(SceSize n, void *argp)
{
    int i = *(int *)argp;
    (void)n;
    sceKernelChangeThreadCpuAffinityMask(0, i == 0 ? SCE_KERNEL_CPU_MASK_USER_0 : i == 1 ? SCE_KERNEL_CPU_MASK_USER_1 : 0x80000 /* núcleo 3 */);
    trab[i].ctx.trabajador = i + 1;
    { extern void xk_censo_anotar(const char *); xk_censo_anotar(i == 0 ? "par0" : i == 1 ? "par1" : "par2"); }
    xb_ctx_poner(&trab[i].ctx);
    boot_log("PAR trabajador %d en marcha (pila Xbox %X)", i, trab[i].ctx.pila_sp);
    for (;;) {
        sceKernelWaitSema(trab[i].sema, 1, NULL);
        if (par_n) { unsigned long long d_ = sceKernelGetProcessTimeWide() - par_t_senal; dg_desp_us[i] += d_; dg_desp_n[i]++; }
        { uint32_t f = par_fpscr; __asm__ volatile("vmsr fpscr, %0" :: "r"(f)); }
        par_correr(i + 1);
        while (tar_hacer_uno()) tar_n_trab++;
    }
    return 0;
}

static void par_arrancar(void)
{
    static int idx[PAR_TRAB];
    SceIoStat st;
    int i;
    par_activo = sceIoGetstat("ux0:data/burnout3/par_off.on", &st) < 0;
    par_balancear = sceIoGetstat("ux0:data/burnout3/par_sin_balance.on", &st) < 0;
    if (!par_activo) { boot_log("PAR: desactivado (par_off.on)"); return; }
    { extern int xk_nucleo3(void); par_nt = xk_nucleo3() && sceIoGetstat("ux0:data/burnout3/par_sin_c3.on", &st) < 0 ? 3 : 2; }
    boot_log("PAR: %d trabajadores%s", par_nt, par_nt == 3 ? " (el tercero en el núcleo 3)" : "");
    for (i = 0; i < par_nt; i++) {
        extern uint32_t xespacio_alloc(uint32_t, uint32_t);
        uint32_t b = xespacio_alloc(0x40000u, 16);      /* pila Xbox del trabajador, reservada desde el hilo del juego (dueño del espacio) */
        if (!b) { boot_log("PAR: sin memoria para la pila del trabajador %d: se sigue con %d", i, i); if (i) { par_nt = i; break; } par_activo = 0; return; }      /* (15-dic) antes apagaba TODO el reparto si faltaba el tercero (desde el 13-dic) */
        trab[i].ctx.pila_sp = trab[i].ctx.pila_buena = b + 0x40000u - 0x400u;
        {   uint32_t t = xespacio_alloc(0x1810u + 0x1400u, 16);      /* tabla de contactos (0x10 + búfer 0x1800) y contexto de consulta (0x1390) */
            if (!t) { boot_log("PAR: sin memoria para los borradores del trabajador %d: se sigue con %d", i, i); if (i) { par_nt = i; break; } par_activo = 0; return; }
            memset((void *)xb_ptr(t), 0, 0x1810u); memcpy((void *)xb_ptr(t + 0x1810u), (const void *)xb_ptr(0x5A6680u), 0x1400u);
            par_tabla_5A3E50[i + 1] = t; par_ctx_5A6680[i + 1] = t + 0x1810u; }
        idx[i] = i;
        trab[i].sema = sceKernelCreateSema("b3par", 0, 0, 1, NULL);
        trab[i].id = sceKernelCreateThread("b3par", par_hilo, 0x40, 0x10000, 0, 0, NULL);
        if (trab[i].sema < 0 || trab[i].id < 0) { boot_log("PAR: no se pudo crear el trabajador %d (%X %X)", i, trab[i].sema, trab[i].id); par_activo = 0; return; }
        sceKernelStartThread(trab[i].id, sizeof(int), &idx[i]);
    }
}

void par_ejecutar(par_fn_t fn, const uint32_t *args, int n)
{
    int i;
    unsigned long long t0;
    if (par_activo < 0) par_arrancar();
    if (!par_activo || n < 2 || n > PAR_MAX) { for (i = 0; i < n; i++) fn(args[i]); return; }
    t0 = sceKernelGetProcessTimeWide();
    { uint32_t f; __asm__ volatile("vmrs %0, fpscr" : "=r"(f)); par_fpscr = f; }
    par_sig = 0;
    par_fn = fn;
    memcpy(par_arg, args, (size_t)n * 4u);
    if (par_balancear) {      /* de mayor a menor coste medido (inserción: n <= 64) */
        uint32_t c_[PAR_MAX]; int a_, b_;
        for (a_ = 0; a_ < n; a_++) c_[a_] = par_coste(fn, par_arg[a_]);
        for (a_ = 1; a_ < n; a_++) { uint32_t x_ = par_arg[a_], y_ = c_[a_]; for (b_ = a_ - 1; b_ >= 0 && c_[b_] < y_; b_--) { par_arg[b_ + 1] = par_arg[b_]; c_[b_ + 1] = c_[b_]; } par_arg[b_ + 1] = x_; c_[b_ + 1] = y_; }
    }
    par_fin = 0;
    par_en_marcha = 1;
    __sync_synchronize();
    par_n = n;
    par_t_senal = sceKernelGetProcessTimeWide();
    for (i = 0; i < par_nt; i++) sceKernelSignalSema(trab[i].sema, 1);
    par_correr(0);
    par_us_principal += sceKernelGetProcessTimeWide() - t0;
    while (par_fin < n) __asm__ volatile("yield" ::: "memory");
    __sync_synchronize();
    par_n = 0;
    par_en_marcha = 0;
    par_us_tot += sceKernelGetProcessTimeWide() - t0;
    par_lotes++; par_llamadas += (unsigned)n;
    if ((par_lotes & 511u) == 0) {
        boot_log("PAR %llu lotes, %llu llamadas: %llu us/lote (principal libre tras %llu us/lote); reparto principal=%llu trab0=%llu trab1=%llu trab2=%llu",
                 par_lotes, par_llamadas, par_us_tot / 512u, par_us_principal / 512u, par_por[0], par_por[1], par_por[2], par_por[3]);
        par_us_tot = par_us_principal = 0;
        boot_log("PAR despertar trab0=%llu us (%llu) trab1=%llu us (%llu) trab2=%llu us (%llu)", dg_desp_n[0] ? dg_desp_us[0] / dg_desp_n[0] : 0, dg_desp_n[0], dg_desp_n[1] ? dg_desp_us[1] / dg_desp_n[1] : 0, dg_desp_n[1], dg_desp_n[2] ? dg_desp_us[2] / dg_desp_n[2] : 0, dg_desp_n[2]);
        { int q_; for (q_ = 0; q_ < PAR_TRAB; q_++) dg_desp_us[q_] = dg_desp_n[q_] = 0; }
    }
}

/* llamada al núcleo emulado desde un trabajador: no debe pasar */
void par_aviso_nucleo(const char *nombre)
{
    static unsigned n;
    if (n++ < 20) boot_log("PAR NUCLEO: un trabajador llama a %s", nombre);
}

/* PAR_SERIE: cerrojo de giro con dueño (contexto del hilo) y profundidad */
static xb_ctx_t *volatile ps_dueno;
static int ps_prof;
static unsigned ps_n;
int par_serie_entra(void)
{
    xb_ctx_t *yo = xb_ctx();
    if (ps_dueno == yo) { ps_prof++; return 1; }
    while (!__sync_bool_compare_and_swap(&ps_dueno, (xb_ctx_t *)0, yo)) __asm__ volatile("yield" ::: "memory");
    ps_prof = 1;
    if (ps_n++ < 8u || (ps_n & 1023u) == 0) boot_log("PAR SERIE #%u (hilo %d)", ps_n, yo->trabajador);
    return 1;
}
void par_serie_sale(int *tomado)
{
    if (!*tomado) return;
    if (--ps_prof == 0) { __sync_synchronize(); ps_dueno = 0; }
}

/* (14-dic) SONIDO EN OTRO NÚCLEO: el fotograma de sonido de 17170 (13F280, 1F5BD0 + 1CA8F0 + 1F5C00) corre en un hilo propio en el
 * núcleo 0 mientras el principal sigue con la cámara y el dibujo (17260); 166B0 espera al acabar el dibujo (par_sonido_esperar).
 * Mientras tanto el principal no cede el candado (xk_punto, par_sonido_marcha): ningún otro hilo del juego toca el sonido a la vez.
 * ux0:data/burnout3/sonido_principal.on: como antes, en el hilo del juego. */
static struct { SceUID id, sema; xb_ctx_t ctx; } snd;
static volatile int snd_pend; static par_tarea_t snd_fn; static uint32_t snd_datos[16]; static volatile uint32_t snd_fpscr;
volatile int par_sonido_marcha;
static int snd_activo = -1;
static unsigned long long snd_us_trab, snd_us_esp, snd_n;
static int snd_hilo(SceSize n, void *argp)
{
    (void)n; (void)argp;
    sceKernelChangeThreadCpuAffinityMask(0, SCE_KERNEL_CPU_MASK_USER_0);
    snd.ctx.trabajador = PAR_TRAB;
    { extern void xk_censo_anotar(const char *); xk_censo_anotar("sonido"); }
    xb_ctx_poner(&snd.ctx);
    boot_log("SONIDO: hilo propio en el núcleo 0 (pila Xbox %X)", snd.ctx.pila_sp);
    for (;;) {
        unsigned long long t_;
        sceKernelWaitSema(snd.sema, 1, NULL);
        { uint32_t f = snd_fpscr; __asm__ volatile("vmsr fpscr, %0" :: "r"(f)); }
        t_ = sceKernelGetProcessTimeWide();
        snd_fn(snd_datos);
        snd_us_trab += sceKernelGetProcessTimeWide() - t_;
        __sync_synchronize();
        snd_pend = 0;
    }
    return 0;
}
static void snd_arrancar(void)
{
    SceIoStat st;
    extern uint32_t xespacio_alloc(uint32_t, uint32_t);
    uint32_t b;
    snd_activo = sceIoGetstat("ux0:data/burnout3/sonido_principal.on", &st) < 0;
    if (!snd_activo) { boot_log("SONIDO: en el hilo del juego (sonido_principal.on)"); return; }
    b = xespacio_alloc(0x40000u, 16);
    if (!b) { boot_log("SONIDO: sin memoria para la pila"); snd_activo = 0; return; }
    snd.ctx.pila_sp = snd.ctx.pila_buena = b + 0x40000u - 0x400u;
    snd.sema = sceKernelCreateSema("b3snd", 0, 0, 1, NULL);
    snd.id = sceKernelCreateThread("b3snd", snd_hilo, 0x40, 0x10000, 0, 0, NULL);
    if (snd.sema < 0 || snd.id < 0) { boot_log("SONIDO: no se pudo crear el hilo (%X %X)", snd.sema, snd.id); snd_activo = 0; return; }
    sceKernelStartThread(snd.id, 0, NULL);
}
int par_sonido_lanzar(par_tarea_t fn, const void *datos, unsigned tam)
{
    if (snd_activo < 0) snd_arrancar();
    if (!snd_activo || tam > sizeof snd_datos) return 0;
    par_sonido_esperar();
    snd_fn = fn; memcpy(snd_datos, datos, tam);
    { uint32_t f; __asm__ volatile("vmrs %0, fpscr" : "=r"(f)); snd_fpscr = f; }
    par_sonido_marcha = 1; snd_pend = 1;
    __sync_synchronize();
    sceKernelSignalSema(snd.sema, 1);
    return 1;
}
void par_sonido_esperar(void)
{
    unsigned long long t_;
    if (!par_sonido_marcha) return;
    t_ = sceKernelGetProcessTimeWide();
    while (snd_pend) __asm__ volatile("yield" ::: "memory");
    __sync_synchronize();
    par_sonido_marcha = 0;
    snd_us_esp += sceKernelGetProcessTimeWide() - t_;
    if (++snd_n % 600u == 0) { boot_log("SONIDO/600: hilo %llu us/fot, espera del principal %llu us/fot", snd_us_trab / 600u, snd_us_esp / 600u); snd_us_trab = snd_us_esp = 0; }
}
