/* xapi_juego.c — ver xapi_juego.h */
#include "xapi_juego.h"

#include <stdlib.h>
#include <string.h>

#define P(d) ((d) ? xb_ptr(d) : NULL)

/* ---------------------------------------------------------------- memoria */

uint32_t xj_XMemAlloc(uint32_t tam, uint32_t atrib)
{
    /* bit 31 de los atributos: memoria física (alineada a 4 KB); bit 30: rellenar con ceros */
    uint32_t d = xespacio_alloc(tam ? tam : 1, (atrib & 0x80000000u) ? 4096 : 16);
    if (d && (atrib & 0x40000000u)) memset(xb_ptr(d), 0, tam);
    return d;
}
void xj_XMemFree(uint32_t dir, uint32_t atrib) { (void)atrib; xespacio_free(dir); }

uint32_t xj_XPhysicalAlloc(uint32_t tam, uint32_t max, uint32_t alin, uint32_t prot)
{
    (void)max; (void)prot;
    return xespacio_alloc(tam ? tam : 1, alin < 16 ? 4096 : alin);
}
void xj_XPhysicalFree(uint32_t dir) { xespacio_free(dir); }

uint32_t xj_LocalAlloc(uint32_t flags, uint32_t tam)
{
    uint32_t d = xespacio_alloc(tam ? tam : 1, 16);
    if (!d) SetLastError(ERROR_NOT_ENOUGH_MEMORY);
    else if (flags & LMEM_ZEROINIT) memset(xb_ptr(d), 0, tam);
    return d;
}
uint32_t xj_LocalFree(uint32_t dir) { xespacio_free(dir); return 0; }

uint32_t xj_HeapAlloc(uint32_t monton, uint32_t flags, uint32_t tam)
{
    uint32_t d = xespacio_alloc(tam ? tam : 1, 16);
    (void)monton;
    if (d && (flags & HEAP_ZERO_MEMORY)) memset(xb_ptr(d), 0, tam);
    return d;
}
uint32_t xj_HeapFree(uint32_t monton, uint32_t flags, uint32_t dir) { (void)monton; (void)flags; xespacio_free(dir); return 1; }

/* ---------------------------------------------------------------- ficheros */

uint32_t xj_CreateFileA(uint32_t nombre, uint32_t acceso, uint32_t compartir, uint32_t seg, uint32_t disp,
                        uint32_t flags, uint32_t plantilla)
{
    (void)seg; (void)plantilla;
    return (uint32_t)(uintptr_t)CreateFileA((const char *)P(nombre), acceso, compartir, NULL, disp, flags, NULL);
}

uint32_t xj_ReadFile(uint32_t h, uint32_t buf, uint32_t n, uint32_t leidos, uint32_t ov)
{
    DWORD r = 0;
    BOOL ok = ReadFile((HANDLE)(uintptr_t)h, P(buf), n, &r, (void *)(uintptr_t)ov);
    if (leidos) *(uint32_t *)xb_ptr(leidos) = r;
    return (uint32_t)ok;
}

uint32_t xj_WriteFile(uint32_t h, uint32_t buf, uint32_t n, uint32_t escritos, uint32_t ov)
{
    DWORD w = 0;
    BOOL ok = WriteFile((HANDLE)(uintptr_t)h, P(buf), n, &w, (void *)(uintptr_t)ov);
    if (escritos) *(uint32_t *)xb_ptr(escritos) = w;
    return (uint32_t)ok;
}

uint32_t xj_SetFilePointer(uint32_t h, int32_t dist, uint32_t dist_alta, uint32_t metodo)
{
    return SetFilePointer((HANDLE)(uintptr_t)h, dist, dist_alta ? (LONG *)xb_ptr(dist_alta) : NULL, metodo);
}

uint32_t xj_GetFileSize(uint32_t h, uint32_t alta)
{
    return GetFileSize((HANDLE)(uintptr_t)h, alta ? (DWORD *)xb_ptr(alta) : NULL);
}

uint32_t xj_CloseHandle(uint32_t h) { return (uint32_t)CloseHandle((HANDLE)(uintptr_t)h); }

/* ---------------------------------------------------------------- tiempo */

uint32_t xj_QueryPerformanceCounter(uint32_t contador)
{
    LARGE_INTEGER v;
    QueryPerformanceCounter(&v);
    memcpy(xb_ptr(contador), &v.QuadPart, 8);
    return 1;
}

