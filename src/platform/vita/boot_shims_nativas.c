/*
 * boot_shims_nativas.c — funciones calientes del juego reescritas a mano en C nativo (perfil de la carrera, 1-nov).
 * Cada una sustituye a su versión elevada (movida a boot_lift_reemplazadas/) y conserva la dirección original en el
 * nombre y el orden exacto de las llamadas al comparador / efectos en memoria del juego.
 */
#include <stdint.h>
#include <string.h>

#include "decomp/decomp.h"
#include "xespacio.h"

/* intercambio de dos elementos de w bytes (el original no intercambia si son el mismo) */
static inline void qs_swap(uint32_t a, uint32_t b, uint32_t w)
{
    if (a == b) return;
    uint8_t *p = (uint8_t *)xb_ptr(a), *q = (uint8_t *)xb_ptr(b);
    if (!((a | b | w) & 3u)) {
        uint32_t *x = (uint32_t *)p, *y = (uint32_t *)q;
        for (uint32_t n = w >> 2; n; n--) { uint32_t t = *x; *x++ = *y; *y++ = t; }
    } else {
        for (uint32_t n = w; n; n--) { uint8_t t = *p; *p++ = *q; *q++ = t; }
    }
}

typedef int32_t (*qs_cmp_t)(uint32_t, uint32_t);

/* 0x00243800 — shortsort del qsort del CRT (eax = hi; lo, anchura, comparador en la pila): selección del máximo */
static void qs_corto(uint32_t hi, uint32_t lo, uint32_t w, qs_cmp_t c)
{
    while (hi > lo) {
        uint32_t mx = lo, p;
        for (p = lo + w; p <= hi; p += w)
            if (c(p, mx) > 0) mx = p;
        qs_swap(mx, hi, w);
        hi -= w;
    }
}
uint32_t fn_00243800(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    qs_corto(eax, a_s0, a_s1, XFN(qs_cmp_t, a_s2));
    return 0;
}

/* 0x00110ED0 nativo: -1 si la clave float de b es mayor que la de a; si no (iguales o NaN), 1 (nunca devuelve 0, como el original) */
static int32_t qs_cmp_110ED0(uint32_t a, uint32_t b) { return F32(b, 0) > F32(a, 0) ? -1 : 1; }

#ifdef __vita__
#include <psp2/io/stat.h>
#include <psp2/kernel/processmgr.h>
static int qs8_lento(void) { static int v_ = -1; static unsigned long long t_; unsigned long long a_ = sceKernelGetProcessTimeWide(); if (v_ < 0 || a_ - t_ > 2000000ull) { SceIoStat st_; t_ = a_; v_ = sceIoGetstat("ux0:data/burnout3/qsort_lento.on", &st_) >= 0; } return v_; }
#else
static int qs8_lento(void) { return 0; }
#endif
/* (22-nov) el mismo qsort especializado para la fase ancha (elementos de 8 bytes, comparador 0x110ED0 en línea, índices sobre el
 * puntero del anfitrión): idéntico paso a paso (mismas comparaciones e intercambios, mismo orden final); antes ~1,1 ms por fotograma
 * en carrera llamando al comparador por puntero. c(a, b) > 0  <=>  !(K(b) > K(a));  c nunca vale 0. */
static void qs8_110ED0(uint64_t *E, uint32_t num)
{
    int32_t lostk[30], histk[30], lo, hi, mid, loguy, higuy, size; int sp = 0;
#define K_(i) (*(const float *)(const void *)&E[i])
#define GT_(a, b) (!(K_(b) > K_(a)))      /* c(a, b) > 0 */
#define SW_(a, b) do { if ((a) != (b)) { uint64_t t_ = E[a]; E[a] = E[b]; E[b] = t_; } } while (0)
    lo = 0; hi = (int32_t)num - 1;
    for (;;) {
        size = hi - lo + 1;
        if (size <= 8) {
            int32_t h_ = hi;
            while (h_ > lo) { int32_t mx = lo, q; for (q = lo + 1; q <= h_; q++) if (GT_(q, mx)) mx = q; SW_(mx, h_); h_--; }
        } else {
            mid = lo + (size >> 1);
            if (GT_(lo, mid)) SW_(lo, mid);
            if (GT_(lo, hi)) SW_(lo, hi);
            if (GT_(mid, hi)) SW_(mid, hi);
            loguy = lo; higuy = hi;
            for (;;) {
                if (mid > loguy) { do { loguy++; } while (loguy < mid && !GT_(loguy, mid)); }
                if (mid <= loguy) { do { loguy++; } while (loguy <= hi && !GT_(loguy, mid)); }
                do { higuy--; } while (higuy > mid && GT_(higuy, mid));
                if (higuy < loguy) break;
                SW_(loguy, higuy);
                if (mid == higuy) mid = loguy;
            }
            higuy++;
            if (mid < higuy) { do { higuy--; } while (0); }      /* c == 0 nunca: el do/while baja una vez */
            if (mid >= higuy) { do { higuy--; } while (0); }
            if (higuy - lo >= hi - loguy) {
                if (lo < higuy) { lostk[sp] = lo; histk[sp] = higuy; sp++; }
                if (loguy < hi) { lo = loguy; continue; }
            } else {
                if (loguy < hi) { lostk[sp] = loguy; histk[sp] = hi; sp++; }
                if (lo < higuy) { hi = higuy; continue; }
            }
        }
        if (--sp < 0) return;
        lo = lostk[sp]; hi = histk[sp];
    }
#undef K_
#undef GT_
#undef SW_
}

