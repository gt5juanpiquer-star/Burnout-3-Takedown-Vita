/* Diagnóstico del montón de libc (ux0:data/burnout3/heapprof.on): bytes vivos por llamador de malloc/calloc/realloc, volcados cada 20 s como
 * "HEAPPROF base=… ra=… bytes=… n=…" (ra - base_fn + dirección de heapprof_tick en el ELF = dirección enlazada; resolver con addr2line). Se engancha con -Wl,--wrap. */
#include <stdint.h>
#include <stdlib.h>
#include <string.h>
#include <psp2/io/stat.h>
#include <psp2/kernel/processmgr.h>

extern void *__real_malloc(size_t);
extern void *__real_calloc(size_t, size_t);
extern void *__real_realloc(void *, size_t);
extern void __real_free(void *);
extern void boot_log(const char *, ...);

#define HN (1u << 17)
#define SN 1024u
static struct { void *p; uint32_t ra, sz; } ht[HN];
static struct { uint32_t ra; int64_t b; int32_t n; } st[SN];
static volatile int lk;
static int on = -1;

static int hp_on(void)
{
    if (on < 0) { SceIoStat s; on = 0; on = sceIoGetstat("ux0:data/burnout3/heapprof.on", &s) >= 0; }
    return on;
}
static void hp_lock(void) { while (__sync_lock_test_and_set(&lk, 1)) { } }
static void hp_unlock(void) { __sync_lock_release(&lk); }
static void hp_site(uint32_t ra, int64_t b, int n)
{
    unsigned h = (ra * 2654435761u) >> 22, t;
    for (t = 0; t < SN && st[h].ra && st[h].ra != ra; t++) h = (h + 1) & (SN - 1);
    if (t < SN) { st[h].ra = ra; st[h].b += b; st[h].n += n; }
}
static void hp_add(void *p, uint32_t ra, size_t sz)
{
    unsigned h = (unsigned)(((uintptr_t)p >> 3) * 2654435761u) >> 15, t;
    if (!p) return;
    hp_lock();
    for (t = 0; t < 64; t++, h = (h + 1) & (HN - 1))
        if (!ht[h].p || ht[h].p == (void *)1) { ht[h].p = p; ht[h].ra = ra; ht[h].sz = (uint32_t)sz; hp_site(ra, (int64_t)sz, 1); break; }
    hp_unlock();
}
static void hp_del(void *p)
{
    unsigned h = (unsigned)(((uintptr_t)p >> 3) * 2654435761u) >> 15, t;
    if (!p) return;
    hp_lock();
    for (t = 0; t < 64 && ht[h].p; t++, h = (h + 1) & (HN - 1))
        if (ht[h].p == p) { hp_site(ht[h].ra, -(int64_t)ht[h].sz, -1); ht[h].p = (void *)1; break; }
    hp_unlock();
}
void *__wrap_malloc(size_t n) { void *p = __real_malloc(n); if (hp_on()) hp_add(p, (uint32_t)(uintptr_t)__builtin_return_address(0), n); return p; }
void *__wrap_calloc(size_t a, size_t b) { void *p = __real_calloc(a, b); if (hp_on()) hp_add(p, (uint32_t)(uintptr_t)__builtin_return_address(0), a * b); return p; }
void *__wrap_realloc(void *o, size_t n)
{
    void *p;
    if (!hp_on()) return __real_realloc(o, n);
    hp_del(o); p = __real_realloc(o, n); hp_add(p, (uint32_t)(uintptr_t)__builtin_return_address(0), n);
    return p;
}
void __wrap_free(void *p) { if (hp_on()) hp_del(p); __real_free(p); }

void heapprof_tick(void)
{
    static unsigned long long ult;
    unsigned long long ahora = sceKernelGetProcessTimeWide();
    unsigned top[8][3], k, j, q; int64_t tb[8];
    if (!hp_on() || ahora - ult < 20000000ull) return;
    ult = ahora;
    memset(top, 0, sizeof top); memset(tb, 0, sizeof tb);
    hp_lock();
    for (k = 0; k < SN; k++) {
        if (!st[k].ra || st[k].b <= 0) continue;
        for (j = 0; j < 8; j++) if (st[k].b > tb[j]) { for (q = 7; q > j; q--) { tb[q] = tb[q - 1]; top[q][0] = top[q - 1][0]; top[q][2] = top[q - 1][2]; } tb[j] = st[k].b; top[j][0] = st[k].ra; top[j][2] = (unsigned)st[k].n; break; }
    }
    hp_unlock();
    boot_log("HEAPPROF base_fn=%X", (unsigned)(uintptr_t)heapprof_tick);
    for (j = 0; j < 8 && tb[j]; j++) boot_log("HEAPPROF ra=%X bytes=%lld n=%u", top[j][0], (long long)tb[j], top[j][2]);
}