uint32_t xj_QueryPerformanceFrequency(uint32_t frecuencia)
{
    LARGE_INTEGER v;
    QueryPerformanceFrequency(&v);
    memcpy(xb_ptr(frecuencia), &v.QuadPart, 8);
    return 1;
}

/* ---------------------------------------------------------------- hilos */

typedef struct { xj_hilo_fn fn; uint32_t param; } arranque;

static DWORD puente(void *p)
{
    arranque a = *(arranque *)p;
    free(p);
    return a.fn(a.param);
}

uint32_t xj_CreateThread(uint32_t seg, uint32_t pila, xj_hilo_fn fn, uint32_t param, uint32_t flags, uint32_t id)
{
    arranque *a = malloc(sizeof(*a));
    DWORD tid = 0;
    HANDLE h;
    (void)seg;
    if (!a) return 0;
    a->fn = fn;
    a->param = param;
    h = CreateThread(NULL, pila, puente, a, flags, &tid);
    if (!h) { free(a); return 0; }
    if (id) *(uint32_t *)xb_ptr(id) = tid;
    return (uint32_t)(uintptr_t)h;
}

/* ---------------------------------------------------------------- autotest */

#define CHECK(c) do { if (!(c)) { if (log_fn) log_fn(#c); fails++; } } while (0)

static uint32_t hilo_prueba(uint32_t param)
{
    *(uint32_t *)xb_ptr(param) = 0xB3B3B3B3u;
    return 42;
}

int xapi_juego_selftest(void (*log_fn)(const char *))
{
    int fails = 0;
    uint32_t m, nombre, buf, n, h, q, t;
    DWORD code = 0;
    CHECK(xespacio_init() == 0);
    if (!xb_base) return fails;
    m = xj_XMemAlloc(64, 0x40000000u);
    CHECK(m >= XB_MONTON_INI && *(uint8_t *)xb_ptr(m + 63) == 0);
    /* fichero: nombre, búfer y contador en memoria Xbox */
    nombre = xj_LocalAlloc(LMEM_ZEROINIT, 64);
    buf = xj_LocalAlloc(0, 32);
    n = xj_LocalAlloc(LMEM_ZEROINIT, 8);
#ifdef __vita__
    xapi_set_drive_root('z', "ux0:data/burnout3");
#else
    xapi_set_drive_root('z', ".");
#endif
    strcpy((char *)xb_ptr(nombre), "z:\\\\xj_prueba.tmp");
    h = xj_CreateFileA(nombre, GENERIC_READ | GENERIC_WRITE, 0, 0, CREATE_ALWAYS, 0, 0);
    CHECK(h != (uint32_t)(uintptr_t)INVALID_HANDLE_VALUE);
    memcpy(xb_ptr(buf), "TAKEDOWN", 8);
    CHECK(xj_WriteFile(h, buf, 8, n, 0) && *(uint32_t *)xb_ptr(n) == 8);
    CHECK(xj_SetFilePointer(h, 2, 0, FILE_BEGIN) == 2);
    memset(xb_ptr(buf), 0, 8);
    CHECK(xj_ReadFile(h, buf, 4, n, 0) && *(uint32_t *)xb_ptr(n) == 4 && memcmp(xb_ptr(buf), "KEDO", 4) == 0);
    CHECK(xj_GetFileSize(h, 0) == 8);
    CHECK(xj_CloseHandle(h));
    /* tiempo */
    q = xj_LocalAlloc(LMEM_ZEROINIT, 8);
    CHECK(xj_QueryPerformanceFrequency(q) && *(uint32_t *)xb_ptr(q) == 1000000u);
    /* hilo con parámetro Xbox */
    t = xj_HeapAlloc(0, HEAP_ZERO_MEMORY, 4);
    h = xj_CreateThread(0, 0, hilo_prueba, t, 0, 0);
    CHECK(h && WaitForSingleObject((HANDLE)(uintptr_t)h, 5000) == WAIT_OBJECT_0);
    CHECK(GetExitCodeThread((HANDLE)(uintptr_t)h, &code) && code == 42 && *(uint32_t *)xb_ptr(t) == 0xB3B3B3B3u);
    CloseHandle((HANDLE)(uintptr_t)h);
    xj_XMemFree(m, 0); xj_LocalFree(nombre); xj_LocalFree(buf); xj_LocalFree(n); xj_LocalFree(q); xj_HeapFree(0, 0, t);
    return fails;
}
