/*
 * boot_shims_wma.c — decodificador WMA del XDK (XWmaFileMediaObject, sección WMADEC) sobre el FFmpeg mínimo del anfitrión.
 * El objeto del juego sigue siendo el original (fn_00301D76 & co): solo el paso "decodificar un paquete de salida" (fn_0030121B)
 * se atiende aquí. El flujo ASF le llega al decodificador del XDK por una función del juego (self+0x48, contexto self+0x4C;
 * (ctx, desplazamiento, bytes, &puntero) → bytes), que solo sirve datos hacia delante dentro de la ventana que el juego va cargando
 * del .xwb. Aquí se captura lo que el decodificador original lee de la cabecera (fn_001CE650 → wma_cap) y el resto se va trayendo
 * de la misma función a un búfer propio (wma_host), que FFmpeg (xwma.c, modo progresivo) decodifica.
 */
#ifndef __vita__
#include <stdint.h>
void wma_cap(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t r) { (void)a; (void)b; (void)c; (void)d; (void)r; }
void wma_post(uint32_t a, uint32_t b) { (void)a; (void)b; }
int wma_nativo(uint32_t a, uint32_t b) { (void)a; (void)b; return 0; }
void wma_olvidar(uint32_t a) { (void)a; }
unsigned b3_c97E0, b3_cEBA0;
#else
#include <stdint.h>
#include <string.h>
#include <stdlib.h>
#include <stdio.h>

#include "decomp/decomp.h"
#include "xespacio.h"
#include "xwma.h"

extern void boot_log(const char *, ...);
extern uint32_t xk_NtSetEvent(uint32_t h, uint32_t pprev);

#define WMA_MAX 8
#define CAB_MAX 0x4000
typedef struct {
    uint32_t ctx, self;
    uint8_t cab[CAB_MAX]; uint32_t cab_n;       /* lo leído de la cabecera por el decodificador original */
    uint8_t *asf; uint64_t total; uint32_t have; /* búfer del ASF completo y bytes ya traídos */
    XWma *w; int ch, rate;
    uint64_t frames; int silencio, roto;
    int16_t *an; volatile uint32_t an_wr, an_rd; volatile int an_fin;      /* anillo de PCM adelantado por el hilo auxiliar (wma_hilo): un escritor (hilo), un lector (juego) */
    char src[256]; long src_pos; int disco;
    volatile int leyendo, abrir;      /* 19-nov: el hilo auxiliar abre y lee el fichero FUERA del candado (leyendo protege t de liberar) */
    FILE *fd;      /* 16-nov: el resto de la canción lo lee el hilo auxiliar por trozos (leerla entera al empezar bloqueaba el juego unos segundos) */      /* fichero y posición de la canción en el disco: se lee entera sin depender del anillo del juego */
} wt_t;
static wt_t *wt[WMA_MAX];

typedef uint32_t (*cbf)(uint32_t ctx, uint32_t off, uint32_t n, uint32_t pp);
static const uint8_t guid_props[16] = { 0xA1, 0xDC, 0xAB, 0x8C, 0x47, 0xA9, 0xCF, 0x11, 0x8E, 0xE4, 0x00, 0xC0, 0x0C, 0x20, 0x53, 0x65 };

