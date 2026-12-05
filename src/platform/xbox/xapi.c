/* xapi.c — ver xapi.h. Ficheros sobre stdio (vale en la Vita: newlib entiende "ux0:"),
 * memoria sobre malloc y tiempo sobre el reloj del sistema. */
#include "xapi.h"

#include <ctype.h>
#include <errno.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#ifdef __vita__
#include <malloc.h>
#include <psp2/kernel/processmgr.h>
#include <psp2/kernel/threadmgr.h>
#else
#include <time.h>
#include <unistd.h>
#endif

static DWORD last_error;
DWORD GetLastError(void) { return last_error; }
void SetLastError(DWORD e) { last_error = e; }

/* ---------------------------------------------------------------- rutas */

static char drive_root[26][256];

void xapi_set_drive_root(char drive, const char *path)
{
    int d = tolower((unsigned char)drive) - 'a';
    if (d >= 0 && d < 26) snprintf(drive_root[d], sizeof(drive_root[d]), "%s", path);
}

static const char *root_for(int d)
{
    if (drive_root[d][0]) return drive_root[d];
#ifdef __vita__
    return "ux0:data/burnout3";
#else
    return ".";
#endif
}

int xapi_translate_path(const char *x, char *out, size_t n)
{
    size_t len;
    int d;
    if (!x || !out || !n) return 0;
    if (isalpha((unsigned char)x[0]) && x[1] == ':') {
        d = tolower((unsigned char)x[0]) - 'a';
        x += 2;
    } else {
        d = 'd' - 'a';                      /* rutas relativas: disco del juego */
    }
    while (*x == '\\' || *x == '/') x++;
    len = (size_t)snprintf(out, n, "%s/%s", root_for(d), x);
    if (len >= n) return 0;
    for (; *out; out++)
        if (*out == '\\') *out = '/';
    return 1;
}

/* ---------------------------------------------------------------- ficheros */

#define MAX_FILES 64
typedef struct { FILE *f; int used; } XFile;
static XFile files[MAX_FILES];

static XFile *xf(HANDLE h)
{
    intptr_t i = (intptr_t)h - 1;
    if (i < 0 || i >= MAX_FILES || !files[i].used) { last_error = ERROR_INVALID_HANDLE; return NULL; }
    return &files[i];
}

static int exists(const char *p)
{
    FILE *f = fopen(p, "rb");
    if (f) fclose(f);
    return f != NULL;
}

HANDLE CreateFileA(const char *name, DWORD access, DWORD share, void *security, DWORD disp, DWORD flags, HANDLE templ)
{
    char path[512];
    const char *mode;
    int i, ex;
    FILE *f;
    (void)share; (void)security; (void)flags; (void)templ;
    if (!xapi_translate_path(name, path, sizeof(path))) { last_error = ERROR_PATH_NOT_FOUND; return INVALID_HANDLE_VALUE; }
    ex = exists(path);
    switch (disp) {
    case CREATE_NEW:
        if (ex) { last_error = ERROR_FILE_EXISTS; return INVALID_HANDLE_VALUE; }
        mode = "w+b"; break;
    case CREATE_ALWAYS:
        mode = "w+b"; break;
    case OPEN_EXISTING:
        if (!ex) { last_error = ERROR_FILE_NOT_FOUND; return INVALID_HANDLE_VALUE; }
        mode = (access & GENERIC_WRITE) ? "r+b" : "rb"; break;
    case OPEN_ALWAYS:
        mode = ex ? ((access & GENERIC_WRITE) ? "r+b" : "rb") : "w+b"; break;
    case TRUNCATE_EXISTING:
        if (!ex) { last_error = ERROR_FILE_NOT_FOUND; return INVALID_HANDLE_VALUE; }
        mode = "w+b"; break;
    default:
        last_error = ERROR_INVALID_PARAMETER; return INVALID_HANDLE_VALUE;
    }
    for (i = 0; i < MAX_FILES && files[i].used; i++) {}
    if (i == MAX_FILES) { last_error = ERROR_TOO_MANY_OPEN_FILES; return INVALID_HANDLE_VALUE; }
    f = fopen(path, mode);
    if (!f) { last_error = errno == EACCES ? ERROR_ACCESS_DENIED : ERROR_PATH_NOT_FOUND; return INVALID_HANDLE_VALUE; }
    files[i].f = f;
    files[i].used = 1;
    /* OPEN_ALWAYS / CREATE_ALWAYS sobre un fichero que ya existía: ERROR_ALREADY_EXISTS (183) */
    last_error = ((disp == OPEN_ALWAYS || disp == CREATE_ALWAYS) && ex) ? 183 : ERROR_SUCCESS;
    return (HANDLE)(intptr_t)(i + 1);
}

BOOL ReadFile(HANDLE h, void *buf, DWORD n, DWORD *read, void *ov)
{
    XFile *x = xf(h);
    size_t r;
    (void)ov;
    if (read) *read = 0;
    if (!x) return 0;
    r = fread(buf, 1, n, x->f);
    if (read) *read = (DWORD)r;
    if (r < n && ferror(x->f)) { last_error = ERROR_ACCESS_DENIED; return 0; }
    return 1;                               /* fin de fichero: éxito con menos bytes, como Win32 */
}

BOOL WriteFile(HANDLE h, const void *buf, DWORD n, DWORD *written, void *ov)
{
    XFile *x = xf(h);
    size_t w;
    (void)ov;
    if (written) *written = 0;
    if (!x) return 0;
    w = fwrite(buf, 1, n, x->f);
    if (written) *written = (DWORD)w;
    if (w < n) { last_error = ERROR_ACCESS_DENIED; return 0; }
    return 1;
}

