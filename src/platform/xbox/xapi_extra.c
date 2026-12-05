/* xapi_extra.c — resto de XAPI del camino de arranque: montones, hora, cadenas UTF-16,
 * depuración y bandas sonoras. */
#include "xapi.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <sys/time.h>
#include <pthread.h>

#ifdef __vita__
#include <psp2/kernel/clib.h>
#endif

DWORD GetCurrentThreadId(void)
{
    pthread_t t = pthread_self();
    DWORD id = 0;
    memcpy(&id, &t, sizeof(id) < sizeof(t) ? sizeof(id) : sizeof(t));
    return id ? id : 1;
}

int GetThreadPriority(HANDLE h) { (void)h; return 0; }                 /* THREAD_PRIORITY_NORMAL */
DWORD SleepEx(DWORD ms, BOOL alertable) { (void)alertable; Sleep(ms); return 0; }

BOOL DuplicateHandle(HANDLE sp, HANDLE src, HANDLE dp, HANDLE *dst, DWORD access, BOOL inherit, DWORD opts)
{
    /* Solo se usa para convertir el pseudo-handle del hilo actual en uno real */
    (void)sp; (void)dp; (void)access; (void)inherit; (void)opts;
    if (dst) *dst = src;
    return 1;
}

/* ---------------------------------------------------------------- montones */

static char process_heap;

HANDLE HeapCreate(DWORD opts, size_t initial, size_t maximum)
{
    (void)opts; (void)initial; (void)maximum;
    return (HANDLE)malloc(1);           /* identificador único; los bloques van a malloc */
}

BOOL HeapDestroy(HANDLE heap) { if (heap != &process_heap) free(heap); return 1; }
HANDLE GetProcessHeap(void) { return &process_heap; }

void *HeapAlloc(HANDLE heap, DWORD flags, size_t size)
{
    (void)heap;
    return (flags & HEAP_ZERO_MEMORY) ? calloc(1, size ? size : 1) : malloc(size ? size : 1);
}

BOOL HeapFree(HANDLE heap, DWORD flags, void *p) { (void)heap; (void)flags; free(p); return 1; }

/* ---------------------------------------------------------------- hora */

void GetSystemTime(SYSTEMTIME *st)
{
    struct timeval tv;
    struct tm t;
    time_t s;
    gettimeofday(&tv, NULL);
    s = tv.tv_sec;
    gmtime_r(&s, &t);
    st->wYear = (uint16_t)(t.tm_year + 1900);
    st->wMonth = (uint16_t)(t.tm_mon + 1);
    st->wDayOfWeek = (uint16_t)t.tm_wday;
    st->wDay = (uint16_t)t.tm_mday;
    st->wHour = (uint16_t)t.tm_hour;
    st->wMinute = (uint16_t)t.tm_min;
    st->wSecond = (uint16_t)t.tm_sec;
    st->wMilliseconds = (uint16_t)(tv.tv_usec / 1000);
}

/* ---------------------------------------------------------------- UTF-16 */

int lstrlenW(const WCHAR *s)
{
    int n = 0;
    if (!s) return 0;
    while (s[n]) n++;
    return n;
}

#define WSPRINTF_MAX 1024                  /* límite de wsprintf en Win32 */

static void put(WCHAR *out, int *n, WCHAR c) { if (*n < WSPRINTF_MAX - 1) out[*n] = c; (*n)++; }