static wt_t *de_ctx(uint32_t ctx, int crear)
{
    int k, libre = -1;
    for (k = 0; k < WMA_MAX; k++) { if (wt[k] && wt[k]->ctx == ctx) return wt[k]; if (!wt[k] && libre < 0) libre = k; }
    if (!crear || libre < 0) return 0;
    wt[libre] = calloc(1, sizeof(wt_t));
    if (wt[libre]) wt[libre]->ctx = ctx;
    return wt[libre];
}
/* ---- decodificación adelantada en el núcleo auxiliar: FFmpeg costaba ~3 ms por paquete en el hilo principal (2 paquetes por fotograma) ---- */
#include <psp2/kernel/threadmgr.h>
#include <psp2/io/stat.h>
#include <psp2/kernel/processmgr.h>
static uint64_t wus(void) { return sceKernelGetProcessTimeWide(); }      /* cronómetros WMATIEMPO (19-nov: parón de >1 s al cambiar de canción) */
static uint64_t wma_t_orig;
#define AN_CAP 32768u      /* fotogramas (potencia de 2): ~0,7 s a 44,1 kHz */
#define AN_TROZO 1024
static SceUID wma_mtx = -1; static int wma_hilo_on = -1;
static void wma_lock(void) { if (wma_mtx >= 0) sceKernelLockMutex(wma_mtx, 1, NULL); }
static void wma_unlock(void) { if (wma_mtx >= 0) sceKernelUnlockMutex(wma_mtx, 1); }
static void liberar(wt_t **pt)
{
    wt_t *t = *pt;
    if (!t) return;
    for (;;) { wma_lock(); if (!t->leyendo) break; wma_unlock(); sceKernelDelayThread(1000); }
    if (t->w) xwma_close(t->w);
    if (t->fd) fclose(t->fd);
    free(t->an); free(t->asf); free(t); *pt = 0;
    wma_unlock();
}
static int wma_hilo(SceSize n_, void *a_)
{
    static int16_t tmp[AN_TROZO * 2];
    (void)n_; (void)a_;
    { extern void xk_hilo_rol(const char *, int); xk_hilo_rol("wma", 2); }
    for (;;) {
        int k, hecho = 0;
        for (k = 0; k < WMA_MAX; k++) {
            wt_t *t; int n, ch; uint32_t i, w;
            wma_lock();
            t = wt[k];
            if (t && t->disco && !t->roto && (t->abrir || (t->fd && t->have < t->total))) {      /* apertura y lectura del disco por trozos de 64 KB, sin el candado */
                t->leyendo = 1; wma_unlock();
                if (t->abrir) { uint64_t q0_ = wus(); FILE *f = fopen(t->src, "rb"); if (f) setvbuf(f, NULL, _IONBF, 0);      /* sin búfer de newlib: 3,9 → 12,8 MB/s (banco_sd) */
                    if (f && fseek(f, t->src_pos + (long)t->have, SEEK_SET)) { fclose(f); f = 0; }
                    t->fd = f; t->abrir = 0; if (!f) { t->roto = 1; boot_log("WMA hilo: no se abre '%s'", t->src); } else boot_log("WMATIEMPO abrir fichero %llu us (hilo)", (unsigned long long)(wus() - q0_)); }
                if (t->fd && t->have < t->total) {
                    uint32_t q = (uint32_t)(t->total - t->have); size_t r; if (q > 0x10000u) q = 0x10000u;
                    r = fread(t->asf + t->have, 1, q, t->fd);
                    wma_lock();
                    if (r > 0) t->have += (uint32_t)r;
                    if (r < q) { boot_log("WMA host: fin de lectura del disco en %u de %llu bytes", t->have, (unsigned long long)t->total); t->total = t->have; }
                    if (t->w) xwma_prog_avail(t->w, t->have);
                    if (t->have >= t->total) { fclose(t->fd); t->fd = 0; }
                } else wma_lock();
                if (!t->w && !t->roto && (t->have >= 0x80000 || t->have >= t->total)) {      /* 512 KB o el fichero entero, como la lectura síncrona anterior (con 80 KB el audio de movie.xwb se cortaba y la carga no acababa) */      /* FFmpeg se abre aquí, no en el hilo del juego */
                    uint64_t q0_ = wus(); t->w = xwma_open_prog(t->asf, (size_t)t->total, t->have);
                    if (t->w) { xwma_info(t->w, &t->rate, &t->ch); boot_log("WMA hilo: abierto, %d Hz, %d canales, disponibles %u (%llu us)", t->rate, t->ch, t->have, (unsigned long long)(wus() - q0_)); }
                    else { t->roto = 1; boot_log("WMA hilo: FFmpeg no abre el ASF (disponibles %u)", t->have); }
                }
                t->leyendo = 0; hecho = 1;
            }
            if (t && t->w && t->disco && !t->roto && !t->an_fin && (t->ch == 1 || t->ch == 2) && (t->have >= t->total || t->have >= xwma_prog_leido(t->w) + 0x10000u)) {
                if (!t->an) t->an = malloc(AN_CAP * 2 * sizeof(int16_t));
                if (t->an && AN_CAP - (t->an_wr - t->an_rd) >= AN_TROZO) {
                    ch = t->ch; n = xwma_read(t->w, tmp, AN_TROZO);
                    if (n < AN_TROZO && t->have >= t->total) t->an_fin = 1;      /* corto por falta de datos leídos ≠ fin */
                    if (n > 0) { w = t->an_wr; for (i = 0; i < (uint32_t)n; i++) memcpy(t->an + (size_t)((w + i) & (AN_CAP - 1)) * ch, tmp + (size_t)i * ch, 2u * ch); t->an_wr = w + (uint32_t)n; hecho = 1; }
                }
            }
            wma_unlock();
        }
        if (!hecho) sceKernelDelayThread(4000);
    }
    return 0;
}
static void wma_hilo_arranca(void)
{
    SceUID h;
    if (wma_hilo_on >= 0) return;
    wma_hilo_on = 1;
    wma_mtx = sceKernelCreateMutex("b3_wma", 0, 0, NULL);
    h = sceKernelCreateThread("b3_wma", wma_hilo, 0xB4, 0x40000, 0, 0, NULL);
    if (wma_mtx < 0 || h < 0 || sceKernelStartThread(h, 0, NULL) < 0) { wma_hilo_on = 0; boot_log("WMA hilo: no arranca (mtx=%X h=%X)", (unsigned)wma_mtx, (unsigned)h); }
    else boot_log("WMA hilo: decodificación adelantada en el núcleo auxiliar");
}
/* lee fr fotogramas: primero del anillo adelantado y, si no alcanza, decodifica el resto aquí mismo (con el candado, el hilo no toca el decodificador) */
static int wma_leer(wt_t *t, int16_t *o, int fr)
{
    int n = 0, ch = t->ch, vuelta;
    wma_hilo_arranca();
    if (!wma_hilo_on) return xwma_read(t->w, o, fr);
    for (vuelta = 0; vuelta < 2 && n < fr; vuelta++) {
        if (vuelta) wma_lock();
        if (t->an) { uint32_t r = t->an_rd, d = t->an_wr - r, i; if (d > (uint32_t)(fr - n)) d = (uint32_t)(fr - n);
            for (i = 0; i < d; i++) memcpy(o + (size_t)(n + (int)i) * ch, t->an + (size_t)((r + i) & (AN_CAP - 1)) * ch, 2u * ch);
            t->an_rd = r + d; n += (int)d; }
        if (vuelta) {
            if (n < fr && !t->an_fin && (t->have >= t->total || t->have >= xwma_prog_leido(t->w) + 0x10000u)) { int q = fr - n, m = xwma_read(t->w, o + (size_t)n * ch, q); static unsigned nc; if (m > 0) n += m; if (m < q && t->have >= t->total) t->an_fin = 1; if (nc++ < 5 || (nc % 200) == 0) boot_log("WMA hilo: anillo corto, %d fotogramas decodificados en el llamador (#%u)", m, nc); }
            wma_unlock();
        }
    }
    return n;
}

