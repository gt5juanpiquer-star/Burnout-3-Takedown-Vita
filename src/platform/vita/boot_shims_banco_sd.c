/*
 * boot_shims_banco_sd.c — banco de lectura de la tarjeta (microSD en SD2Vita), solo con ux0:data/burnout3/banco_sd.on.
 * Separa el límite físico (tarjeta + adaptador) de cómo lee el juego: lectura secuencial por sceIoRead con bloques de
 * 4 KB a 4 MB, fread de newlib, lecturas a saltos de 4 KB y 64 KB, coste de abrir y de mover la posición, y dos hilos a la
 * vez. Cada prueba lee una zona que no se ha leído antes (sin caché) de ficheros grandes que ya están en la tarjeta.
 * Solo lee; no escribe nada. Resultado en el registro: líneas BANCOSD.
 */
#ifdef __vita__
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <psp2/io/fcntl.h>
#include <psp2/io/stat.h>
#include <psp2/kernel/threadmgr.h>
#include <psp2/kernel/processmgr.h>

extern void boot_log(const char *, ...);
#define D "ux0:data/burnout3/"
static uint64_t ahora(void) { return sceKernelGetProcessTimeWide(); }
static uint8_t *bsd_buf;

/* lee 'total' bytes de 'ruta' desde 'off' en bloques de 'bloque'; devuelve µs (0 si falla) */
static uint64_t leer_io(const char *ruta, int64_t off, uint32_t total, uint32_t bloque, uint8_t *buf)
{
    SceUID fd = sceIoOpen(ruta, SCE_O_RDONLY, 0); uint64_t t0; uint32_t h = 0;
    if (fd < 0) return 0;
    sceIoLseek(fd, off, SCE_SEEK_SET);
    t0 = ahora();
    while (h < total) { int r = sceIoRead(fd, buf, bloque); if (r <= 0) break; h += (uint32_t)r; }
    t0 = ahora() - t0; sceIoClose(fd);
    return h >= total ? t0 : 0;
}
static void linea(const char *que, uint32_t total, uint64_t us)
{
    if (!us) { boot_log("BANCOSD %-34s FALLO", que); return; }
    boot_log("BANCOSD %-34s %6.2f MB/s  (%u KB en %llu ms)", que, (double)total / (double)us * 1e6 / 1048576.0, total >> 10, (unsigned long long)(us / 1000));
}

struct par { const char *ruta; int64_t off; uint32_t total; uint8_t *buf; volatile uint64_t us; };
static int hilo_lee(SceSize n, void *a) { struct par *p = *(struct par **)a; (void)n; p->us = leer_io(p->ruta, p->off, p->total, 1u << 20, p->buf); return sceKernelExitDeleteThread(0); }

