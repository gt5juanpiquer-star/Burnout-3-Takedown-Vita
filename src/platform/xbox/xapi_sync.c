/* xapi_sync.c — hilos, eventos, semáforos y secciones críticas de XAPI sobre pthreads.
 * Los HANDLE de sincronización van de SYNC_BASE en adelante para no chocar con los ficheros. */
#include "xapi.h"

#include <errno.h>
#include <pthread.h>
#include <stdlib.h>
#include <string.h>
#include <sys/time.h>
#include <time.h>

#define SYNC_BASE 0x1000
#define MAX_SYNC  128

enum { K_FREE, K_EVENT, K_SEM, K_THREAD };

typedef struct {
    int kind;
    pthread_mutex_t mtx;
    pthread_cond_t cond;
    /* evento */
    int manual, signaled;
    /* semáforo */
    LONG count, maximum;
    /* hilo */
    pthread_t th;
    LPTHREAD_START_ROUTINE fn;
    void *param;
    int started, finished, closed;
    DWORD exitCode;
} SyncObj;

static SyncObj objs[MAX_SYNC];
static pthread_mutex_t table_mtx = PTHREAD_MUTEX_INITIALIZER;

static SyncObj *so(HANDLE h)
{
    intptr_t i = (intptr_t)h - SYNC_BASE;
    if (i < 0 || i >= MAX_SYNC || objs[i].kind == K_FREE) return NULL;
    return &objs[i];
}

static HANDLE alloc_obj(int kind)
{
    int i;
    pthread_mutex_lock(&table_mtx);
    for (i = 0; i < MAX_SYNC && objs[i].kind != K_FREE; i++) {}
    if (i == MAX_SYNC) { pthread_mutex_unlock(&table_mtx); SetLastError(ERROR_NOT_ENOUGH_MEMORY); return NULL; }
    memset(&objs[i], 0, sizeof(objs[i]));
    pthread_mutex_init(&objs[i].mtx, NULL);
    pthread_cond_init(&objs[i].cond, NULL);
    objs[i].kind = kind;
    pthread_mutex_unlock(&table_mtx);
    return (HANDLE)(intptr_t)(SYNC_BASE + i);
}

static void free_obj(SyncObj *o)
{
    pthread_mutex_destroy(&o->mtx);
    pthread_cond_destroy(&o->cond);
    pthread_mutex_lock(&table_mtx);
    o->kind = K_FREE;
    pthread_mutex_unlock(&table_mtx);
}

/* ---------------------------------------------------------------- hilos */

static void *thread_entry(void *arg)
{
    SyncObj *o = arg;
    DWORD r = o->fn(o->param);
    int closed;
    pthread_mutex_lock(&o->mtx);
    o->exitCode = r;
    o->finished = 1;
    closed = o->closed;
    pthread_cond_broadcast(&o->cond);
    pthread_mutex_unlock(&o->mtx);
    if (closed) free_obj(o);                /* el handle ya se cerró: el hilo libera su hueco */
    return NULL;
}

static int start_thread(SyncObj *o)
{
    pthread_attr_t at;
    int r;
    pthread_attr_init(&at);
    pthread_attr_setstacksize(&at, 256 * 1024);
    r = pthread_create(&o->th, &at, thread_entry, o);
    pthread_attr_destroy(&at);
    o->started = r == 0;
    return r == 0;
}

HANDLE CreateThread(void *security, size_t stack, LPTHREAD_START_ROUTINE fn, void *param, DWORD flags, DWORD *id)
{
    HANDLE h = alloc_obj(K_THREAD);
    SyncObj *o;
    (void)security; (void)stack;
    if (!h) return NULL;
    o = so(h);
    o->fn = fn;
    o->param = param;
    o->exitCode = STILL_ACTIVE;
    if (id) *id = (DWORD)(intptr_t)h;
    if (!(flags & CREATE_SUSPENDED) && !start_thread(o)) { free_obj(o); return NULL; }
    return h;
}

DWORD ResumeThread(HANDLE h)
{
    SyncObj *o = so(h);
    if (!o || o->kind != K_THREAD) { SetLastError(ERROR_INVALID_HANDLE); return 0xFFFFFFFFu; }
    if (o->started) return 0;
    return start_thread(o) ? 1 : 0xFFFFFFFFu;
}

BOOL GetExitCodeThread(HANDLE h, DWORD *code)
{
    SyncObj *o = so(h);
    if (!o || o->kind != K_THREAD) { SetLastError(ERROR_INVALID_HANDLE); return 0; }
    pthread_mutex_lock(&o->mtx);
    *code = o->exitCode;
    pthread_mutex_unlock(&o->mtx);
    return 1;
}

BOOL SetThreadPriority(HANDLE h, int prio) { (void)h; (void)prio; return 1; }
HANDLE GetCurrentThread(void) { return (HANDLE)(intptr_t)-2; }   /* pseudo-handle, como Win32 */

/* ---------------------------------------------------------------- eventos y semáforos */

HANDLE CreateEventA(void *security, BOOL manualReset, BOOL initial, const char *name)
{
    HANDLE h = alloc_obj(K_EVENT);
    (void)security; (void)name;
    if (h) { so(h)->manual = manualReset != 0; so(h)->signaled = initial != 0; }
    return h;
}

static BOOL set_event(HANDLE h, int v)
{
    SyncObj *o = so(h);
    if (!o || o->kind != K_EVENT) { SetLastError(ERROR_INVALID_HANDLE); return 0; }
    pthread_mutex_lock(&o->mtx);
    o->signaled = v;
    if (v) pthread_cond_broadcast(&o->cond);
    pthread_mutex_unlock(&o->mtx);
    return 1;
}