/* ---- llamada desde fn_001CE650 al terminar: copia a la captura lo que se sirvió ---- */
void wma_cap(uint32_t ctx, uint32_t off, uint32_t n, uint32_t datos, uint32_t r)
{
    wt_t *t;
    if (!r || !datos) return;
    if (off == 0 && r >= 16) { int k; for (k = 0; k < WMA_MAX; k++) if (wt[k] && wt[k]->ctx == ctx) liberar(&wt[k]); }   /* una lectura desde 0: flujo nuevo */
    t = de_ctx(ctx, 1);
    if (!t || t->asf) return;
    if (off == 0 && r >= 16 && U32(ctx, 0x14)) {      /* inicio de flujo: el anillo del juego (ctx+0x14) aún guarda desde 0 el primer trozo del fichero, con la cabecera entera (el decodificador salta partes) */
        memcpy(t->cab, xb_ptr(U32(ctx, 0x14)), CAB_MAX);
        t->cab_n = CAB_MAX;
        { extern int xk_origen_lectura(uint32_t, char *, int, long *); long pos = 0; char ruta[256];
          if (xk_origen_lectura(U32(ctx, 0x14), ruta, sizeof ruta, &pos)) { strcpy(t->src, ruta); t->src_pos = pos; boot_log("WMA host: la canción está en '%s' desde %ld", ruta, pos); } }
        boot_log("WMA host: instantánea de la cabecera ASF (ctx=%X anillo=%X)", ctx, U32(ctx, 0x14));
    }
    (void)n;
}

