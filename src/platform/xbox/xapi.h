/*
 * xapi.h — Capa de plataforma: la parte de la API de Xbox (XAPI/Win32) que usa Burnout 3,
 * reimplementada sobre la libc (Mac) o la Vita. Código propio a partir del comportamiento
 * documentado de la API (MSDN / XDK); no contiene código de Microsoft.
 *
 * Tipos de 32 bits como en la Xbox (DWORD = uint32_t, HANDLE = puntero opaco).
 */
#ifndef XAPI_H
#define XAPI_H

#include <stdarg.h>
#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef uint32_t DWORD;
typedef int32_t  LONG;
typedef int      BOOL;
typedef void    *HANDLE;
typedef uint64_t ULONGLONG;
typedef union { struct { uint32_t LowPart; int32_t HighPart; } u; int64_t QuadPart; } LARGE_INTEGER;

#define INVALID_HANDLE_VALUE ((HANDLE)(intptr_t)-1)
#define INVALID_SET_FILE_POINTER 0xFFFFFFFFu

/* CreateFile */
#define GENERIC_READ  0x80000000u
#define GENERIC_WRITE 0x40000000u
#define CREATE_NEW        1
#define CREATE_ALWAYS     2
#define OPEN_EXISTING     3
#define OPEN_ALWAYS       4
#define TRUNCATE_EXISTING 5
/* SetFilePointer */
#define FILE_BEGIN   0
#define FILE_CURRENT 1
#define FILE_END     2
/* GetLastError */
#define ERROR_SUCCESS          0
#define ERROR_FILE_NOT_FOUND   2
#define ERROR_PATH_NOT_FOUND   3
#define ERROR_TOO_MANY_OPEN_FILES 4
#define ERROR_ACCESS_DENIED    5
#define ERROR_INVALID_HANDLE   6
#define ERROR_NOT_ENOUGH_MEMORY 8
#define ERROR_FILE_EXISTS      80
#define ERROR_INVALID_PARAMETER 87
#define ERROR_NEGATIVE_SEEK    131

/* Raíces de las unidades de Xbox (d: = disco del juego; t:/u:/z: = HDD). Por defecto:
 * Vita: "ux0:data/burnout3", Mac: el directorio actual. */
void xapi_set_drive_root(char drive, const char *path);
/* Traduce una ruta de Xbox ("d:\\tracks\\US\\C1_V1\\static.dat") a una del sistema. 1 = OK. */
int  xapi_translate_path(const char *xbox, char *out, size_t outSize);

HANDLE CreateFileA(const char *name, DWORD access, DWORD share, void *security, DWORD disposition,
                   DWORD flags, HANDLE templ);
BOOL   ReadFile(HANDLE h, void *buf, DWORD n, DWORD *read, void *overlapped);
BOOL   WriteFile(HANDLE h, const void *buf, DWORD n, DWORD *written, void *overlapped);
DWORD  SetFilePointer(HANDLE h, LONG dist, LONG *distHigh, DWORD method);
BOOL   SetFilePointerEx(HANDLE h, LARGE_INTEGER dist, LARGE_INTEGER *newPos, DWORD method);
DWORD  GetFileSize(HANDLE h, DWORD *high);
BOOL   SetEndOfFile(HANDLE h);
BOOL   FlushFileBuffers(HANDLE h);
BOOL   CloseHandle(HANDLE h);
DWORD  GetLastError(void);
void   SetLastError(DWORD e);

/* Memoria */
void  *XMemAlloc(size_t size, DWORD attributes);
void   XMemFree(void *p, DWORD attributes);
void  *XPhysicalAlloc(size_t size, uintptr_t maxAddr, size_t alignment, DWORD protect);
void   XPhysicalFree(void *p);
void  *LocalAlloc(DWORD flags, size_t size);
void  *LocalFree(void *p);
#define LMEM_ZEROINIT 0x40

/* Tiempo */
BOOL   QueryPerformanceCounter(LARGE_INTEGER *c);
BOOL   QueryPerformanceFrequency(LARGE_INTEGER *f);
DWORD  GetTickCount(void);
void   Sleep(DWORD ms);

/* Hilos y sincronización (sobre pthreads). Los HANDLE de estos objetos se cierran también con
 * CloseHandle. WaitForSingleObject sobre un hilo espera a que termine. */
