/* xapi_selftest.c — autotest de la capa XAPI; lo usan la prueba del Mac y el VPK. */
#include "xapi.h"

#include <string.h>

static HANDLE ev_go, ev_done, sem;
static volatile LONG counter;
static CRITICAL_SECTION cs;
static int shared_sum;

static DWORD worker(void *param)
{
    int i;
    WaitForSingleObject(ev_go, INFINITE);
    for (i = 0; i < 1000; i++) {
        EnterCriticalSection(&cs);
        EnterCriticalSection(&cs);          /* reentrante */
        shared_sum++;
        LeaveCriticalSection(&cs);
        LeaveCriticalSection(&cs);
        InterlockedIncrement(&counter);
    }
    ReleaseSemaphore(sem, 1, NULL);
    return (DWORD)(intptr_t)param;
}

static DWORD waiter(void *param)
{
    (void)param;
    WaitForSingleObject(ev_done, INFINITE);
    return 7;
}

#define CHECK(c) do { if (!(c)) { if (log_fn) log_fn(#c); fails++; } } while (0)

int xapi_selftest(void (*log_fn)(const char *))
{
    int fails = 0;
    char p[512];
    HANDLE h;
    DWORD n = 0, hi = 0;
    unsigned char buf[16];
    LARGE_INTEGER a, b, f;
    void *m;

    /* rutas */
    xapi_set_drive_root('t', "raiz_t");
    CHECK(xapi_translate_path("t:\\sub\\x.bin", p, sizeof(p)) && strcmp(p, "raiz_t/sub/x.bin") == 0);
    CHECK(xapi_translate_path("T:/y", p, sizeof(p)) && strcmp(p, "raiz_t/y") == 0);
    CHECK(!xapi_translate_path("t:\\x", p, 4));

    /* ficheros: crear, escribir, reposicionar, leer, tamaño */
#ifdef __vita__
    xapi_set_drive_root('z', "ux0:data/burnout3");
#else
    xapi_set_drive_root('z', ".");
#endif
    h = CreateFileA("z:\\xapi_prueba.tmp", GENERIC_READ | GENERIC_WRITE, 0, 0, CREATE_ALWAYS, 0, 0);
    CHECK(h != INVALID_HANDLE_VALUE);
    if (h != INVALID_HANDLE_VALUE) {
        CHECK(WriteFile(h, "BURNOUT3-TAKEDOWN", 17, &n, 0) && n == 17);
        CHECK(GetFileSize(h, &hi) == 17 && hi == 0);
        CHECK(SetFilePointer(h, 8, 0, FILE_BEGIN) == 8);
        CHECK(ReadFile(h, buf, 4, &n, 0) && n == 4 && memcmp(buf, "-TAK", 4) == 0);
        CHECK(SetFilePointer(h, -3, 0, FILE_END) == 14);
        CHECK(ReadFile(h, buf, 16, &n, 0) && n == 3 && memcmp(buf, "OWN", 3) == 0);
        CHECK(ReadFile(h, buf, 16, &n, 0) && n == 0);                  /* EOF = éxito, 0 bytes */
        CHECK(SetFilePointer(h, -100, 0, FILE_CURRENT) == INVALID_SET_FILE_POINTER &&
              GetLastError() == ERROR_NEGATIVE_SEEK);
        CHECK(CloseHandle(h));
    }
    CHECK(!CloseHandle(h) && GetLastError() == ERROR_INVALID_HANDLE);
    CHECK(CreateFileA("z:\\xapi_prueba.tmp", GENERIC_READ, 0, 0, CREATE_NEW, 0, 0) == INVALID_HANDLE_VALUE &&
          GetLastError() == ERROR_FILE_EXISTS);
    h = CreateFileA("z:\\xapi_prueba.tmp", GENERIC_READ, 0, 0, OPEN_EXISTING, 0, 0);
    CHECK(h != INVALID_HANDLE_VALUE && GetLastError() == ERROR_SUCCESS);
    if (h != INVALID_HANDLE_VALUE) CloseHandle(h);
    CHECK(CreateFileA("z:\\no_existe.bin", GENERIC_READ, 0, 0, OPEN_EXISTING, 0, 0) == INVALID_HANDLE_VALUE &&
          GetLastError() == ERROR_FILE_NOT_FOUND);

    /* memoria */
    m = XPhysicalAlloc(1000, 0xFFFFFFFFu, 4096, 4);
    CHECK(m && ((uintptr_t)m & 4095) == 0);
    XPhysicalFree(m);
    m = LocalAlloc(LMEM_ZEROINIT, 64);
    CHECK(m && ((unsigned char *)m)[0] == 0 && ((unsigned char *)m)[63] == 0);
    CHECK(LocalFree(m) == NULL);
    m = XMemAlloc(100, 0);
    CHECK(m && ((uintptr_t)m & 15) == 0);
    XMemFree(m, 0);

    /* tiempo */
    CHECK(QueryPerformanceFrequency(&f) && f.QuadPart == 1000000);
    QueryPerformanceCounter(&a);
    Sleep(5);
    QueryPerformanceCounter(&b);
    CHECK(b.QuadPart - a.QuadPart >= 4000 && b.QuadPart - a.QuadPart < 500000);

    /* hilos y sincronización */
    {
        HANDLE th[4], w;
        DWORD code = 0;
        LONG prev = -1, v = 5;
        int i;
        ev_go = CreateEventA(0, 1, 0, 0);            /* manual */
        ev_done = CreateEventA(0, 0, 0, 0);          /* automático */
        sem = CreateSemaphoreA(0, 0, 4, 0);
        CHECK(ev_go && ev_done && sem);
        InitializeCriticalSection(&cs);
        counter = 0;
        shared_sum = 0;
        for (i = 0; i < 4; i++) th[i] = CreateThread(0, 0, worker, (void *)(intptr_t)(100 + i), 0, 0);
        CHECK(WaitForSingleObject(sem, 20) == WAIT_TIMEOUT);          /* nadie ha empezado */
        SetEvent(ev_go);
        for (i = 0; i < 4; i++) CHECK(WaitForSingleObject(sem, 5000) == WAIT_OBJECT_0);
        for (i = 0; i < 4; i++) {
            CHECK(WaitForSingleObject(th[i], 5000) == WAIT_OBJECT_0);
            CHECK(GetExitCodeThread(th[i], &code) && code == (DWORD)(100 + i));
            CHECK(CloseHandle(th[i]));
        }
        CHECK(counter == 4000 && shared_sum == 4000);
        CHECK(!ReleaseSemaphore(sem, 5, &prev));                      /* supera el máximo */
        CHECK(WaitForSingleObject(ev_go, 0) == WAIT_OBJECT_0 &&
              WaitForSingleObject(ev_go, 0) == WAIT_OBJECT_0);        /* manual: sigue activo */

        w = CreateThread(0, 0, waiter, 0, CREATE_SUSPENDED, 0);
        CHECK(GetExitCodeThread(w, &code) && code == STILL_ACTIVE);
        ResumeThread(w);
        SetEvent(ev_done);
        CHECK(WaitForSingleObject(w, 5000) == WAIT_OBJECT_0 && GetExitCodeThread(w, &code) && code == 7);
        CHECK(WaitForSingleObject(ev_done, 0) == WAIT_TIMEOUT);       /* automático: consumido */
        CloseHandle(w);

        w = CreateThread(0, 0, waiter, 0, 0, 0);                      /* cerrar con el hilo vivo */
        CHECK(CloseHandle(w));
        SetEvent(ev_done);

        CHECK(InterlockedCompareExchange(&v, 9, 5) == 5 && v == 9);
        CHECK(InterlockedCompareExchange(&v, 1, 5) == 9 && v == 9);
        CHECK(InterlockedExchange(&v, 3) == 9 && v == 3);
        CHECK(InterlockedDecrement(&v) == 2);
        Sleep(20);
        DeleteCriticalSection(&cs);
        CloseHandle(ev_go);
        CloseHandle(ev_done);
        CloseHandle(sem);
        CHECK(WaitForSingleObject(sem, 0) == WAIT_FAILED);
    }

    /* resto: montones, hora, UTF-16 */
    {
        HANDLE hp = HeapCreate(0, 0, 0);
        unsigned char *z = HeapAlloc(hp, HEAP_ZERO_MEMORY, 32);
        SYSTEMTIME t;
        WCHAR w[64], fmt[64];
        static const char *fs = "%s-%05d|%-4x|%S|%3c|%.2s|%%|%d";
        int i, k;
        CHECK(hp && z && z[0] == 0 && z[31] == 0);
        CHECK(HeapFree(hp, 0, z) && HeapDestroy(hp));
        GetSystemTime(&t);
        CHECK(t.wYear >= 2000 && t.wMonth >= 1 && t.wMonth <= 12 && t.wDay >= 1 && t.wDay <= 31);
        for (i = 0; fs[i]; i++) fmt[i] = (WCHAR)fs[i];
        fmt[i] = 0;
        k = wsprintfW(w, fmt, u"GT", -42, 0xABu, "ab", 'Z', u"xyz", -2147483647 - 1);
        {
            static const char *want = "GT--0042|ab  |ab|  Z|xy|%|-2147483648";
            int ok = k == (int)strlen(want) && lstrlenW(w) == k;
            for (i = 0; ok && want[i]; i++) ok = w[i] == (WCHAR)want[i];
            CHECK(ok);
        }
        CHECK(XFindFirstSoundtrack(0) == INVALID_HANDLE_VALUE);
        CHECK(DuplicateHandle(0, GetCurrentThread(), 0, 0, 0, 0, 0));
        RaiseException(0x406D1388u, 0, 0, 0);                       /* nombre de hilo: no aborta */
    }

    return fails;
}
