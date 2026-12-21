extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/*
 * boot_shims.c — funciones del XBE que NO se decompilan (CRT/XDK) y que la capa de plataforma sustituye.
 * Cada una lleva la dirección original en el nombre (fn_XXXXXXXX) y la convención del original.
 * tools/decomp/gen_faltan.py las detecta aquí y no genera su tope.
 */
#include "plat.h"      /* (19-nov) capa del Mac (no hace nada en la Vita) */
#include <stdio.h>
#include <stdint.h>

#include <string.h>

#include "decomp/decomp.h"
#include "xespacio.h"

/* 0x002442B9 — _controlfp(nuevo, máscara) del CRT (cdecl): fija la palabra de control de la FPU.
 * main la llama con (0x20000, 0x30000) = precisión de 24 bits y (0x1000000, 0x3000000) = denormales a
 * cero. La precisión de 24 bits la reproduce x87.h; los denormales a cero (SSE) los fija FPSCR. */
static uint32_t cw_fp = 0x0009001Fu;
uint32_t fn_002442B9(uint32_t nuevo, uint32_t mascara)
{
    mascara &= 0xFFF7FFFFu;                       /* el original quita el bit 0x80000 de la máscara */
    cw_fp = (cw_fp & ~mascara) | (nuevo & mascara);
#ifdef __arm__
    if (mascara & 0x3000000u) {
        uint32_t f;
        __asm__ volatile("vmrs %0, fpscr" : "=r"(f));
        f = (cw_fp & 0x1000000u) ? (f | (1u << 24)) : (f & ~(1u << 24));
        __asm__ volatile("vmsr fpscr, %0" :: "r"(f));
    }
#endif
    return cw_fp;
}


/* rdtsc del original: ciclos de una CPU de 733 MHz (la Xbox) a partir del reloj del sistema */
#ifdef __vita__
#include <psp2/kernel/processmgr.h>
#include <psp2/io/stat.h>
uint64_t xb_rdtsc(void) { return (uint64_t)sceKernelGetProcessTimeWide() * 733u; }
#else
#include <time.h>
uint64_t xb_rdtsc(void) { struct timespec t; clock_gettime(CLOCK_MONOTONIC, &t); return ((uint64_t)t.tv_sec * 1000000u + t.tv_nsec / 1000u) * 733u; }
#endif

/* 0x00351F70 — D3D: vacía el FIFO de la GPU. Pone el bit 0x10000 del registro NV2A 0x100410 y espera a que el
 * hardware lo limpie. Aquí no hay GPU: el hardware "responde" al instante, así que el bit queda a 0. Devuelve en
 * eax la base de los registros (como el original). */
uint32_t fn_00351F70(void)
{
    uint32_t dev = U32(0x0035FEE8u, 0);
    uint32_t base = U32(dev + 0x1C28u, 0);
    {   extern int xk_valla_diferida(uint32_t, uint32_t); uint32_t pv_ = U32(dev + 0x30u, 0);
        if (xk_valla_diferida(U32(dev + 0x2Cu, 0), pv_)) { U32(base + 0x100410u, 0) &= ~0x10000u; return base; }      /* contexto de interrupción con hilo de GPU: sin espera, la valla se publica al alcanzar la GPU este PUT */
    }
    {   /*DIAG*/ extern void boot_log(const char *, ...); uint32_t c0_ = U32(dev, 0); extern void xk_vaciar_cola(void); xk_vaciar_cola(); { uint32_t c1_ = U32(dev, 0); static int nc_; if (c1_ != c0_ && nc_++ < 6) boot_log("DIAGFLUSH el cursor cambió durante el vaciado: %X -> %X", c0_, c1_); if (c1_ < 0x2000000u && nc_++ < 12) boot_log("DIAGFLUSH cursor bajo tras el vaciado: %X (antes %X) limite=%X [dev+24]=%X [dev+28]=%X [dev+2C]=%X [dev+30]=%X [[dev+30]]=%X [dev+40]=%X [dev+44]=%X", c1_, c0_, U32(dev, 4), U32(dev, 0x24), U32(dev, 0x28), U32(dev, 0x2C), U32(dev, 0x30), U32(U32(dev, 0x30), 0), U32(dev, 0x40), U32(dev, 0x44)); } }   /*DIAG*/      /* la GPU emulada consume de verdad todo lo enviado antes de dar la valla por completada */
    U32(base + 0x100410u, 0) &= ~0x10000u;
    {   /* tras el vaciado real: el contador de la valla completada (puntero en dev+0x30) iguala la emitida (dev+0x2C) */
        uint32_t p = U32(dev + 0x30u, 0);
        if (p) { extern uint8_t xb_mmio[]; U32(p, 0) = U32(dev + 0x2Cu, 0); *(volatile uint32_t *)(xb_mmio + 0x400B10u) = U32(p, 0) << 2; }
    }
    return base;
}