/* trae del anillo del juego (ctx+0x14, 0x40000 bytes; el desplazamiento d está en el índice d & 0x3FFFF) todo lo que ya esté cargado desde t->have:
 * la ventana válida es [ctx+0, ctx+0+ctx+0x10); lo anterior puede haberse pisado */
static void bombear(wt_t *t, uint32_t ctx)
{
    uint32_t base = U32(ctx, 0), rem = U32(ctx, 0x10), ring = U32(ctx, 0x14), fin = base + rem, d;
    const uint8_t *r = ring ? (const uint8_t *)xb_ptr(ring) : 0;
    if (!r || t->roto || t->disco) return;
    if (fin > t->total) fin = (uint32_t)t->total;
    if (fin <= t->have) return;
    if (fin - t->have > 0x40000 || (fin > 0x40000 && t->have < fin - 0x40000)) { t->roto = 1; boot_log("WMA host: datos perdidos del anillo (have=%u ventana=%u..%u)", t->have, base, fin); return; }
    for (d = t->have; d < fin; d++) t->asf[d] = r[d & 0x3FFFF];
    t->have = fin;
}

static int preparar(wt_t *t, uint32_t ctx)
{
    if (!t->asf) {
        uint64_t hs = 0, tam = 0; uint32_t i;
        if (t->cab_n < 30) return 0;
        memcpy(&hs, t->cab + 16, 8);
        if (hs < 30 || hs + 50 > t->cab_n) { boot_log("WMA host: cabecera ASF de %llu bytes fuera de la instantánea", (unsigned long long)hs); return 0; }
        for (i = 30; i + 24 <= hs; ) {
            uint64_t sz; memcpy(&sz, t->cab + i + 16, 8);
            if (!memcmp(t->cab + i, guid_props, 16) && i + 48 <= hs) memcpy(&tam, t->cab + i + 40, 8);
            if (sz < 24) break;
            i += (uint32_t)sz;
        }
        if (tam < hs || tam > 0x8000000) { boot_log("WMA host: tamaño ASF inválido %llu", (unsigned long long)tam); return 0; }
        t->asf = malloc((size_t)tam);
        if (!t->asf) return 0;
        memcpy(t->asf, t->cab, t->cab_n);
        t->have = t->cab_n; t->total = tam;
        wma_hilo_arranca();
        if (t->src[0] && wma_hilo_on) { t->disco = 1; t->abrir = 1; boot_log("WMA host: ASF %llu bytes, cabecera %llu: el hilo auxiliar abre y lee la canción", (unsigned long long)tam, (unsigned long long)hs); return 0; }
    }
    if (t->disco && wma_hilo_on) return t->w != 0 && !t->roto;      /* lo prepara el hilo auxiliar */
    bombear(t, ctx);
    if (!t->w) {
        if (t->have < 0x8000 && t->have < t->total) return 0;      /* espera a tener datos para que FFmpeg sondee el flujo */
        { uint64_t q0_ = wus(); t->w = xwma_open_prog(t->asf, (size_t)t->total, t->have); boot_log("WMATIEMPO FFmpeg abrir %llu us", (unsigned long long)(wus() - q0_)); }
        if (!t->w) { { extern int xwma_error; static unsigned ne; if (ne++ < 3) boot_log("WMA host: FFmpeg no abre el ASF (disponibles %u, error %d, cabecera: %02X %02X %02X %02X %02X %02X %02X %02X)", t->have, xwma_error, t->asf[0], t->asf[1], t->asf[2], t->asf[3], t->asf[4], t->asf[5], t->asf[6], t->asf[7]); } return 0; }
        xwma_info(t->w, &t->rate, &t->ch);
        boot_log("WMA host: abierto, %d Hz, %d canales, disponibles %u", t->rate, t->ch, t->have);
    }
    return 1;
}

