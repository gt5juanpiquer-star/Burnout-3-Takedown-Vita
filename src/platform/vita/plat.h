/*
 * plat.h — capa mínima para ejecutar b3boot en el Mac (XB_HOST): las llamadas de hilos/tiempo de la Vita
 * (sceKernel*) se sustituyen por pthread/POSIX con los mismos nombres. En la Vita no hace nada.
 */
#ifndef PLAT_H
#define PLAT_H
#if defined(XB_HOST) && !defined(__vita__)
#include <pthread.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <unistd.h>

typedef int SceUID;
#include <unistd.h>
#include <sys/stat.h>
typedef struct { int dummy; } SceIoStat;
static inline int sceIoGetstat(const char *r, SceIoStat *st) { const char *q = strstr(r, "burnout3/"); char b[512]; (void)st; snprintf(b, sizeof b, "%s%s", DIR_DATOS, q ? q + 9 : r); return access(b, F_OK) == 0 ? 0 : -1; }
static inline int sceIoRemove(const char *r) { const char *q = strstr(r, "burnout3/"); char b[512]; snprintf(b, sizeof b, "%s%s", DIR_DATOS, q ? q + 9 : r); return unlink(b); }
typedef unsigned SceSize;
#define SCE_KERNEL_CPU_MASK_USER_0 0x10000
#define SCE_KERNEL_CPU_MASK_USER_1 0x20000
#define SCE_KERNEL_CPU_MASK_USER_2 0x40000
#define XK_HILOS 1
/* ficheros de ux0:data/burnout3/ -> DIR_DATOS (mismo código de piloto automático / diagnóstico que la Vita) */
#include <fcntl.h>
#define SCE_O_RDONLY O_RDONLY
#define SCE_O_WRONLY O_WRONLY
#define SCE_O_CREAT O_CREAT
#define SCE_O_TRUNC O_TRUNC
#define SCE_O_APPEND O_APPEND
static inline SceUID sceIoOpen(const char *r, int fl, int modo) { const char *q = strstr(r, "burnout3/"); char b[512]; snprintf(b, sizeof b, "%s%s", DIR_DATOS, q ? q + 9 : r); return open(b, fl, modo ? modo : 0644); }
static inline int sceIoRead(SceUID fd, void *d, unsigned n) { return (int)read(fd, d, n); }
static inline int sceIoWrite(SceUID fd, const void *d, unsigned n) { return (int)write(fd, d, n); }
static inline int sceIoClose(SceUID fd) { return close(fd); }
/* mando de la Vita: en el Mac no hay; botones a 0 (las pulsaciones llegan del piloto automático y de /tmp/b3_pad.txt) */
typedef struct { unsigned buttons; unsigned char lx, ly, rx, ry; } SceCtrlData;
#define SCE_CTRL_SELECT 0x1
#define SCE_CTRL_START 0x8
#define SCE_CTRL_UP 0x10
#define SCE_CTRL_RIGHT 0x20
#define SCE_CTRL_DOWN 0x40
#define SCE_CTRL_LEFT 0x80
#define SCE_CTRL_LTRIGGER 0x100
#define SCE_CTRL_RTRIGGER 0x200
#define SCE_CTRL_TRIANGLE 0x1000
#define SCE_CTRL_CIRCLE 0x2000
#define SCE_CTRL_CROSS 0x4000
#define SCE_CTRL_SQUARE 0x8000
#define SCE_CTRL_MODE_ANALOG 1
static inline int sceCtrlSetSamplingMode(int m) { (void)m; return 0; }
static inline int sceCtrlPeekBufferPositive(int port, SceCtrlData *p, int n) { (void)port; (void)n; memset(p, 0, sizeof *p); p->lx = p->ly = p->rx = p->ry = 128; return 1; }

#define PLAT_MAX 64
static pthread_mutex_t plat_mtx[PLAT_MAX];
static int plat_mtx_n;
static struct { int (*f)(SceSize, void *); void *arg; unsigned n; } plat_th[PLAT_MAX];
static int plat_th_n;

static inline SceUID sceKernelCreateMutex(const char *nombre, unsigned attr, int init, void *opt)
{
    pthread_mutexattr_t a;
    int id = plat_mtx_n++;
    (void)nombre; (void)attr; (void)init; (void)opt;
    pthread_mutexattr_init(&a);
    pthread_mutexattr_settype(&a, PTHREAD_MUTEX_RECURSIVE);
    pthread_mutex_init(&plat_mtx[id], &a);
    return id;
}
static inline int sceKernelLockMutex(SceUID id, int n, unsigned *t) { (void)n; (void)t; return pthread_mutex_lock(&plat_mtx[id]); }
static inline int sceKernelTryLockMutex(SceUID id, int n) { (void)n; return pthread_mutex_trylock(&plat_mtx[id]) ? -1 : 0; }
static inline int sceKernelUnlockMutex(SceUID id, int n) { (void)n; return pthread_mutex_unlock(&plat_mtx[id]); }
static inline int sceKernelDelayThread(unsigned us) { usleep(us); return 0; }
static inline uint64_t sceKernelGetProcessTimeWide(void)
{
    struct timespec t;
    clock_gettime(CLOCK_MONOTONIC, &t);
    return (uint64_t)t.tv_sec * 1000000ull + (uint64_t)t.tv_nsec / 1000ull;
}
static void *plat_entrada(void *p)
{
    int i = (int)(intptr_t)p;
    plat_th[i].f(plat_th[i].n, plat_th[i].arg);
    return 0;
}
static inline SceUID sceKernelCreateThread(const char *nombre, int (*f)(SceSize, void *), int prio, unsigned pila, unsigned attr, int cpu, void *opt)
{
    int id = plat_th_n++;
    (void)nombre; (void)prio; (void)pila; (void)attr; (void)cpu; (void)opt;
    plat_th[id].f = f;
    return id;
}
static inline int sceKernelStartThread(SceUID id, SceSize n, void *arg)
{
    pthread_t t;
    pthread_attr_t at;
    void *copia = malloc(n ? n : 1);
    if (arg && n) memcpy(copia, arg, n);
    plat_th[id].arg = copia; plat_th[id].n = n;
    pthread_attr_init(&at);
    pthread_attr_setstacksize(&at, 4u << 20);
    pthread_create(&t, &at, plat_entrada, (void *)(intptr_t)id);
    pthread_detach(t);
    return 0;
}
static inline int sceKernelExitDeleteThread(int c) { (void)c; pthread_exit(0); return 0; }
#endif
#endif