static int seek64(XFile *x, int64_t dist, DWORD method, int64_t *newPos)
{
    int64_t base, pos;
    long cur;
    if (method == FILE_BEGIN) base = 0;
    else if (method == FILE_CURRENT) base = ftell(x->f);
    else if (method == FILE_END) {
        cur = ftell(x->f);
        fseek(x->f, 0, SEEK_END);
        base = ftell(x->f);
        fseek(x->f, cur, SEEK_SET);
    } else { last_error = ERROR_INVALID_PARAMETER; return 0; }
    pos = base + dist;
    if (pos < 0) { last_error = ERROR_NEGATIVE_SEEK; return 0; }
    if (fseek(x->f, (long)pos, SEEK_SET) != 0) { last_error = ERROR_INVALID_PARAMETER; return 0; }
    if (newPos) *newPos = pos;
    return 1;
}

DWORD SetFilePointer(HANDLE h, LONG dist, LONG *distHigh, DWORD method)
{
    XFile *x = xf(h);
    int64_t d = distHigh ? (int64_t)(((uint64_t)(uint32_t)*distHigh << 32) | (uint32_t)dist) : (int64_t)dist, pos;
    if (!x) return INVALID_SET_FILE_POINTER;
    if (!seek64(x, d, method, &pos)) return INVALID_SET_FILE_POINTER;
    if (distHigh) *distHigh = (LONG)(pos >> 32);
    last_error = ERROR_SUCCESS;
    return (DWORD)pos;
}

BOOL SetFilePointerEx(HANDLE h, LARGE_INTEGER dist, LARGE_INTEGER *newPos, DWORD method)
{
    XFile *x = xf(h);
    int64_t pos;
    if (!x || !seek64(x, dist.QuadPart, method, &pos)) return 0;
    if (newPos) newPos->QuadPart = pos;
    return 1;
}

DWORD GetFileSize(HANDLE h, DWORD *high)
{
    XFile *x = xf(h);
    long cur, end;
    if (!x) return 0xFFFFFFFFu;
    cur = ftell(x->f);
    fseek(x->f, 0, SEEK_END);
    end = ftell(x->f);
    fseek(x->f, cur, SEEK_SET);
    if (high) *high = 0;
    return (DWORD)end;
}

BOOL SetEndOfFile(HANDLE h)
{
    XFile *x = xf(h);
    if (!x) return 0;
#ifdef __vita__
    last_error = ERROR_ACCESS_DENIED;       /* no se usa al arrancar; pendiente con sceIo */
    return 0;
#else
    fflush(x->f);
    return ftruncate(fileno(x->f), ftell(x->f)) == 0;
#endif
}

BOOL FlushFileBuffers(HANDLE h)
{
    XFile *x = xf(h);
    return x && fflush(x->f) == 0;
}

BOOL CloseHandle(HANDLE h)
{
    XFile *x;
    BOOL ok;
    if (xapi_sync_close(h, &ok)) return ok;
    x = xf(h);
    if (!x) return 0;
    fclose(x->f);
    x->used = 0;
    return 1;
}

/* ---------------------------------------------------------------- memoria */

static void *aligned_alloc_(size_t align, size_t size)
{
#ifdef __vita__
    return memalign(align, size);           /* newlib de la Vita no trae posix_memalign */
#else
    void *p = NULL;
    return posix_memalign(&p, align, size) == 0 ? p : NULL;
#endif
}

void *XMemAlloc(size_t size, DWORD attributes)
{
    /* bit 30 de los atributos = memoria física alineada; el resto da igual en la Vita */
    size_t align = (attributes & 0x40000000u) ? 4096 : 16;
    void *p = aligned_alloc_(align, size ? size : 1);
    if (!p) return NULL;
    if (attributes & 0x80000000u) memset(p, 0, size);   /* XALLOC_MEMINIT? se pone a cero por seguridad */
    return p;
}

void XMemFree(void *p, DWORD attributes) { (void)attributes; free(p); }

void *XPhysicalAlloc(size_t size, uintptr_t maxAddr, size_t alignment, DWORD protect)
{
    (void)maxAddr; (void)protect;
    if (alignment < sizeof(void *)) alignment = 4096;
    return aligned_alloc_(alignment, size ? size : 1);
}

void XPhysicalFree(void *p) { free(p); }

void *LocalAlloc(DWORD flags, size_t size)
{
    void *p = (flags & LMEM_ZEROINIT) ? calloc(1, size ? size : 1) : malloc(size ? size : 1);
    if (!p) last_error = ERROR_NOT_ENOUGH_MEMORY;
    return p;
}

void *LocalFree(void *p) { free(p); return NULL; }

/* ---------------------------------------------------------------- tiempo */

static uint64_t now_us(void)
{
#ifdef __vita__
    return sceKernelGetProcessTimeWide();
#else
    struct timespec ts;
    clock_gettime(CLOCK_MONOTONIC, &ts);
    return (uint64_t)ts.tv_sec * 1000000u + (uint64_t)ts.tv_nsec / 1000u;
#endif
}

/* La Xbox cuenta a 733 MHz; el juego solo usa cociente contador/frecuencia, así que basta con
 * microsegundos y frecuencia 1 MHz. */
BOOL QueryPerformanceCounter(LARGE_INTEGER *c) { c->QuadPart = (int64_t)now_us(); return 1; }
BOOL QueryPerformanceFrequency(LARGE_INTEGER *f) { f->QuadPart = 1000000; return 1; }
DWORD GetTickCount(void) { return (DWORD)(now_us() / 1000u); }

void Sleep(DWORD ms)
{
#ifdef __vita__
    sceKernelDelayThread(ms * 1000u);
#else
    usleep(ms * 1000u);
#endif
}
