/* xespacio.c — ver xespacio.h. Asignador: lista de bloques libres ordenada por dirección, con
 * primer ajuste y fusión de vecinos; cabecera de 16 bytes antes de cada bloque. */
#include "xespacio.h"
#include "decomp/xb_ctx.h"      /* (12-dic) estado del traductor por hilo */

#include <stdlib.h>
#include <stdio.h>
#include <string.h>

#ifdef __vita__
#include <malloc.h>
#endif

uintptr_t xb_base;
#ifdef XB_ESTATICO
/* Bloque Xbox en el BSS: su dirección es conocida al enlazar y los globales D_XXXXXXXX de la decomp
 * son símbolos = xb_espacio + dirección Xbox (--defsym, tools/decomp/gen_faltan.py). */
#if defined(XB_HOST) || defined(__vita__)
extern uint8_t xb_espacio[XB_TAM];       /* en el Mac lo define host_defsyms.s (los alias D_XXXXXXXX deben estar en el mismo fichero) */
#else
uint8_t xb_espacio[XB_TAM] __attribute__((aligned(0x10000)));
#endif
#endif
/* Pila Xbox de decomp.h (xb_local): 256 KB al final del bloque; xespacio_init fija la cima */

      /* contador de entradas a funciones con locales (puntos de cesión en la Vita) */
static void *nativo;

/* Cabecera de bloque (en memoria Xbox): tamaño total y siguiente libre (0 = fin). */
#define CAB 16u
#define M32(d) (*(uint32_t *)(xb_base + (d)))
static uint32_t libres;                /* dirección Xbox del primer bloque libre */
static int iniciado;

int xespacio_init(void)
{
    if (iniciado) return 0;
#ifdef XB_ESTATICO
    nativo = xb_espacio;
#elif defined(__vita__)
    /* Del montón de newlib (192 MB, ver main.c): la consola no deja reservar aparte otro bloque
     * de 64 MB con ese montón ya reservado. */
    nativo = memalign(4096, XB_TAM);
    if (!nativo) return -1;
    memset(nativo, 0, XB_TAM);
#else
    nativo = calloc(1, XB_TAM);
    if (!nativo) return -1;
#endif
    xb_base = (uintptr_t)nativo;
    libres = XB_MONTON_INI;
    M32(libres) = XB_TAM - XB_PILA_TAM - XB_MONTON_INI;   /* los últimos 256 KB son la pila Xbox */
    xb_ctx_si_falta();      /* (12-dic) contexto del traductor del hilo que arranca el juego */
    xb_pila_sp = XB_TAM;
    M32(libres + 4) = 0;
    iniciado = 1;
    return 0;
}

void xespacio_fin(void)
{
    if (!iniciado) return;
#ifndef XB_ESTATICO
    free(nativo);
#endif
    nativo = NULL;
    xb_base = 0;
    iniciado = 0;
}

static uint32_t rd32(const uint8_t *p) { return p[0] | (p[1] << 8) | (p[2] << 16) | ((uint32_t)p[3] << 24); }

int xespacio_cargar_xbe(const void *xbe, size_t len, uint32_t *entrada)
{
    const uint8_t *d = xbe;
    uint32_t base, cab, n, sec, i;
    if (!iniciado || len < 0x180 || memcmp(d, "XBEH", 4) != 0) return -1;
    base = rd32(d + 0x104);
    cab = rd32(d + 0x108);
    n = rd32(d + 0x11C);
    sec = rd32(d + 0x120) - base;
    if (cab > len || base + cab > XB_MONTON_INI || sec + n * 56 > len) return -2;
    memcpy(xb_ptr(base), d, cab);
    for (i = 0; i < n; i++) {
        const uint8_t *s = d + sec + i * 56;
        uint32_t va = rd32(s + 4), vtam = rd32(s + 8), raw = rd32(s + 12), rtam = rd32(s + 16);
        if (raw + rtam > len || va + (vtam > rtam ? vtam : rtam) > XB_MONTON_INI) return -3;
        memset(xb_ptr(va), 0, vtam > rtam ? vtam : rtam);          /* BSS a cero */
        memcpy(xb_ptr(va), d + raw, rtam);
    }
    /* Punto de entrada (XBE retail: la dirección va cifrada con la clave de retail) */
    if (entrada) *entrada = rd32(d + 0x128) ^ 0xA8FC57ABu;
    return 0;
}