#define INFINITE      0xFFFFFFFFu
#define WAIT_OBJECT_0 0x00000000u
#define WAIT_TIMEOUT  0x00000102u
#define WAIT_FAILED   0xFFFFFFFFu
#define CREATE_SUSPENDED 0x00000004u
#define STILL_ACTIVE  259u

typedef DWORD (*LPTHREAD_START_ROUTINE)(void *param);
typedef struct { void *impl; } CRITICAL_SECTION;

HANDLE CreateThread(void *security, size_t stack, LPTHREAD_START_ROUTINE fn, void *param, DWORD flags, DWORD *id);
DWORD  ResumeThread(HANDLE h);
BOOL   GetExitCodeThread(HANDLE h, DWORD *code);
BOOL   SetThreadPriority(HANDLE h, int prio);
HANDLE GetCurrentThread(void);
HANDLE CreateEventA(void *security, BOOL manualReset, BOOL initial, const char *name);
BOOL   SetEvent(HANDLE h);
BOOL   ResetEvent(HANDLE h);
HANDLE CreateSemaphoreA(void *security, LONG initial, LONG maximum, const char *name);
BOOL   ReleaseSemaphore(HANDLE h, LONG count, LONG *previous);
DWORD  WaitForSingleObject(HANDLE h, DWORD ms);
DWORD  WaitForSingleObjectEx(HANDLE h, DWORD ms, BOOL alertable);
void   InitializeCriticalSection(CRITICAL_SECTION *cs);
void   EnterCriticalSection(CRITICAL_SECTION *cs);
void   LeaveCriticalSection(CRITICAL_SECTION *cs);
void   DeleteCriticalSection(CRITICAL_SECTION *cs);
LONG   InterlockedIncrement(volatile LONG *p);
LONG   InterlockedDecrement(volatile LONG *p);
LONG   InterlockedExchange(volatile LONG *p, LONG v);
LONG   InterlockedCompareExchange(volatile LONG *p, LONG v, LONG cmp);

DWORD  GetCurrentThreadId(void);
int    GetThreadPriority(HANDLE h);
DWORD  SleepEx(DWORD ms, BOOL alertable);
BOOL   DuplicateHandle(HANDLE srcProc, HANDLE src, HANDLE dstProc, HANDLE *dst, DWORD access, BOOL inherit, DWORD opts);

/* Montones (Heap*) sobre malloc */
#define HEAP_ZERO_MEMORY 0x00000008u
HANDLE HeapCreate(DWORD opts, size_t initial, size_t maximum);
BOOL   HeapDestroy(HANDLE heap);
void  *HeapAlloc(HANDLE heap, DWORD flags, size_t size);
BOOL   HeapFree(HANDLE heap, DWORD flags, void *p);
HANDLE GetProcessHeap(void);

/* Hora */
typedef struct {
    uint16_t wYear, wMonth, wDayOfWeek, wDay, wHour, wMinute, wSecond, wMilliseconds;
} SYSTEMTIME;
void GetSystemTime(SYSTEMTIME *st);

/* Cadenas anchas de Xbox: WCHAR de 16 bits (UTF-16), no el wchar_t de 32 bits de la Vita */
typedef uint16_t WCHAR;
int lstrlenW(const WCHAR *s);
/* Admite %[-][0][ancho][.prec][h|l]{s,S,c,d,i,u,x,X,%}; %s = ancha, %S/%hs = estrecha, como Win32 */
int wsprintfW(WCHAR *out, const WCHAR *fmt, ...);
int wvsprintfW(WCHAR *out, const WCHAR *fmt, va_list ap);

/* Depuración y excepciones */
void OutputDebugStringA(const char *s);
void RaiseException(DWORD code, DWORD flags, DWORD nargs, const uintptr_t *args);
void *SetUnhandledExceptionFilter(void *filter);

/* Bandas sonoras personalizadas del disco duro: no hay ninguna en la Vita */
HANDLE XFindFirstSoundtrack(void *data);
BOOL   XFindNextSoundtrack(HANDLE h, void *data);
BOOL   XFindClose(HANDLE h);
DWORD  XGetAudioFlags(void);

/* uso interno: CloseHandle de un objeto de sincronización (1 = era uno de ellos) */
int xapi_sync_close(HANDLE h, BOOL *ok);

int xapi_selftest(void (*log_fn)(const char *failed_check));

#ifdef __cplusplus
}
#endif

#endif /* XAPI_H */