BOOL SetEvent(HANDLE h) { return set_event(h, 1); }
BOOL ResetEvent(HANDLE h) { return set_event(h, 0); }

HANDLE CreateSemaphoreA(void *security, LONG initial, LONG maximum, const char *name)
{
    HANDLE h;
    (void)security; (void)name;
    if (maximum <= 0 || initial < 0 || initial > maximum) { SetLastError(ERROR_INVALID_PARAMETER); return NULL; }
    h = alloc_obj(K_SEM);
    if (h) { so(h)->count = initial; so(h)->maximum = maximum; }
    return h;
}

BOOL ReleaseSemaphore(HANDLE h, LONG count, LONG *previous)
{
    SyncObj *o = so(h);
    BOOL ok = 1;
    if (!o || o->kind != K_SEM) { SetLastError(ERROR_INVALID_HANDLE); return 0; }
    pthread_mutex_lock(&o->mtx);
    if (previous) *previous = o->count;
    if (count <= 0 || o->count + count > o->maximum) { SetLastError(298 /* ERROR_TOO_MANY_POSTS */); ok = 0; }
    else { o->count += count; pthread_cond_broadcast(&o->cond); }
    pthread_mutex_unlock(&o->mtx);
    return ok;
}

/* ---------------------------------------------------------------- espera */

static int ready(SyncObj *o)
{
    switch (o->kind) {
    case K_EVENT: return o->signaled;
    case K_SEM: return o->count > 0;
    case K_THREAD: return o->finished;
    }
    return 0;
}

static void consume(SyncObj *o)
{
    if (o->kind == K_EVENT && !o->manual) o->signaled = 0;
    else if (o->kind == K_SEM) o->count--;
}

DWORD WaitForSingleObject(HANDLE h, DWORD ms)
{
    SyncObj *o = so(h);
    struct timespec until;
    struct timeval now;
    DWORD r = WAIT_OBJECT_0;
    if (!o) { SetLastError(ERROR_INVALID_HANDLE); return WAIT_FAILED; }
    if (ms != INFINITE) {
        gettimeofday(&now, NULL);
        until.tv_sec = now.tv_sec + ms / 1000;
        until.tv_nsec = (long)now.tv_usec * 1000 + (long)(ms % 1000) * 1000000;
        if (until.tv_nsec >= 1000000000) { until.tv_sec++; until.tv_nsec -= 1000000000; }
    }
    pthread_mutex_lock(&o->mtx);
    while (!ready(o)) {
        if (ms == 0) { r = WAIT_TIMEOUT; break; }
        if (ms == INFINITE) pthread_cond_wait(&o->cond, &o->mtx);
        else if (pthread_cond_timedwait(&o->cond, &o->mtx, &until) == ETIMEDOUT && !ready(o)) { r = WAIT_TIMEOUT; break; }
    }
    if (r == WAIT_OBJECT_0) consume(o);
    pthread_mutex_unlock(&o->mtx);
    return r;
}

DWORD WaitForSingleObjectEx(HANDLE h, DWORD ms, BOOL alertable) { (void)alertable; return WaitForSingleObject(h, ms); }

int xapi_sync_close(HANDLE h, BOOL *ok)
{
    SyncObj *o;
    intptr_t i = (intptr_t)h - SYNC_BASE;
    if (i < 0 || i >= MAX_SYNC) return 0;
    o = so(h);
    if (!o) { SetLastError(ERROR_INVALID_HANDLE); *ok = 0; return 1; }
    if (o->kind == K_THREAD && o->started) {
        /* Win32 deja correr el hilo aunque se cierre su handle (lo normal es cerrarlo nada más
         * crearlo): se separa y, si sigue vivo, será él quien libere el hueco al terminar. */
        int running;
        pthread_mutex_lock(&o->mtx);
        running = !o->finished;
        if (running) o->closed = 1;
        pthread_mutex_unlock(&o->mtx);
        if (running) { pthread_detach(o->th); *ok = 1; return 1; }
        pthread_join(o->th, NULL);          /* ya terminó: se recoge del todo antes de liberar */
    }
    free_obj(o);
    *ok = 1;
    return 1;
}

/* ---------------------------------------------------------------- secciones críticas */

void InitializeCriticalSection(CRITICAL_SECTION *cs)
{
    pthread_mutexattr_t a;
    pthread_mutex_t *m = malloc(sizeof(*m));
    pthread_mutexattr_init(&a);
    pthread_mutexattr_settype(&a, PTHREAD_MUTEX_RECURSIVE);      /* Win32: reentrantes */
    pthread_mutex_init(m, &a);
    pthread_mutexattr_destroy(&a);
    cs->impl = m;
}

void EnterCriticalSection(CRITICAL_SECTION *cs) { pthread_mutex_lock(cs->impl); }
void LeaveCriticalSection(CRITICAL_SECTION *cs) { pthread_mutex_unlock(cs->impl); }
void DeleteCriticalSection(CRITICAL_SECTION *cs)
{
    if (!cs->impl) return;
    pthread_mutex_destroy(cs->impl);
    free(cs->impl);
    cs->impl = NULL;
}

/* ---------------------------------------------------------------- Interlocked */

LONG InterlockedIncrement(volatile LONG *p) { return __atomic_add_fetch(p, 1, __ATOMIC_SEQ_CST); }
LONG InterlockedDecrement(volatile LONG *p) { return __atomic_sub_fetch(p, 1, __ATOMIC_SEQ_CST); }
LONG InterlockedExchange(volatile LONG *p, LONG v) { return __atomic_exchange_n(p, v, __ATOMIC_SEQ_CST); }
LONG InterlockedCompareExchange(volatile LONG *p, LONG v, LONG cmp)
{
    __atomic_compare_exchange_n(p, &cmp, v, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST);
    return cmp;                                                    /* valor que había */
}