/* 0x0036412A — arranque del sistema de audio del XDK (DirectSound + controlador AC97/APU): habla con el hardware a
 * través de la pila de controladores de la Xbox. La capa de plataforma lo sustituye: éxito, sin hardware. */
uint32_t fn_0036412A(uint32_t a0, uint32_t a1)
{
    (void)a0; (void)a1;
    return 0;
}

/* 0x00215650 — DirtySock (red de EA): consulta de nombres/configuración de red (cdecl, 3 argumentos). El original lee la
 * configuración de red guardada en la HDD y arranca una búsqueda DNS contra el XNet del XDK, que a su vez maneja la tarjeta de red
 * de la Xbox. Aquí no hay red: devuelve -3 (error de red), que es lo que el juego espera cuando no hay conexión; así el estado
 * de red de la carga termina con fallo y el juego sigue sin modo en línea. */
uint32_t fn_00215650(uint32_t a, uint32_t b, uint32_t c)
{
    (void)a; (void)b; (void)c;
    return 0xFFFFFFFDu;
}

/* 0x002435C5 — sprintf del CRT (variádica). La versión elevada (fn_002435C5_impl) lee 11 palabras de pila: este envoltorio
 * variádico las reúne para los llamantes verificados en C (protos.h declara fn_002435C5(buf, fmt, ...)). */