static struct { uint32_t a, n; } vivos[4096];
static int nv;
static void validar(void)
{
    extern void boot_log(const char *, ...);
    uint32_t b; int n = 0, i;
    static int avisado;
    if (avisado) return;
    for (b = libres; b && n < 100000; b = M32(b + 4), n++) {
        if (b < 0x800000u || b >= 0x4000000u || (b & 15)) { boot_log("LISTA ROTA: nodo %X (n=%d)", b, n); avisado = 1; return; }
        for (i = 0; i < nv; i++)
            if (vivos[i].n && b < vivos[i].a + vivos[i].n && vivos[i].a < b + M32(b)) { boot_log("LISTA ROTA: libre %X+%X pisa vivo %X+%X", b, M32(b), vivos[i].a, vivos[i].n); avisado = 1; return; }
    }
}

#ifdef XB_XESP_DEPURA
#define XESP_DEPURA 1
#else
#define XESP_DEPURA 0
#endif
/* Perfil de la memoria del juego (censo.on): bytes vivos por origen de la reserva (xe_tag la pone el llamador: 1 MmAllocateContiguousMemory, 2 ExAllocatePool, 3 NtAllocateVirtualMemory, 0 resto) y bloques grandes vivos */
unsigned xe_tag;
#define XPN (1u << 16)
static struct { uint32_t dir, tam; uint8_t tag; } xp_t[XPN];
static int64_t xp_bytes[4]; static int32_t xp_n[4];
static void xp_alta(uint32_t dir, uint32_t tam) { uint32_t h = (dir >> 4) * 2654435761u >> 16, k; for (k = 0; k < XPN; k++, h = (h + 1) & (XPN - 1)) if (!xp_t[h].dir) { xp_t[h].dir = dir; xp_t[h].tam = tam; xp_t[h].tag = (uint8_t)(xe_tag & 3u); xp_bytes[xp_t[h].tag] += tam; xp_n[xp_t[h].tag]++; return; } }
static void xp_baja(uint32_t dir) { uint32_t h = (dir >> 4) * 2654435761u >> 16, k; for (k = 0; k < XPN && xp_t[h].dir; k++, h = (h + 1) & (XPN - 1)) if (xp_t[h].dir == dir) { xp_bytes[xp_t[h].tag] -= xp_t[h].tam; xp_n[xp_t[h].tag]--; xp_t[h].dir = 0xFFFFFFFFu; xp_t[h].tam = 0; return; } }
int xespacio_informe(char *b, int n)
{
    uint32_t top_d[8] = {0}, top_t[8] = {0}; uint8_t top_g[8] = {0}; uint32_t i; int j, k, o;
    for (i = 0; i < XPN; i++) if (xp_t[i].dir && xp_t[i].dir != 0xFFFFFFFFu) {
        uint32_t t = xp_t[i].tam; for (j = 0; j < 8 && top_t[j] >= t; j++) {}
        if (j < 8) { for (k = 7; k > j; k--) { top_d[k] = top_d[k - 1]; top_t[k] = top_t[k - 1]; top_g[k] = top_g[k - 1]; } top_d[j] = xp_t[i].dir; top_t[j] = t; top_g[j] = xp_t[i].tag; } }
    o = snprintf(b, (size_t)n, "XEHEAP libre=%u KB | otros=%lld KB(%d) MmContig=%lld KB(%d) ExPool=%lld KB(%d) NtVirtual=%lld KB(%d) | mayores:", (unsigned)(xespacio_libre() / 1024u), (long long)(xp_bytes[0] / 1024), xp_n[0], (long long)(xp_bytes[1] / 1024), xp_n[1], (long long)(xp_bytes[2] / 1024), xp_n[2], (long long)(xp_bytes[3] / 1024), xp_n[3]);
    for (j = 0; j < 8 && top_t[j] && o < n - 40; j++) o += snprintf(b + o, (size_t)(n - o), " %X:%uK/t%u", top_d[j], top_t[j] / 1024u, top_g[j]);
    return o;
}