/* 0x00243870 — qsort(base, num, anchura, comparador) del CRT de VC7.1 (mediana de tres, corte a 8 elementos, pila de 30) */
uint32_t fn_00243870(uint32_t base, uint32_t num, uint32_t w, uint32_t cmp)
{
    uint32_t lostk[30], histk[30], lo, hi, mid, loguy, higuy, size;
    int sp = 0;
    qs_cmp_t c;
    if (num < 2 || w == 0) return 0;
    if (cmp == 0x00110ED0u && w == 8u && !(base & 7u) && (base & 0x7FFFFFFFu) + (uint64_t)num * 8u <= 0x4000000u && !qs8_lento()) { qs8_110ED0((uint64_t *)xb_ptr(base & 0x7FFFFFFFu), num); return 0; }
    if (cmp == 0x00110ED0u) c = qs_cmp_110ED0;      /* comparador de la fase ancha de colisiones (unas 2.000 llamadas por paso de física): versión nativa en vez de la elevada */
    else c = XFN(qs_cmp_t, cmp);
    lo = base; hi = base + (num - 1) * w;
    for (;;) {
        size = (hi - lo) / w + 1;
        if (size <= 8) {
            qs_corto(hi, lo, w, c);
        } else {
            mid = lo + (size >> 1) * w;
            if (c(lo, mid) > 0) qs_swap(lo, mid, w);
            if (c(lo, hi) > 0) qs_swap(lo, hi, w);
            if (c(mid, hi) > 0) qs_swap(mid, hi, w);
            loguy = lo; higuy = hi;
            for (;;) {
                if (mid > loguy) {
                    do { loguy += w; } while (loguy < mid && c(loguy, mid) <= 0);
                }
                if (mid <= loguy) {
                    do { loguy += w; } while (loguy <= hi && c(loguy, mid) <= 0);
                }
                do { higuy -= w; } while (higuy > mid && c(higuy, mid) > 0);
                if (higuy < loguy) break;
                qs_swap(loguy, higuy, w);
                if (mid == higuy) mid = loguy;
            }
            higuy += w;
            if (mid < higuy) {
                do { higuy -= w; } while (higuy > mid && c(higuy, mid) == 0);
            }
            if (mid >= higuy) {
                do { higuy -= w; } while (higuy > lo && c(higuy, mid) == 0);
            }
            if ((int32_t)(higuy - lo) >= (int32_t)(hi - loguy)) {
                if (lo < higuy) { lostk[sp] = lo; histk[sp] = higuy; sp++; }
                if (loguy < hi) { lo = loguy; continue; }
            } else {
                if (loguy < hi) { lostk[sp] = loguy; histk[sp] = hi; sp++; }
                if (lo < higuy) { hi = higuy; continue; }
            }
        }
        if (--sp < 0) return 0;
        lo = lostk[sp]; hi = histk[sp];
    }
}

/* ESPCHK (tools/decomp/espchk.py on): pila desequilibrada al salir de una función elevada; se anota una vez por función */
void lf_espbad(const char *fn, int delta)
{
    extern void boot_log(const char *, ...); static const char *vistas[256]; static unsigned nv; unsigned q;
    for (q = 0; q < nv; q++) if (vistas[q] == fn) return;
    if (nv < 256) { vistas[nv++] = fn; boot_log("ESPBAD %s delta=%d", fn, delta); }
}

/* HIDOUT: registros que un llamado elevado deja modificados y el llamador usa después (salidas ocultas de LTCG); el llamador los pasa en la entrada y los recoge en la salida */
uint32_t xb_hi_xm6, xb_hi_xm7;
uint32_t xb_ho_ecx, xb_ho_edx, xb_ho_ebx, xb_ho_esi, xb_ho_edi, xb_ho_ebp;