#include <stdarg.h>
#include "decomp/tabla_fn.h"
extern int32_t fn_002435C5_impl(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
int32_t fn_002435C5(uint32_t buf, uint32_t fmt, ...)
{
    uint32_t a[9]; int i; va_list ap;
    va_start(ap, fmt);
    for (i = 0; i < 9; i++) a[i] = va_arg(ap, uint32_t);
    va_end(ap);
    {   int32_t r = fn_002435C5_impl(buf, fmt, a[0], a[1], a[2], a[3], a[4], a[5], a[6], a[7], a[8]);
        /*DIAG: salida con bytes no imprimibles o '%' sin sustituir = argumentos erróneos del llamador (la causa de la corrupción de rutas que bloquea la carga): se anota quién llamó */
        const unsigned char *o = (const unsigned char *)xb_ptr(buf); static unsigned nl_; unsigned q; int sos = 0;
        for (q = 0; q < 200 && o[q]; q++) if (o[q] < 0x20 || o[q] > 0x7E || o[q] == '%') { sos = 1; break; }
        if (sos && nl_++ < 20) {
            extern void boot_log(const char *, ...); extern const xb_fn_entrada xb_tabla_fn[]; extern const uint32_t xb_tabla_fn_n;
            uintptr_t ra = (uintptr_t)__builtin_return_address(0), bf = 0; uint32_t best = 0, k; char sf[48], so_[48];
            for (k = 0; k < xb_tabla_fn_n; k++) { uintptr_t f = (uintptr_t)xb_tabla_fn[k].fn; if (f <= ra && f > bf) { bf = f; best = xb_tabla_fn[k].dir; } }
            for (q = 0; q < 47; q++) { unsigned char c = ((const unsigned char *)xb_ptr(fmt))[q]; sf[q] = (c >= 0x20 && c < 0x7F) ? (char)c : '?'; if (!c) break; } sf[47] = 0;
            for (q = 0; q < 47; q++) { unsigned char c = o[q]; so_[q] = (c >= 0x20 && c < 0x7F) ? (char)c : '?'; if (!c) break; } so_[47] = 0;
            boot_log("SPRINTFMALO #%u llamador=fn_%08X fmt='%s' salida='%s' args=%X %X %X %X %X", nl_, best, sf, so_, a[0], a[1], a[2], a[3], a[4]);
        }
        return r;
    }
}

/* 0x00359AE0 y 0x00359B90 — rutinas de informe de errores de la GPU del D3D del XDK (clasifican el código de error que deja la interrupción en [dev+0x8D4] y avisan/paran con
 * DbgBreak). Con los registros de la GPU simulados como memoria un bit "de error" espurio las hacía caer en InterlockedExchangeAdd sobre una dirección no alineada (fallo de alineación
 * de ldrex en ARM; volcado del 2026-10-10 tras abrirse el menú principal). En la Xbox real un error de GPU no ocurre en la ejecución normal: se ignoran. */
uint32_t fn_00359AE0(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    extern void boot_log(const char *, ...); static unsigned n; uint32_t dv = U32(0x0035FEE8, 0);
    (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5;
    if (n++ < 5) boot_log("D3D: informe de error de GPU (359AE0) ignorado: dev+8D4=%X dev+8D8=%X [360DEC]=%X", U32(dv, 0x8D4), U32(dv, 0x8D8), U32(0x360DEC, 0));
    return 0;
}
uint32_t fn_00359B90(void)
{
    extern void boot_log(const char *, ...); static unsigned n; uint32_t dv = U32(0x0035FEE8, 0);
    if (n++ < 5) boot_log("D3D: informe de error de GPU (359B90) ignorado: dev+8D4=%X dev+8D8=%X [360DEC]=%X [360DBC]=%X", U32(dv, 0x8D4), U32(dv, 0x8D8), U32(0x360DEC, 0), U32(0x360DBC, 0));
    U32(0x360DBC, 0) = 0xFFFFFFFFu;
    return 0;
}

/* ver decomp.h (xb_ea): camino lento (alias, registros de dispositivo, direcciones malas); antes iba en línea en cada acceso a memoria del código elevado (ocupaba varios MB) */
/* Perfil del camino lento (censo.on): accesos por tipo y quién llama (xk_ea_volcar). */
unsigned long long xk_ea_alias, xk_ea_mmio, xk_ea_otro, xk_ea_espejo; static struct { uintptr_t ra; unsigned long long n; } xk_ea_h[64];
static inline void xk_ea_ra(uintptr_t ra) { unsigned h = (unsigned)((ra >> 1) * 2654435761u) >> 26, t; for (t = 0; t < 64; t++, h = (h + 1) & 63u) { if (xk_ea_h[h].ra == ra) { xk_ea_h[h].n++; return; } if (!xk_ea_h[h].ra) { xk_ea_h[h].ra = ra; xk_ea_h[h].n = 1; return; } } }
unsigned long long xk_h_n, xk_h_us; static struct { uintptr_t ra; unsigned long long n; } xk_h2_t[32];
void xk_h_ra2(uintptr_t ra) { unsigned h = (unsigned)((ra >> 1) * 2654435761u) >> 27, t; for (t = 0; t < 32; t++, h = (h + 1) & 31u) { if (xk_h2_t[h].ra == ra) { xk_h2_t[h].n++; return; } if (!xk_h2_t[h].ra) { xk_h2_t[h].ra = ra; xk_h2_t[h].n = 1; return; } } }
static struct { uintptr_t ra; unsigned long long n; } xk_h_t[32];
void xk_h_ra(uintptr_t ra) { unsigned h = (unsigned)((ra >> 1) * 2654435761u) >> 27, t; xk_h_n++; for (t = 0; t < 32; t++, h = (h + 1) & 31u) { if (xk_h_t[h].ra == ra) { xk_h_t[h].n++; return; } if (!xk_h_t[h].ra) { xk_h_t[h].ra = ra; xk_h_t[h].n = 1; return; } } }
void xk_ea_volcar(void (*lg)(const char *, ...), uintptr_t base_ref)
{
    int j, k, b; char sb[500]; int so;
    lg("EALENTO alias=%llu mmio=%llu otros=%llu (base xk_ea=%lX)", xk_ea_alias, xk_ea_mmio, xk_ea_otro, (unsigned long)base_ref);
    so = 0; sb[0] = 0;
    for (j = 0; j < 8; j++) { b = -1; for (k = 0; k < 64; k++) if (xk_ea_h[k].ra && (b < 0 || xk_ea_h[k].n > xk_ea_h[b].n)) b = k; if (b < 0 || !xk_ea_h[b].n) break; so += snprintf(sb + so, 60, " %lX:%llu", (unsigned long)xk_ea_h[b].ra, xk_ea_h[b].n); xk_ea_h[b].n = 0; }
    lg("EALENTO callers%s", sb);
    { char hb[420]; int ho = 0; for (j = 0; j < 8; j++) { b = -1; for (k = 0; k < 32; k++) if (xk_h_t[k].ra && (b < 0 || xk_h_t[k].n > xk_h_t[b].n)) b = k; if (b < 0 || !xk_h_t[b].n) break; ho += snprintf(hb + ho, 50, " %lX:%llu", (unsigned long)xk_h_t[b].ra, xk_h_t[b].n); xk_h_t[b].n = 0; } lg("PRINTF llamadas=%llu tiempo=%llu ms callers%s", xk_h_n, xk_h_us / 1000u, hb); ho = 0; for (j = 0; j < 8; j++) { b = -1; for (k = 0; k < 32; k++) if (xk_h2_t[k].ra && (b < 0 || xk_h2_t[k].n > xk_h2_t[b].n)) b = k; if (b < 0 || !xk_h2_t[b].n) break; ho += snprintf(hb + ho, 50, " %lX:%llu", (unsigned long)xk_h2_t[b].ra, xk_h2_t[b].n); xk_h2_t[b].n = 0; } lg("SPRINTF-ENVOLTORIO callers%s", hb); }
}
uintptr_t __attribute__((noinline)) xb_ea_lento(uintptr_t a)
{
    if (a >= 0xF0000000u && a < 0xF4000000u) { xk_ea_alias++; xk_ea_ra((uintptr_t)__builtin_return_address(0)); a &= 0x03FFFFFFu; }
    else if (a >= 0x7D000000u && (a & 0x7FFFFFFFu) >= 0x7D000000u) xk_ea_mmio++;
    else xk_ea_otro++;     /* alias de la RAM con escritura combinada (0xF0000000) */
    a &= 0x7FFFFFFFu;
    if (a >= 0x04000000u) {
        __sync_synchronize();     /* el vigilante de la GPU (otro hilo) lee PUT y luego las palabras del búfer: las escrituras previas del juego tienen que ser visibles antes que el registro */
        XB_PUNTO_MMIO();          /* las esperas activas del juego sondean registros de dispositivo: ahí también avanza el reloj/ISR */
        if (__builtin_expect(a < 0x7D000000u, 0)) xb_ea_malo(a);      /* dirección de juego fuera de la RAM y de los registros de dispositivo (basura, p. ej. un float usado como puntero): se anota */
        uintptr_t o = (a >= 0x7D000000u) ? (a - 0x7D000000u) & 0x1FFFFFFu : 0;     /* 0xFD000000 → desplazamiento 0 (a ya sin el bit alto: 0xFD… → 0x7D…) */
        if (o >= 0x1000000u) o = 0x1000000u + (o & 0xFFFFFu);                      /* APU, AC97, USB…: ventana ficticia común de 1 MB (la memoria de la Vita va justa) */
        if (a >= 0x7D800000u && a < 0x7DA00000u && (a & 0xFFFFu) == 0x44u) {      /* canal PFIFO de usuario: GET */
            /* Antes GET devolvía siempre PUT (de cuando la GPU se vaciaba en el mismo hilo). Con el hilo de GPU el juego creía que la GPU iba al día
             * y reescribía órdenes que aún no había leído: la GPU leía mezclas rotas (dibujos basura, saltos a 0x13C, C2 al final de la vuelta, 16-nov).
             * Ahora, con el hilo de GPU, el juego ve la posición real (la escribe el hilo de GPU en +0x44). get_real.off vuelve a lo anterior. */
            extern int xk_gpu_en_hilo(void); static int gr_ = -1;
            if (gr_ < 0) { gr_ = xk_bandera("ux0:data/burnout3/get_real.on"); }      /* APAGADO por defecto (16-nov): con GET real la función que hace sitio en la cola (351C80) acababa dejando el cursor [0x35DA40] con basura (52008/53BA8) y el juego se bloqueaba; con GET = PUT, 8 min y 10.000 fotogramas sin fallos */
            if (!gr_ || !xk_gpu_en_hilo()) o -= 4;
        }
        return (uintptr_t)xb_mmio + o;
    }
    return XB + a;
}