void banco_sd(void)
{
    SceIoStat st; uint32_t M = 8u << 20; int i;
    if (sceIoGetstat(D "banco_sd.on", &st) < 0) return;
    bsd_buf = malloc(4u << 20);
    if (!bsd_buf) { boot_log("BANCOSD sin memoria"); return; }
    boot_log("BANCOSD inicio (solo lectura; zonas no leídas antes)");

    {   /* 1. secuencial por sceIoRead: 8 MB por tamaño de bloque, cada uno en una zona nueva */
        static const uint32_t bl[] = { 4u << 10, 16u << 10, 64u << 10, 128u << 10, 256u << 10 };
        char q[64];
        for (i = 0; i < 5; i++) { snprintf(q, sizeof q, "secuencial sceIoRead %4u KB", bl[i] >> 10); linea(q, M, leer_io(D "choque_A.bin", (int64_t)i * M, M, bl[i], bsd_buf)); }
        linea("secuencial sceIoRead 1024 KB", M, leer_io(D "choque_B.bin", 0, M, 1u << 20, bsd_buf));
        linea("secuencial sceIoRead 4096 KB", M, leer_io(D "choque_B.bin", M, M, 4u << 20, bsd_buf));
        linea("relectura (caché) 1024 KB", M, leer_io(D "choque_B.bin", 0, M, 1u << 20, bsd_buf));
    }
    {   /* 2. fread de newlib (lo que usa el núcleo emulado para NtReadFile) */
        FILE *f = fopen(D "choque_mem.bin", "rb"); uint64_t t0; uint32_t h = 0;
        if (f) { t0 = ahora(); while (h < M) { size_t r = fread(bsd_buf, 1, 16u << 10, f); if (!r) break; h += (uint32_t)r; } t0 = ahora() - t0; fclose(f); linea("secuencial fread 16 KB", M, h >= M ? t0 : 0); }
        f = fopen(D "choque_mem.bin", "rb");
        if (f) { h = 0; fseek(f, (long)M, SEEK_SET); t0 = ahora(); while (h < M) { size_t r = fread(bsd_buf, 1, 128u << 10, f); if (!r) break; h += (uint32_t)r; } t0 = ahora() - t0; fclose(f); linea("secuencial fread 128 KB", M, h >= M ? t0 : 0); }
        f = fopen(D "choque_mem.bin", "rb");
        if (f) { h = 0; setvbuf(f, NULL, _IONBF, 0); fseek(f, (long)(2 * M), SEEK_SET); t0 = ahora(); while (h < M) { size_t r = fread(bsd_buf, 1, 128u << 10, f); if (!r) break; h += (uint32_t)r; } t0 = ahora() - t0; fclose(f); linea("secuencial fread 128 KB sin búfer", M, h >= M ? t0 : 0); }
    }
    {   /* 3. a saltos: posiciones aleatorias dentro de los bancos de música (82 MB) */
        static const struct { const char *r; uint32_t b, n; const char *q; } az[] = {
            { D "tracks/_EATrax1.xwb", 4u << 10, 512, "a saltos 4 KB (512 lecturas)" },
            { D "tracks/_EATrax0.xwb", 64u << 10, 128, "a saltos 64 KB (128 lecturas)" } };
        int k; uint32_t semilla = 0x1234567u;
        for (k = 0; k < 2; k++) {
            SceUID fd = sceIoOpen(az[k].r, SCE_O_RDONLY, 0); uint64_t t0; uint32_t j, h = 0;
            if (fd < 0) { linea(az[k].q, 1, 0); continue; }
            t0 = ahora();
            for (j = 0; j < az[k].n; j++) { semilla = semilla * 1664525u + 1013904223u; sceIoLseek(fd, (int64_t)((semilla >> 8) % (80u << 20)) & ~4095ll, SCE_SEEK_SET); if (sceIoRead(fd, bsd_buf, az[k].b) > 0) h += az[k].b; }
            t0 = ahora() - t0; sceIoClose(fd);
            linea(az[k].q, h, t0); boot_log("BANCOSD   -> %.2f ms por lectura", (double)t0 / az[k].n / 1000.0);
        }
    }
    {   /* 4. coste de abrir/cerrar y de mover la posición sin leer */
        uint64_t t0 = ahora(); int n = 0;
        for (i = 0; i < 50; i++) { SceUID fd = sceIoOpen(D "ovid/movie.xwb", SCE_O_RDONLY, 0); if (fd >= 0) { sceIoClose(fd); n++; } }
        boot_log("BANCOSD abrir+cerrar: %.2f ms (n=%d)", (double)(ahora() - t0) / (n ? n : 1) / 1000.0, n);
        {   SceUID fd = sceIoOpen(D "ovid/movie.xwb", SCE_O_RDONLY, 0);
            if (fd >= 0) { t0 = ahora(); for (i = 0; i < 1000; i++) sceIoLseek(fd, (int64_t)(i * 7919) * 4096 % (28 << 20), SCE_SEEK_SET); boot_log("BANCOSD mover posición: %.1f us", (double)(ahora() - t0) / 1000.0); sceIoClose(fd); }
        }
    }
    {   /* 5. dos hilos leyendo a la vez, bloques de 1 MB, 8 MB cada uno */
        static struct par a, b; struct par *pa = &a, *pb = &b; uint64_t t0; SceUID ha, hb;
        a.ruta = D "start_mem.bin"; a.off = 0; a.total = M; a.buf = bsd_buf; a.us = 0;
        b.ruta = D "start_mem.bin"; b.off = 32ll << 20; b.total = M; b.buf = malloc(1u << 20); b.us = 0;
        if (b.buf) {
            ha = sceKernelCreateThread("b3_bsd_a", hilo_lee, 0x40, 0x4000, 0, 0, NULL); hb = sceKernelCreateThread("b3_bsd_b", hilo_lee, 0x40, 0x4000, 0, 0, NULL);
            t0 = ahora(); sceKernelStartThread(ha, sizeof pa, &pa); sceKernelStartThread(hb, sizeof pb, &pb);
            while (!a.us || !b.us) { sceKernelDelayThread(2000); if (ahora() - t0 > 30000000ull) break; }
            t0 = ahora() - t0; linea("dos hilos a la vez (suma)", 2 * M, (a.us && b.us) ? t0 : 0);
            free(b.buf);
        }
    }
    free(bsd_buf); bsd_buf = 0;
    boot_log("BANCOSD fin");
}
#else
void banco_sd(void) {}
#endif

/* Relleno del segmento de código (19-nov). vita-elf-create necesita ~3,9 KB libres al final del segmento 0 (que se alinea a
 * 64 KB) para sus datos SCE; según el tamaño exacto del código ese hueco a veces no existe ("Cannot allocate 3928 bytes for SCE
 * data … segment 1 overlaps"). Si vuelve a pasar, cambiar B3_RELLENO_TXT (4096 ↔ 0) desplaza el final a otra página. */
#ifndef B3_RELLENO_TXT
#define B3_RELLENO_TXT 4096
#endif
#if B3_RELLENO_TXT > 0
__attribute__((used, aligned(4))) const unsigned char b3_relleno_txt[B3_RELLENO_TXT] = { 1 };
#endif