/* Cerrojo del asignador (20-nov): xespacio_alloc/free no tenían ninguno y los llaman también hilos del anfitrión fuera del GIL
 * (sonido, ficheros, núcleo). Dos hilos dentro a la vez rompen la lista de libres y reparten el mismo bloque dos veces:
 * sospechoso de los objetos de sonido de RenderWare pisados con floats/texto (FALTA dir=20, GUARDA 1FBF00 «PQRS»).
 * Si un hilo encuentra el cerrojo cogido lo anota (XESP CONCURRENTE, con las direcciones de vuelta de ambos) y espera. */
#ifdef __vita__
#include <psp2/kernel/threadmgr.h>
#define XESP_CEDE() sceKernelDelayThread(0)
#else
#include <sched.h>
#define XESP_CEDE() sched_yield()
#endif
static volatile int xesp_cerrojo;
static void *xesp_dueno;
static unsigned xesp_choques;
static void xesp_coger(void *ra)
{
    if (__atomic_exchange_n(&xesp_cerrojo, 1, __ATOMIC_ACQUIRE)) {
        extern void boot_log(const char *, ...);
        void *otro = xesp_dueno;
        while (__atomic_exchange_n(&xesp_cerrojo, 1, __ATOMIC_ACQUIRE)) XESP_CEDE();
        if (xesp_choques++ < 30) boot_log("XESP CONCURRENTE #%u: entra %p mientras estaba dentro %p", xesp_choques, ra, otro);
    }
    xesp_dueno = ra;
}
static void xesp_soltar(void) { xesp_dueno = 0; __atomic_store_n(&xesp_cerrojo, 0, __ATOMIC_RELEASE); }

uint32_t xespacio_alloc(uint32_t tam, uint32_t alin)
{
    extern uint32_t xespacio_alloc_i(uint32_t, uint32_t);
    uint32_t d;
    xesp_coger(__builtin_return_address(0));
    d = xespacio_alloc_i(tam, alin);
    if (d) xp_alta(d, tam);
    xesp_soltar();
    return d;
}
uint32_t xespacio_alloc_i(uint32_t tam, uint32_t alin)
{
    uint32_t *prev = &libres, b, necesita;
    if (!iniciado || tam == 0) return 0;
    if (XESP_DEPURA) validar();
    if (alin < 16) alin = 16;
    necesita = (tam + CAB + 15u) & ~15u;
    for (b = libres; b; prev = &M32(b + 4), b = M32(b + 4)) {
        uint32_t t = M32(b), dato = (b + CAB + alin - 1) & ~(alin - 1), relleno = dato - CAB - b;
        uint32_t total = relleno + necesita;
        if (t < total) continue;
        if (relleno) {                       /* el hueco de alineación se queda libre delante */
            if (relleno < CAB + 16) continue;
            M32(b) = relleno;
            prev = &M32(b + 4);
            b += relleno;
            M32(b) = t - relleno;
            M32(b + 4) = *prev;
            *prev = b;
            t -= relleno;
        }
        if (t - necesita >= CAB + 16) {      /* se parte: el resto sigue libre */
            uint32_t r = b + necesita;
            M32(r) = t - necesita;
            M32(r + 4) = M32(b + 4);
            *prev = r;
            M32(b) = necesita;
        } else {
            *prev = M32(b + 4);
        }
        M32(b + 4) = 0x5842594Bu;            /* 'KYBX': bloque en uso */
        if (XESP_DEPURA) {   /* depuración: avisa si el bloque nuevo pisa uno vivo (coste O(vivos) por reserva: apagado por defecto, B3_XESP_DEPURA=1 en el Mac) */
            extern void boot_log(const char *, ...);
            int i;
            for (i = 0; i < nv; i++)
                if (vivos[i].n && b + CAB < vivos[i].a + vivos[i].n && vivos[i].a < b + CAB + tam)
                    boot_log("SOLAPE: bloque nuevo %X+%X pisa vivo %X+%X", b + CAB, tam, vivos[i].a, vivos[i].n);
            if (nv < 4096) { vivos[nv].a = b + CAB; vivos[nv].n = tam; nv++; }
        }
        return b + CAB;
    }
    return 0;
}

