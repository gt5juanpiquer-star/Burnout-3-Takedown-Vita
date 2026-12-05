/*
 * host_simbolos.c — SOLO para el banco del Mac (b3host, tools/host/build.py): versiones reales (no en línea) de las llamadas de la
 * Vita que algunos ficheros declaran por su cuenta con «extern» (diagnósticos y pruebas), y tablas que solo existen en la Vita.
 * Mismas rutas que plat.h: ux0:data/burnout3/… → DIR_DATOS.
 */
#include <stdint.h>
#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include <fcntl.h>
#include <time.h>
#include <stdlib.h>
static void ruta_(const char *r, char *b, size_t n) { const char *q = strstr(r, "burnout3/"); snprintf(b, n, "%s%s", DIR_DATOS, q ? q + 9 : r); }
int sceIoGetstat(const char *r, void *st) { char b[512]; (void)st; ruta_(r, b, sizeof b); return access(b, F_OK) == 0 ? 0 : -1; }
int sceIoOpen(const char *r, int fl, int modo) { char b[512]; int f = 0; ruta_(r, b, sizeof b);
    if ((fl & 3) == 1) f = O_WRONLY; else if ((fl & 3) == 2 || (fl & 3) == 3) f = O_RDWR;
    if (fl & 0x0200) f |= O_CREAT; if (fl & 0x0400) f |= O_TRUNC; if (fl & 0x0100) f |= O_APPEND; return open(b, f, modo ? modo : 0644); }
int sceIoWrite(int fd, const void *d, unsigned n) { return (int)write(fd, d, n); }
int sceIoClose(int fd) { return close(fd); }
unsigned long long sceKernelGetSystemTimeWide(void) { struct timespec t; clock_gettime(CLOCK_MONOTONIC, &t); return (unsigned long long)t.tv_sec * 1000000ull + (unsigned long long)t.tv_nsec / 1000ull; }
const uint32_t xb_cov_dir[16384];      /* en la Vita: número de cobertura → dirección; aquí vacía (solo la usan diagnósticos) */
void *memalign(size_t a, size_t n) { void *p = 0; if (a < sizeof(void *)) a = sizeof(void *); return posix_memalign(&p, a, n) ? 0 : p; }

/* (27-nov) banco del Mac: variables y cronómetros que solo define el código de la Vita (débiles: la Vita no compila este fichero) */
__attribute__((weak)) volatile unsigned long long xk_fot_t0, xk_poll_t0, xk_cesion_us, xk_cesion_n;
__attribute__((weak)) volatile unsigned int xk_rf;
__attribute__((weak)) int xk_rf_on = 0;
__attribute__((weak)) float xk_rf_por_us = 1.0f;
__attribute__((weak)) unsigned long long xk_cr_t(void) { return 0; }
__attribute__((weak)) void xk_cr(int id, const char *n, unsigned long long t0) { (void)id; (void)n; (void)t0; }
__attribute__((weak)) int xk_rf_activo(void) { return 0; }
__attribute__((weak)) void xk_rf_calibra(void) {}
__attribute__((weak)) int xk_gp_on = 0;