int wvsprintfW(WCHAR *out, const WCHAR *f, va_list ap)
{
    int n = 0;
    while (*f) {
        int left = 0, zero = 0, width = 0, prec = -1, lng = 0, shrt = 0, i, len;
        char num[24];
        WCHAR c = *f++;
        if (c != '%') { put(out, &n, c); continue; }
        if (*f == '-') { left = 1; f++; }
        if (*f == '0') { zero = 1; f++; }
        while (*f >= '0' && *f <= '9') width = width * 10 + (*f++ - '0');
        if (*f == '.') { prec = 0; f++; while (*f >= '0' && *f <= '9') prec = prec * 10 + (*f++ - '0'); }
        if (*f == 'l') { lng = 1; f++; } else if (*f == 'h') { shrt = 1; f++; }
        c = *f ? *f++ : 0;
        switch (c) {
        case 's': case 'S': {
            int narrow = (c == 'S' && !lng) || (c == 's' && shrt);
            const void *str = va_arg(ap, const void *);
            if (!str) str = narrow ? (const void *)"(null)" : (const void *)u"(null)";
            len = narrow ? (int)strlen(str) : lstrlenW(str);
            if (prec >= 0 && len > prec) len = prec;
            if (!left) for (i = len; i < width; i++) put(out, &n, ' ');
            for (i = 0; i < len; i++)
                put(out, &n, narrow ? (WCHAR)(unsigned char)((const char *)str)[i] : ((const WCHAR *)str)[i]);
            if (left) for (i = len; i < width; i++) put(out, &n, ' ');
            break;
        }
        case 'c': case 'C':
            if (!left) for (i = 1; i < width; i++) put(out, &n, ' ');
            put(out, &n, (WCHAR)va_arg(ap, int));
            if (left) for (i = 1; i < width; i++) put(out, &n, ' ');
            break;
        case 'd': case 'i': case 'u': case 'x': case 'X': {
            unsigned int v = va_arg(ap, unsigned int);  /* int y long miden 32 bits en la Xbox */
            int neg = 0, digits;
            if (c == 'd' || c == 'i') {
                int sv = (int)v;
                if (sv < 0) { neg = 1; v = 0u - v; }
            }
            len = snprintf(num, sizeof(num), c == 'x' ? "%x" : c == 'X' ? "%X" : "%u", v);
            digits = len;
            if (prec > digits) digits = prec;
            len = digits + neg;
            if (!left && !(zero && prec < 0)) for (i = len; i < width; i++) put(out, &n, ' ');
            if (neg) put(out, &n, '-');
            if (!left && zero && prec < 0) for (i = len; i < width; i++) put(out, &n, '0');
            for (i = (int)strlen(num); i < digits; i++) put(out, &n, '0');
            for (i = 0; num[i]; i++) put(out, &n, (WCHAR)num[i]);
            if (left) for (i = len; i < width; i++) put(out, &n, ' ');
            break;
        }
        case 0: break;
        default: put(out, &n, c); break;       /* incluido "%%" */
        }
    }
    if (n > WSPRINTF_MAX - 1) n = WSPRINTF_MAX - 1;
    out[n] = 0;
    return n;
}

int wsprintfW(WCHAR *out, const WCHAR *fmt, ...)
{
    va_list ap;
    int r;
    va_start(ap, fmt);
    r = wvsprintfW(out, fmt, ap);
    va_end(ap);
    return r;
}

/* ---------------------------------------------------------------- depuración */

void OutputDebugStringA(const char *s)
{
#ifdef __vita__
    sceClibPrintf("[xbox] %s", s);
#else
    fprintf(stderr, "[xbox] %s", s);
#endif
}

void RaiseException(DWORD code, DWORD flags, DWORD nargs, const uintptr_t *args)
{
    char msg[64];
    (void)args;
    /* 0x406D1388 = poner nombre al hilo (depuradores de MS): se ignora */
    if (code == 0x406D1388u) return;
    snprintf(msg, sizeof(msg), "excepcion 0x%08X (flags %u, %u args)\n", (unsigned)code, (unsigned)flags, (unsigned)nargs);
    OutputDebugStringA(msg);
    abort();
}

void *SetUnhandledExceptionFilter(void *filter) { (void)filter; return NULL; }

/* ---------------------------------------------------------------- bandas sonoras */

HANDLE XFindFirstSoundtrack(void *data) { (void)data; SetLastError(18 /* ERROR_NO_MORE_FILES */); return INVALID_HANDLE_VALUE; }
BOOL XFindNextSoundtrack(HANDLE h, void *data) { (void)h; (void)data; SetLastError(18); return 0; }
BOOL XFindClose(HANDLE h) { (void)h; return 1; }
DWORD XGetAudioFlags(void) { return 0; }       /* estéreo */