void xespacio_free_i(uint32_t dir);
void xespacio_free(uint32_t dir) { xesp_coger(__builtin_return_address(0)); if (dir) xp_baja(dir); xespacio_free_i(dir); xesp_soltar(); }
void xespacio_free_i(uint32_t dir)
{
    uint32_t b, *prev = &libres, cur;
    if (!dir || !iniciado) return;
    if (dir < 0x10000u + CAB || dir >= 0x04000000u) {   /* puntero inválido (basura o un float): se ignora; antes leía XB+dir-CAB sin comprobar y mataba el proceso */
        extern void boot_log(const char *, ...); extern void xk_anillo_txt3(int, char *, int, int, int); static unsigned ni; char ab[300];
        if (ni++ < 10) { ab[0] = 0; xk_anillo_txt3(0, ab, 300, 0, 14); boot_log("FREE INVALIDO dir=%X (ignorado) | %s", dir, ab);
#ifdef XB_HOST
        { extern void xk_bt_aqui(void); xk_bt_aqui(); }
#endif
            if (dir == 0xC4040000u || dir == 0x80000000u) { uint32_t a, h = 0; for (a = 0x10000; a < 0x4000000u - 4u && h < 8; a += 4) if (M32(a) == dir) { boot_log("FREE INVALIDO: %X aparece en la dirección %X (vecinos %X %X %X %X)", dir, a, M32(a - 8), M32(a - 4), M32(a + 4), M32(a + 8)); h++; } } }
        return;
    }
    b = dir - CAB;
    if (dir >= 0x800000u && dir < 0x900000u) { extern void boot_log(const char *, ...); boot_log("xespacio_free(%X) marca %X tam %X", dir, M32(b + 4), M32(b)); }
    if (M32(b + 4) != 0x5842594Bu) return;   /* no es un bloque nuestro o ya estaba libre */
    for (cur = libres; cur && cur < b; prev = &M32(cur + 4), cur = M32(cur + 4)) {}
    M32(b + 4) = cur;
    *prev = b;
    if (cur && b + M32(b) == cur) {          /* fusión con el siguiente */
        M32(b) += M32(cur);
        M32(b + 4) = M32(cur + 4);
    }
    if (prev != &libres) {                   /* fusión con el anterior */
        uint32_t a = (uint32_t)((uintptr_t)prev - xb_base) - 4;
        if (a + M32(a) == b) {
            M32(a) += M32(b);
            M32(a + 4) = M32(b + 4);
        }
    }
}

/* tamaño útil de un bloque reservado (0 si no es nuestro) */
uint32_t xespacio_tam(uint32_t dir)
{
    uint32_t b;
    if (!dir || !iniciado) return 0;
    b = dir - CAB;
    if (M32(b + 4) != 0x5842594Bu) return 0;
    return M32(b) - CAB;
}

void xespacio_dump(void (*f)(const char *, ...))
{
    uint32_t b; int n = 0;
    for (b = libres; b && n < 12; b = M32(b + 4), n++) f("  libre @%X tam %X", b, M32(b));
}