/* Al final de fn_0030121B(self, paquete): el decodificador original ya ha avanzado su estado y entregado sus ceros; aquí se sustituyen por el PCM de FFmpeg */
void wma_post(uint32_t self, uint32_t pkt)
{
    uint32_t ctx = U32(self, 0x4C), bytes = U32(pkt, 4), pc = U32(pkt, 8);
    wt_t *t;
    int16_t *o = (int16_t *)xb_ptr(U32(pkt, 0));
    int fr, n = 0, ch;
    uint64_t q0_ = wus();
    { static unsigned no_; if (wma_t_orig && no_++ < 40) boot_log("WMATIEMPO decodificador original %llu us", (unsigned long long)(q0_ - wma_t_orig)); wma_t_orig = 0; }
    t = de_ctx(ctx, 1);
    if (!t) return;
    t->self = self;
    if (!preparar(t, ctx) || t->roto) return;
    ch = t->ch;
    fr = (int)(pc ? U32(pc, 0) / (2u * (uint32_t)ch) : bytes / (2u * (uint32_t)ch));
    { uint32_t dst = U32(pkt, 0); if (dst < 0x00800000u && dst) { static unsigned nl; if (nl++ < 5) boot_log("WMA: destino en memoria estática buf=%X fr=%d", dst, fr); } }
    { uint32_t dst = U32(pkt, 0); if (dst < 0x00010000u || dst >= 0x04000000u || (uint64_t)dst + (uint64_t)fr * 2u * (uint32_t)ch > 0x04000000u || fr < 0 || fr > 0x40000) { static unsigned ng; if (ng++ < 10) boot_log("WMA GUARDA: paquete con destino/tamaño inválido pkt=%X buf=%X bytes=%X pc=%X [pc]=%X fr=%d ch=%d", pkt, dst, bytes, pc, pc ? U32(pc, 0) : 0, fr, ch); return; } }
    bombear(t, ctx);
    if (t->have >= xwma_prog_leido(t->w) + 0x10000 || t->have >= t->total) {
        xwma_prog_avail(t->w, t->have);
        n = t->disco ? wma_leer(t, o, fr) : xwma_read(t->w, o, fr);
        if (n < 0) n = 0;
    } else t->silencio++;
    if (n < fr) memset(o + (size_t)n * (size_t)ch, 0, (size_t)(fr - n) * 2u * (size_t)ch);
    t->frames += (uint64_t)n;
}


/* Sustituto completo de fn_0030121B cuando la canción entera está en memoria (t->disco): no se ejecuta el decodificador original (era ~25 % del hilo
 * principal) y el PCM sale directo de FFmpeg. Devuelve 1 si ha atendido el paquete (bytes escritos en *pc, estado 0 y evento señalado como el original). */