uint32_t xespacio_libre(void)
{
    uint32_t b, t = 0;
    for (b = libres; b; b = M32(b + 4)) t += M32(b);
    return t;
}

/* ---------------------------------------------------------------- autotest */

#define CHECK(c) do { if (!(c)) { if (log_fn) log_fn(#c); fails++; } } while (0)

#include <stdio.h>

int xespacio_selftest(void (*log_fn)(const char *))
{
    int fails = 0;
    FILE *fx;
    uint32_t total, a, b, c, d;
    CHECK(xespacio_init() == 0 && xb_base != 0);
    if (!iniciado) return fails;
    total = xespacio_libre();
    CHECK(total == XB_TAM - XB_PILA_TAM - XB_MONTON_INI);
    a = xespacio_alloc(100, 16);
    b = xespacio_alloc(5000, 4096);
    c = xespacio_alloc(1, 16);
    CHECK(a >= XB_MONTON_INI && a < XB_TAM && (a & 15) == 0);
    CHECK(b && (b & 4095) == 0 && c && a != b && b != c);
    memset(xb_ptr(a), 0xAA, 100);
    memset(xb_ptr(b), 0xBB, 5000);
    CHECK(*(uint8_t *)xb_ptr(a + 99) == 0xAA && *(uint8_t *)xb_ptr(b) == 0xBB);
    CHECK(xb_dir(xb_ptr(a)) == a);
    xespacio_free(b);
    xespacio_free(a);
    xespacio_free(c);
    xespacio_free(c);                        /* doble liberación: se ignora */
    CHECK(xespacio_libre() == total);        /* todo se ha vuelto a fusionar */
    d = xespacio_alloc(XB_TAM, 16);
    CHECK(d == 0);                           /* más de lo que hay */
    d = xespacio_alloc(XB_TAM - XB_PILA_TAM - XB_MONTON_INI - CAB, 16);
    CHECK(d != 0);
    xespacio_free(d);
    CHECK(xespacio_libre() == total);
#ifdef __vita__
    /* Con el default.xbe del usuario en la tarjeta: cargarlo y comprobar el punto de entrada */
    fx = fopen("ux0:data/burnout3/default.xbe", "rb");
#else
    fx = NULL;
#endif
    if (fx) {
        long n;
        uint8_t *x;
        uint32_t e = 0;
        fseek(fx, 0, SEEK_END); n = ftell(fx); fseek(fx, 0, SEEK_SET);
        x = malloc((size_t)n);
        CHECK(x && fread(x, 1, (size_t)n, fx) == (size_t)n);
        fclose(fx);
        if (x) {
            CHECK(xespacio_cargar_xbe(x, (size_t)n, &e) == 0);
            CHECK(e == 0x001D2BC7u);
            CHECK(*(uint8_t *)xb_ptr(0x156740) == 0x55);     /* main: push ebp */
            free(x);
        }
    } else if (log_fn) {
        log_fn("(sin default.xbe en la tarjeta: carga del XBE omitida)");
    }
    return fails;
}

/* ver xespacio.h: un puntero de 32 bits inválido (NaN, basura) llegando a un shim del núcleo mataba el proceso (SIGSEGV sin volcado útil) */
void *xb_ptr_mal(uint32_t dir)
{
    extern void boot_log(const char *, ...);
    extern void xk_anillo_txt3(int, char *, int, int, int);
    static uint8_t *descarte;
    static unsigned n;
    if (n++ < 12) { char ab[300]; ab[0] = 0; xk_anillo_txt3(0, ab, 300, 0, 12); boot_log("PTRMAL dir=%X llamador=%p cadena: %s", dir, __builtin_return_address(0), ab); }
    if (!descarte) descarte = (uint8_t *)calloc(1, 1 << 20);
    return descarte;
}