typedef uint32_t (*wma_f1_t)(uint32_t);
extern void fn_001D1891(void);
int wma_nativo(uint32_t self, uint32_t pkt)
{
    uint32_t ctx = U32(self, 0x4C), bytes = U32(pkt, 4), pc = U32(pkt, 8), ev = U32(pkt, 0x10), st = U32(pkt, 0xC), dst = U32(pkt, 0);
    wt_t *t; int16_t *o; int fr, n, ch;
    t = de_ctx(ctx, 0);
    if (t && t->disco && !t->roto && !t->w && wma_hilo_on) {      /* (4-dic) el hilo auxiliar aún abre la canción (lee 512 KB, unas decenas de ms): se le espera. Antes se servía silencio y el juego,
                                                                    * que llena la cola del flujo en pausa antes de arrancar un vídeo, metía ≈1,1 s de silencio delante: el sonido de los vídeos iba atrasado */
        uint64_t e0_ = wus(); int listo_ = 0;
        while (wus() - e0_ < 1000000u) { wma_lock(); listo_ = t->w != 0 || t->roto; wma_unlock(); if (listo_) break; sceKernelDelayThread(1000); }
        { static unsigned ne_; if (ne_++ < 20) boot_log("WMA nativo: espera a que se abra la canción %llu us (%s)", (unsigned long long)(wus() - e0_), listo_ ? "lista" : "sigue sin abrir"); }
    }
    if (t && t->disco && !t->roto && !t->w && wma_hilo_on) {      /* sigue sin abrirse al cabo de 1 s: silencio nativo, sin ejecutar el decodificador original */
        if (dst < 0x00010000u || dst >= 0x04000000u || bytes > 0x100000u || (uint64_t)dst + bytes > 0x04000000u) return 0;
        memset(xb_ptr(dst), 0, bytes);
        if (pc) U32(pc, 0) = bytes;
        if (ev) ((wma_f1_t)fn_001D1891)(ev);
        if (st) U32(st, 0) = 0;
        { static unsigned ns_; if (ns_++ < 20) boot_log("WMA nativo: silencio mientras se abre la canción (#%u)", ns_); }
        return 1;
    }
    if (!t || !t->w || t->roto || !t->disco) { wma_t_orig = wus(); return 0; }
    ch = t->ch;
    if (ch < 1 || dst < 0x00010000u || dst >= 0x04000000u) return 0;
    fr = (int)(bytes / (2u * (uint32_t)ch));
    if (fr < 0 || fr > 0x40000 || (uint64_t)dst + (uint64_t)fr * 2u * (uint32_t)ch > 0x04000000u) return 0;
    o = (int16_t *)xb_ptr(dst);
    t->self = self;
    { uint64_t q0_ = wus(); n = wma_leer(t, o, fr); q0_ = wus() - q0_; if (q0_ > 3000) { static unsigned nl_; if (nl_++ < 60) boot_log("WMATIEMPO wma_nativo lento %llu us (n=%d)", (unsigned long long)q0_, n); } }
    if (n < 0) n = 0;
    if (n < fr) memset(o + (size_t)n * (size_t)ch, 0, (size_t)(fr - n) * 2u * (size_t)ch);
    t->frames += (uint64_t)n;
    if (pc) U32(pc, 0) = t->an_fin ? (uint32_t)n * 2u * (uint32_t)ch : bytes;      /* paquete corto solo al final de verdad (si no, el juego da el flujo por terminado) */
    if (ev) ((wma_f1_t)fn_001D1891)(ev);
    if (st) U32(st, 0) = 0;
    { static unsigned np; if (np++ < 3 || (np % 500) == 0) boot_log("WMA nativo #%u: %d/%d fotogramas (%d canales)", np, n, fr, ch); }
    return 1;
}

void wma_olvidar(uint32_t self)
{
    int k;
    for (k = 0; k < WMA_MAX; k++) if (wt[k] && wt[k]->self == self) liberar(&wt[k]);
}

unsigned b3_c97E0, b3_cEBA0;

#endif
