/*
 * xkernel.c — implementación del núcleo de la Xbox para el arranque del juego original (b3boot).
 * Cada importación del XBE es un ordinal; xk_<Nombre> la implementa (convención stdcall del original:
 * los argumentos del llamador llegan como uint32_t, los punteros son direcciones Xbox). Las que no están
 * implementadas caen en un tope que anota la llamada y devuelve 0 (STATUS_SUCCESS).
 */
#include "decomp/tabla_fn.h"
__attribute__((noinline)) void xb_malo_stop(void) { __asm__ volatile("" ::: "memory"); }
#include <stdio.h>
#include <stdlib.h>
#ifdef __vita__
#include <malloc.h>
#else
#include <stdlib.h>
#endif
#include <stdint.h>
#include <string.h>
#include <ctype.h>
extern char xk_esc_video[40];

#include "xkernel.h"
#include "plat.h"
#include "decomp/xb_ctx.h"      /* (12-dic) estado del traductor por hilo */
#ifdef __vita__
#include <psp2/kernel/processmgr.h>
#include <psp2/io/fcntl.h>
#include <psp2/io/dirent.h>
#include <psp2/io/stat.h>
static unsigned long long ahora_ms_nuc(void) { return sceKernelGetProcessTimeWide() / 1000u; }
#else
static unsigned long long ahora_ms_nuc(void) { return 0; }
#endif

#define xb_cnt_ref xb_cnt
extern unsigned xe_tag; int xespacio_informe(char *, int);
char xk_xmv_ultimo[300]; unsigned xk_xmv_gen;      /* último .xmv abierto (ruta del anfitrión) y contador de aperturas: el HLE del reproductor de vídeo (boot_shims_xmv.c) los usa */
#ifdef XB_HOST
#ifdef XB_HOST
#include <dlfcn.h>
#endif
#ifdef XB_HOST
#include <execinfo.h>
#endif
#include <sys/mman.h>
#include <sys/stat.h>
#include <dirent.h>
static const char *nombre_fn(void *f) { Dl_info i; return (dladdr(f, &i) && i.dli_sname) ? i.dli_sname : "?"; }
#else
#define nombre_fn(f) ""
#endif
void (*xb_fn_dir(uint32_t dir))(void);
#include "xespacio.h"

uint32_t xk_stub_log(unsigned ord, const char *nombre)
{
    static unsigned vistos[400];
    if (ord < 400 && vistos[ord]++ < 3) boot_log("kernel: %s (ordinal %u) sin implementar: devuelve 0", nombre, ord);
    return 0;
}

unsigned long long xk_t_read, xk_n_read, xk_b_read, xk_t_av;
extern volatile uint32_t xb_fn_actual;      /* DIAG 17-nov */
extern volatile int xk_diagp;      /* interruptor de diagnósticos pesados: ux0:data/burnout3/diag.on (se lee al arrancar) */
static uint32_t xk_tid(void); static uint64_t us(void); static uint32_t xk_ra_aux[128], xk_ra_n[128]; extern volatile uint32_t xk_tid_principal;
struct { uint32_t tid; const char *nombre; uint32_t a, b, c; unsigned long long t; unsigned n; } xk_hilo_k[8];
static int traza_nucleo = 1;
const char *volatile xk_ult_nombre; volatile unsigned xk_ult_n;
unsigned long xk_cnt_ord[512]; const char *xk_nom_ord[512];
void xk_traza_llamada(unsigned ord, const char *nombre, uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t r, uint32_t e, uint32_t f)
{
    static unsigned n;
    if (__builtin_expect(xb_ctx()->trabajador, 0)) { extern void par_aviso_nucleo(const char *); par_aviso_nucleo(nombre); }
    xk_ult_nombre = nombre; xk_ult_n++;
    if (xk_tid() != xk_tid_principal && (c & 0xFF000000u) == 0x81000000u) {      /* hilos auxiliares: desde dónde llaman al núcleo */
        uint32_t h = (c >> 1) * 2654435761u >> 25; int w; for (w = 0; w < 8; w++, h = (h + 1) & 127u) { if (xk_ra_aux[h] == c) { xk_ra_n[h]++; break; } if (!xk_ra_aux[h]) { xk_ra_aux[h] = c; xk_ra_n[h] = 1; break; } } }
    {   uint32_t t = xk_tid(); int i; for (i = 0; i < 8 && xk_hilo_k[i].tid && xk_hilo_k[i].tid != t; i++) {}
        if (i < 8) { xk_hilo_k[i].tid = t; xk_hilo_k[i].nombre = nombre; xk_hilo_k[i].a = a; xk_hilo_k[i].b = b; xk_hilo_k[i].c = c; xk_hilo_k[i].t = us(); xk_hilo_k[i].n++; } }
    if (ord < 512) { xk_cnt_ord[ord]++; xk_nom_ord[ord] = nombre; }
#ifdef __vita__
    {   /* ráfaga de traza completa: con ux0:data/burnout3/ktrace.on se registran las 400 llamadas siguientes del hilo principal */
        static int rest; static unsigned chk;
        if (!rest && (++chk & 0xFFu) == 0 && xk_tid() == xk_tid_principal) { if (xk_bandera_consumir("ux0:data/burnout3/ktrace.on")) {  rest = 400; boot_log("KTRACE inicio"); } }
        if (rest > 0 && xk_tid() == xk_tid_principal) { rest--; boot_log("KT %s(%X,%X,%X,%X,%X,%X) = %X", nombre, a, b, c, d, e, f, r); if (!rest) boot_log("KTRACE fin"); }
    }
#endif
#define M(x) ((x) >= 0x3E00000u && (x) < 0x4000000u ? 0x57AC4u : (x))     /* direcciones de la pila: no comparables */
    if (traza_nucleo && (n++ < 2000 || (n & 0x1FFu) == 0 || (((uint32_t)r & 0xC0000000u) == 0xC0000000u && strncmp(nombre, "Rtl", 3)))) boot_log("kernel> #%u %s(%X,%X,%X,%X) = %X t=%llu ms", n, nombre, M(a), M(b), M(c), M(d), M(r), (unsigned long long)(ahora_ms_nuc()));
    {   /* depuración: volcado del espacio Xbox en la k-ésima llamada a una función del núcleo, p. ej. "AvSendTVEncoderOption:2"
         * (contenido de crc.on en la Vita o variable B3_DUMPK en la referencia); se compara con tools/bootdiff/dump_diff.py */
        static char pedido[64]; static int leido, vistas;
        if (!leido) {
            const char *e = getenv("B3_DUMPK");
            FILE *f = fopen("ux0:data/burnout3/crc.on", "rb");
            if (f) { if (fread(pedido, 1, 63, f) > 0) e = pedido; fclose(f); }
            if (e && e != pedido) { strncpy(pedido, e, 63); }
            leido = 1;
        }
        if (pedido[0]) {
            char *dp = strchr(pedido, ':');
            if (dp && strncmp(pedido, nombre, (size_t)(dp - pedido)) == 0 && nombre[dp - pedido] == 0 && ++vistas == atoi(dp + 1)) {
                FILE *o = fopen(
#ifdef __vita__
                    "ux0:data/burnout3/dump.bin"
#else
                    getenv("B3_DUMP") ? getenv("B3_DUMP") : "/tmp/dump_ref.bin"
#endif
                    , "wb");
                if (o) { fwrite((const void *)xb_base, 1, 0x3C00000, o); fclose(o); }
            }
        }
    }
}

void *xk_resolver(unsigned ord)
{
    if (ord == 0 || ord > xk_tabla_n) return 0;
    if (!xk_tabla[ord - 1].impl) return xk_tabla[ord - 1].tope;
    return traza_nucleo ? xk_tabla[ord - 1].traza : xk_tabla[ord - 1].impl;
}

/* ---- memoria ---- */
uint32_t xk_pb_base;
uint32_t xk_MmAllocateContiguousMemoryEx(uint32_t tam, uint32_t bajo, uint32_t alto, uint32_t alin, uint32_t prot)
{
    uint32_t d;
    if (tam == 0x60u) tam = 0x10000u;      /* memoria de instancias de la GPU: D3D usa de 0x805000 a 0x812000 (RAMHT en 0x811FF0) aunque pida solo 0x60 bytes; sin este margen el montón del juego caía encima y D3D le ponía a cero la sección crítica (+0x580) */
    tam = (tam + 0xFFFu) & ~0xFFFu;                  /* el núcleo reserva páginas enteras y alinea al menos a página: el juego usa ese margen */
    if (alin < 0x1000u) alin = 0x1000u;
    xe_tag = 1; d = xespacio_alloc(tam, alin); xe_tag = 0;
    (void)bajo; (void)alto; (void)prot;
    if (d && tam == 0x200000u && !xk_pb_base) xk_pb_base = d;       /* el búfer de comandos de la GPU que reserva D3D */
    if (d) memset(xb_ptr(d), 0, tam);
    else boot_log("DBG MmAllocContiguous falla tam=%X alin=%X libre=%X", tam, alin, (unsigned)xespacio_libre());
    return d;
}
uint32_t xk_MmAllocateContiguousMemory(uint32_t tam) { return xk_MmAllocateContiguousMemoryEx(tam, 0, 0xFFFFFFFFu, 0, 4); }
/* montón del núcleo: ExAllocatePool(tam), ExAllocatePoolWithTag(tam, etiqueta), ExFreePool(dir) */
uint32_t xk_ExAllocatePool(uint32_t tam) { uint32_t r; xe_tag = 2; r = xespacio_alloc(tam ? tam : 1, 16); xe_tag = 0; return r; }
uint32_t xk_ExAllocatePoolWithTag(uint32_t tam, uint32_t etiqueta) { uint32_t r; (void)etiqueta; xe_tag = 2; r = xespacio_alloc(tam ? tam : 1, 16); xe_tag = 0; return r; }
uint32_t xk_ExFreePool(uint32_t dir) { xespacio_free(dir); return 0; }
uint32_t xk_MmFreeContiguousMemory(uint32_t dir) { xespacio_free(dir); return 0; }

/* ---- objetos ---- */
/* NtDuplicateObject(origen, &destino, opciones): los identificadores son opacos; el duplicado es el mismo */
uint32_t xk_NtDuplicateObject(uint32_t origen, uint32_t destino, uint32_t opciones)
{
    (void)opciones;
    if (destino) *(uint32_t *)xb_ptr(destino) = origen;
    return 0;
}

/* ======================================================================== */
/* Rtl: memoria y cadenas                                                    */
#define P(d) ((void *)xb_ptr(d))
#define R32(d) (*(uint32_t *)xb_ptr(d))
#define R16(d) (*(uint16_t *)xb_ptr(d))

void xk_anillo_txt3(int, char *, int, int, int);
void xb_vig557(uintptr_t a, void *pc) { static struct { void *pc; uintptr_t a; } vistos[400]; static unsigned nv_; unsigned k; uint32_t v = R32(0x557E24); if (v > 8u && v != 0xFFFFFFFFu) return; for (k = 0; k < nv_; k++) if (vistos[k].pc == pc && vistos[k].a == (a & ~0xFu)) return; if (nv_ < 400) { vistos[nv_].pc = pc; vistos[nv_++].a = a & ~0xFu; { char ab_[200]; extern void xk_anillo_txt3(int, char *, int, int, int); ab_[0] = 0; xk_anillo_txt3(0, ab_, 200, 0, 8); boot_log("VIG557 NUEVO pc=%p acceso a %X (R32=%X) | %s", pc, (unsigned)a, (unsigned)v, ab_); } } }
static void rtl_aviso(const char *nm, uint32_t d, uint32_t n)
{
    static unsigned na; char ab[200];
    if (d >= 0x49F000u && d < 0x5B0000u && n >= 0x100u && na++ < 20) { extern void xk_anillo_txt3(int, char *, int, int, int); xk_anillo_txt3(0, ab, 200, 0, 14); boot_log("RTL %s dest=%X n=%X | cadena: %s", nm, d, n, ab); }
}
uint32_t xk_RtlZeroMemory(uint32_t d, uint32_t n) { rtl_aviso("ZeroMemory", d, n); if (d) memset(P(d), 0, n); return 0; }
uint32_t xk_RtlFillMemory(uint32_t d, uint32_t n, uint32_t v) { rtl_aviso("FillMemory", d, n); if (d) memset(P(d), (int)(v & 0xFF), n); return 0; }
uint32_t xk_RtlFillMemoryUlong(uint32_t d, uint32_t n, uint32_t v) { uint32_t i; rtl_aviso("FillMemoryUlong", d, n); for (i = 0; i + 4 <= n; i += 4) R32(d + i) = v; return 0; }
uint32_t xk_RtlMoveMemory(uint32_t d, uint32_t s, uint32_t n) { rtl_aviso("MoveMemory", d, n); if (d && s) memmove(P(d), P(s), n); return 0; }
uint32_t xk_RtlCompareMemory(uint32_t a, uint32_t b, uint32_t n)
{
    const uint8_t *x = P(a), *y = P(b);
    uint32_t i = 0;
    while (i < n && x[i] == y[i]) i++;
    return i;
}
uint32_t xk_RtlNtStatusToDosError(uint32_t estado) { return estado; }

/* ANSI_STRING / UNICODE_STRING: { u16 Length; u16 MaximumLength; u32 Buffer } */
uint32_t xk_RtlInitAnsiString(uint32_t ds, uint32_t origen)
{
    uint32_t n = 0;
    if (origen) while (*((uint8_t *)P(origen) + n)) n++;
    R16(ds) = (uint16_t)n; R16(ds + 2) = (uint16_t)(origen ? n + 1 : 0); R32(ds + 4) = origen;
    return 0;
}
uint32_t xk_RtlInitUnicodeString(uint32_t ds, uint32_t origen)
{
    uint32_t n = 0;
    if (origen) while (R16(origen + 2 * n)) n++;
    R16(ds) = (uint16_t)(2 * n); R16(ds + 2) = (uint16_t)(origen ? 2 * n + 2 : 0); R32(ds + 4) = origen;
    return 0;
}
/* (20-nov) Conversiones y comparación de cadenas del núcleo. Sin ellas MultiByteToWideChar (1D211F) no escribía nada y el nombre
 * de la partida guardada (SaveMeta.xbx «Name=») salía con la basura de la pila: LOAD PROFILE mostraba el perfil como «Empty». */
uint32_t xk_RtlAnsiStringToUnicodeString(uint32_t dst, uint32_t src, uint32_t reservar)
{
    uint32_t n = R16(src), b = R32(src + 4), k;
    if (reservar & 0xFFu) { uint32_t m = 2u * n + 2u, p = xespacio_alloc(m, 16); if (!p) return 0xC0000017u; R32(dst + 4) = p; R16(dst + 2) = (uint16_t)m; }
    else if (R16(dst + 2) < 2u * n) return 0x80000005u;                                    /* STATUS_BUFFER_OVERFLOW */
    for (k = 0; k < n; k++) R16(R32(dst + 4) + 2u * k) = *((uint8_t *)P(b) + k);
    if (R16(dst + 2) >= 2u * n + 2u) R16(R32(dst + 4) + 2u * n) = 0;
    R16(dst) = (uint16_t)(2u * n);
    return 0;
}
uint32_t xk_RtlUnicodeStringToAnsiString(uint32_t dst, uint32_t src, uint32_t reservar)
{
    uint32_t n = R16(src) / 2u, b = R32(src + 4), k;
    if (reservar & 0xFFu) { uint32_t p = xespacio_alloc(n + 1u, 16); if (!p) return 0xC0000017u; R32(dst + 4) = p; R16(dst + 2) = (uint16_t)(n + 1u); }
    else if (R16(dst + 2) < n) return 0x80000005u;
    for (k = 0; k < n; k++) { uint16_t w = R16(b + 2u * k); *((uint8_t *)P(R32(dst + 4)) + k) = (uint8_t)(w < 0x100u ? w : '?'); }
    if (R16(dst + 2) > n) *((uint8_t *)P(R32(dst + 4)) + n) = 0;
    R16(dst) = (uint16_t)n;
    return 0;
}
/* (20-nov) Criptografía del núcleo (ordinales 335-340). Antes la tabla los tenía con otros nombres y caían en topes que no
 * escribían nada: la firma de la partida guardada (XCalculateSignature → XcHMAC/XcSHA*) salía distinta al guardar y al leer y
 * LOAD PROFILE decía «Unusable Burnout 3 Profile». SHA-1 / HMAC-SHA1 / RC4 estándar; el estado SHA vive en el contexto del juego
 * (0x74 bytes en Xbox): h[5] en +0, longitud en bits (u64) en +0x14, bloque pendiente en +0x1C. */
#define XK_ROL(x, n) (((x) << (n)) | ((x) >> (32 - (n))))
static void xk_sha1_bloque(uint32_t *h, const uint8_t *b)
{
    uint32_t w[80], a, bb, c, d, e, f, k, tmp; int i;
    for (i = 0; i < 16; i++) w[i] = (uint32_t)b[4 * i] << 24 | (uint32_t)b[4 * i + 1] << 16 | (uint32_t)b[4 * i + 2] << 8 | b[4 * i + 3];
    for (i = 16; i < 80; i++) w[i] = XK_ROL(w[i - 3] ^ w[i - 8] ^ w[i - 14] ^ w[i - 16], 1);
    a = h[0]; bb = h[1]; c = h[2]; d = h[3]; e = h[4];
    for (i = 0; i < 80; i++) {
        if (i < 20) { f = (bb & c) | (~bb & d); k = 0x5A827999u; } else if (i < 40) { f = bb ^ c ^ d; k = 0x6ED9EBA1u; }
        else if (i < 60) { f = (bb & c) | (bb & d) | (c & d); k = 0x8F1BBCDCu; } else { f = bb ^ c ^ d; k = 0xCA62C1D6u; }
        tmp = XK_ROL(a, 5) + f + e + k + w[i]; e = d; d = c; c = XK_ROL(bb, 30); bb = a; a = tmp;
    }
    h[0] += a; h[1] += bb; h[2] += c; h[3] += d; h[4] += e;
}
typedef struct { uint32_t h[5]; uint32_t bits_lo, bits_hi; uint8_t buf[64]; } xk_sha1;
static void xk_sha1_ini(xk_sha1 *s) { s->h[0] = 0x67452301u; s->h[1] = 0xEFCDAB89u; s->h[2] = 0x98BADCFEu; s->h[3] = 0x10325476u; s->h[4] = 0xC3D2E1F0u; s->bits_lo = s->bits_hi = 0; }
static void xk_sha1_mas(xk_sha1 *s, const uint8_t *d, uint32_t n)
{
    uint32_t usado = (s->bits_lo >> 3) & 63u, k;
    uint32_t viejo = s->bits_lo; s->bits_lo += n << 3; if (s->bits_lo < viejo) s->bits_hi++; s->bits_hi += n >> 29;
    for (k = 0; k < n; k++) { s->buf[usado++] = d[k]; if (usado == 64) { xk_sha1_bloque(s->h, s->buf); usado = 0; } }
}
static void xk_sha1_fin(xk_sha1 *s, uint8_t *dig)
{
    uint8_t pad[8]; uint32_t lo = s->bits_lo, hi = s->bits_hi; int i; static const uint8_t uno = 0x80, cero = 0;
    for (i = 0; i < 4; i++) { pad[i] = (uint8_t)(hi >> (24 - 8 * i)); pad[4 + i] = (uint8_t)(lo >> (24 - 8 * i)); }
    xk_sha1_mas(s, &uno, 1); while (((s->bits_lo >> 3) & 63u) != 56u) xk_sha1_mas(s, &cero, 1);
    xk_sha1_mas(s, pad, 8);
    for (i = 0; i < 20; i++) dig[i] = (uint8_t)(s->h[i / 4] >> (24 - 8 * (i % 4)));
}
uint32_t xk_XcSHAInit(uint32_t ctx) { xk_sha1 s; xk_sha1_ini(&s); memcpy(P(ctx), &s, sizeof s); return 0; }
uint32_t xk_XcSHAUpdate(uint32_t ctx, uint32_t d, uint32_t n) { xk_sha1 s; memcpy(&s, P(ctx), sizeof s); if (n) xk_sha1_mas(&s, (const uint8_t *)P(d), n); memcpy(P(ctx), &s, sizeof s);
    return 0; }
uint32_t xk_XcSHAFinal(uint32_t ctx, uint32_t dig) { xk_sha1 s; memcpy(&s, P(ctx), sizeof s); xk_sha1_fin(&s, (uint8_t *)P(dig)); memcpy(P(ctx), &s, sizeof s);
    return 0; }
/* XcHMAC(clave, longitud, datos1, longitud1, datos2, longitud2, resumen[20]) */
uint32_t xk_XcHMAC(uint32_t key, uint32_t nk, uint32_t d1, uint32_t n1, uint32_t d2, uint32_t n2, uint32_t dig)
{
    uint8_t k0[64], ip[64], op[64], in_[20]; xk_sha1 s; int i;
    memset(k0, 0, sizeof k0);
    if (nk > 64) { xk_sha1_ini(&s); xk_sha1_mas(&s, (const uint8_t *)P(key), nk); xk_sha1_fin(&s, k0); } else if (nk) memcpy(k0, P(key), nk);
    for (i = 0; i < 64; i++) { ip[i] = k0[i] ^ 0x36; op[i] = k0[i] ^ 0x5C; }
    xk_sha1_ini(&s); xk_sha1_mas(&s, ip, 64); if (d1 && n1) xk_sha1_mas(&s, (const uint8_t *)P(d1), n1); if (d2 && n2) xk_sha1_mas(&s, (const uint8_t *)P(d2), n2); xk_sha1_fin(&s, in_);
    xk_sha1_ini(&s); xk_sha1_mas(&s, op, 64); xk_sha1_mas(&s, in_, 20); xk_sha1_fin(&s, (uint8_t *)P(dig));
    return 0;
}
/* XcRC4Key(estado[258], longitud, clave) / XcRC4Crypt(estado, longitud, datos) */
uint32_t xk_XcRC4Key(uint32_t st, uint32_t nk, uint32_t key)
{
    uint8_t *s = (uint8_t *)P(st); const uint8_t *k = (const uint8_t *)P(key); unsigned i, j = 0; uint8_t t;
    for (i = 0; i < 256; i++) s[i] = (uint8_t)i;
    for (i = 0; i < 256 && nk; i++) { j = (j + s[i] + k[i % nk]) & 0xFFu; t = s[i]; s[i] = s[j]; s[j] = t; }
    s[256] = 0; s[257] = 0;
    return 0;
}
uint32_t xk_XcRC4Crypt(uint32_t st, uint32_t n, uint32_t d)
{
    uint8_t *s = (uint8_t *)P(st), *p = (uint8_t *)P(d), t; unsigned i = s[256], j = s[257], k;
    for (k = 0; k < n; k++) { i = (i + 1) & 0xFFu; j = (j + s[i]) & 0xFFu; t = s[i]; s[i] = s[j]; s[j] = t; p[k] ^= s[(s[i] + s[j]) & 0xFFu]; }
    s[256] = (uint8_t)i; s[257] = (uint8_t)j;
    return 0;
}
uint32_t xk_RtlEqualString(uint32_t a, uint32_t b, uint32_t sin_mayus)
{
    uint32_t n = R16(a), k; const uint8_t *x = (const uint8_t *)P(R32(a + 4)), *y = (const uint8_t *)P(R32(b + 4));
    if (n != R16(b)) return 0;
    for (k = 0; k < n; k++) if ((sin_mayus & 0xFFu) ? tolower(x[k]) != tolower(y[k]) : x[k] != y[k]) return 0;
    return 1;
}

/* ---- secciones críticas: RTL_CRITICAL_SECTION de la Xbox (LockCount en +0x10, RecursionCount en +0x14) ---- */
uint32_t xk_RtlInitializeCriticalSection(uint32_t cs)
{
    memset(P(cs), 0, 0x1C);
    R32(cs + 0x10) = 0xFFFFFFFFu;                  /* LockCount = -1: libre */
    return 0;
}
extern volatile unsigned xk_donde;
static void gil_dormir_us(unsigned us);
void xk_dormir_us(unsigned us) { gil_dormir_us(us); }      /* para el limitador de fotogramas (fn_00351430): duerme soltando el candado del juego */
/* IRQL: mientras un hilo del juego está a nivel DPC o superior no se ejecutan los métodos de software de la GPU (la ISR de D3D) */
volatile int xk_irql_alto;
volatile int xk_en_tick;          /* ejecutando el cuerpo del reloj/ISR (no es el hilo del juego: no toca su IRQL) */
volatile uint32_t xk_tid_timer, xk_tid_principal;       /* identificador del hilo de temporizadores/ISR: sus cambios de IRQL no son los del hilo del juego */
static uint32_t xk_tid(void);
/* El argumento de KfLowerIrql (ECX, fastcall) no llega fiable desde el C elevado, así que se cuentan los pares subir/bajar */
static volatile int irql_prof;
uint32_t xk_KeRaiseIrqlToDpcLevel(void) { uint32_t v = irql_prof ? 2u : 0u; if (xk_en_tick || (xk_tid_timer && xk_tid() == xk_tid_timer)) return v; irql_prof++; xk_irql_alto = 1; return v; }
uint32_t xk_KfRaiseIrql(uint32_t n) { uint32_t v = irql_prof ? 2u : 0u; if (xk_en_tick || (xk_tid_timer && xk_tid() == xk_tid_timer)) return v; if (n >= 2 && n < 0x100u) { irql_prof++; xk_irql_alto = 1; } return v; }
uint32_t xk_KfLowerIrql(uint32_t n) { (void)n; if (xk_en_tick || (xk_tid_timer && xk_tid() == xk_tid_timer)) return 0; if (irql_prof > 0) irql_prof--; xk_irql_alto = irql_prof > 0; return 0; }
#ifdef XB_HOST
static __thread uint32_t xk_tid_local;
static uint32_t xk_tid(void) { return xk_tid_local ? xk_tid_local : 1u; }
#else
#include <psp2/kernel/threadmgr.h>
static uint32_t xk_tid(void) { return (uint32_t)sceKernelGetThreadId(); }
#endif
/* sección crítica real: el dueño (+0x18) bloquea a los demás hilos, que ceden el cerrojo global mientras esperan */
unsigned long long xk_cs_n, xk_cs_cont, xk_cs_us, xk_cs_cont_main, xk_cs_us_main; uint32_t xk_cs_ult;
uint32_t xk_RtlEnterCriticalSection(uint32_t cs)
{
    uint32_t yo = xk_tid(), esp_ = 0;
    unsigned long long t_cs_ = 0; xk_cs_n++;
    if (cs < 0x1000u) {      /* sección crítica nula (el juego pasa un puntero que no se inicializó): sin efecto, y se anota quién lo hace */
        static int nn_; if (nn_++ < 3) { extern void xk_bt_aqui(void); boot_log("DIAGCS RtlEnterCriticalSection(%X): puntero nulo, se ignora; pila nativa:", cs); xk_bt_aqui(); }
        return 0;
    }
    if (R32(cs + 0x18) && R32(cs + 0x18) != yo) { t_cs_ = sceKernelGetProcessTimeWide(); xk_cs_cont++; xk_cs_ult = cs; }
    /* (14-dic) con el sonido en su hilo (b3par.c) dos hilos pueden entrar a la vez: el dueño se toma con CAS */
    while (R32(cs + 0x18) != yo && !__sync_bool_compare_and_swap((volatile uint32_t *)P(cs + 0x18), 0u, yo)) {
        if (++esp_ == 3000u) { static int nl_; if (nl_++ < 8) { extern void xk_diag_hilo(const char *); boot_log("DIAGCS espera larga: cs=%X dueno=%X yo=%X lock=%d rec=%d (0,3 s)", cs, R32(cs + 0x18), yo, (int)R32(cs + 0x10), (int)R32(cs + 0x14)); xk_diag_hilo("DIAGCS"); } }
        if (esp_ > 50000u) break; gil_dormir_us(100); }
    if (t_cs_) { unsigned long long d_ = sceKernelGetProcessTimeWide() - t_cs_; xk_cs_us += d_; if (yo == xk_tid_principal) { xk_cs_cont_main++; xk_cs_us_main += d_; } }
    __sync_synchronize(); R32(cs + 0x18) = yo; R32(cs + 0x10)++; R32(cs + 0x14)++; return 0;
}
uint32_t xk_RtlLeaveCriticalSection(uint32_t cs) { if (cs < 0x1000u) return 0;
    R32(cs + 0x10)--; if (R32(cs + 0x14) && --R32(cs + 0x14) == 0) { __sync_synchronize(); R32(cs + 0x18) = 0; } return 0; }
uint32_t xk_RtlTryEnterCriticalSection(uint32_t cs) { if (R32(cs + 0x18) && R32(cs + 0x18) != xk_tid()) return 0; xk_RtlEnterCriticalSection(cs); return 1; }

/* ---- memoria virtual ---- */
/* NtAllocateVirtualMemory(&base, ceros, &tamaño, tipo, protección). MEM_RESERVE (0x2000) reserva el
 * rango completo; MEM_COMMIT (0x1000) sobre una base ya reservada solo la confirma (el rango ya existe). */
uint32_t xk_NtAllocateVirtualMemory(uint32_t pbase, uint32_t ceros, uint32_t ptam, uint32_t tipo, uint32_t prot)
{
    uint32_t tam = (R32(ptam) + 0xFFFu) & ~0xFFFu, d, base = R32(pbase);
    (void)ceros; (void)prot;
    if (base && !(tipo & 0x2000)) {                 /* confirmar dentro de lo reservado */
        R32(pbase) = base & ~0xFFFu; R32(ptam) = tam ? tam : 0x1000;
        return 0;
    }
    xe_tag = 3; d = xespacio_alloc(tam ? tam : 0x1000, 0x10000); xe_tag = 0;
    if (!d) { boot_log("NtAllocateVirtualMemory: sin memoria para %X bytes (tipo %X, base %X)", tam, tipo, base); return 0xC0000017u; }   /* STATUS_NO_MEMORY */
    memset(P(d), 0, tam ? tam : 0x1000);
    R32(pbase) = d; R32(ptam) = tam;
    return 0;
}
void xk_guest_ult(const char *tag, unsigned n);
uint32_t xk_NtFreeVirtualMemory(uint32_t pbase, uint32_t ptam, uint32_t tipo)
{
#ifdef XB_HOST
    { static unsigned nf_; if (nf_++ < 6) { extern int backtrace(void **, int); extern void backtrace_symbols_fd(void *const *, int, int); void *bt[14]; int k = backtrace(bt, 14); fprintf(stderr, "[b3boot] FREEVM traza #%u:\n", nf_); backtrace_symbols_fd(bt, k, 2); } }
#endif
    if (pbase && R32(pbase) && (tipo & 0x4000u) && ptam && R32(ptam) && R32(pbase) < 0x4000000u && R32(pbase) + R32(ptam) <= 0x4000000u) {
        /* MEM_DECOMMIT: las páginas vuelven a pedirse con MEM_COMMIT y Windows/Xbox las entrega a CERO; el montón del juego (RtlpFindAndCommitPages) no las inicializa y fiaba de ello → con datos viejos corrompía listas */
        static unsigned nz_; uint32_t b_ = R32(pbase) & ~0xFFFu, t_ = (R32(ptam) + 0xFFFu) & ~0xFFFu;
        if (nz_++ < 20) boot_log("NtFreeVirtualMemory DECOMMIT %X +%X: se ponen a cero", b_, t_);
        memset(P(b_), 0, t_);
    }
    if (pbase && R32(pbase) && (tipo & 0x8000u)) xespacio_free(R32(pbase));      /* solo MEM_RELEASE: MEM_DECOMMIT no devuelve el bloque */
    return 0;
}

/* ---- tiempo: KeQuerySystemTime(&FILETIME en unidades de 100 ns), KeQueryPerformanceCounter ---- */
#ifdef __vita__
#include <psp2/kernel/processmgr.h>
#include <time.h>
#include <sys/stat.h>
static uint64_t us(void) { return sceKernelGetProcessTimeWide(); }
#else
#include <time.h>
static uint64_t us(void) { struct timespec t; clock_gettime(CLOCK_MONOTONIC, &t); return (uint64_t)t.tv_sec * 1000000u + t.tv_nsec / 1000u; }
#endif
uint32_t xk_KeQuerySystemTime(uint32_t p)
{   /* (20-nov) hora real (FILETIME: 100 ns desde 1601), monótona desde el primer uso; antes era una base fija y la fecha de las partidas salía absurda */
    static uint64_t base; if (!base) { time_t s = time(NULL); base = ((uint64_t)(s > 0 ? s : 1767225600) + 11644473600ull) * 10000000ull - us() * 10u; }
    uint64_t t = base + us() * 10u;
    R32(p) = (uint32_t)t; R32(p + 4) = (uint32_t)(t >> 32);
    return 0;
}
/* RtlTimeFieldsToTime(&campos, &tiempo) → TRUE: inversa de la siguiente (20-nov: no existía; la fecha de la partida salía «5/31/1656») */
uint32_t xk_RtlTimeFieldsToTime(uint32_t pc, uint32_t pt)
{
    int64_t y = (int16_t)R16(pc); uint32_t m = R16(pc + 2), d = R16(pc + 4), era, yoe, doy, doe; int64_t dias; uint64_t t;
    if (m < 1 || m > 12 || d < 1 || d > 31) return 0;
    y -= m <= 2; era = (uint32_t)((y >= 0 ? y : y - 399) / 400); yoe = (uint32_t)(y - (int64_t)era * 400);
    doy = (153 * (m > 2 ? m - 3 : m + 9) + 2) / 5 + d - 1; doe = yoe * 365 + yoe / 4 - yoe / 100 + doy;
    dias = (int64_t)era * 146097 + doe - 719468 + 134774;               /* días desde 1601 */
    t = ((uint64_t)dias * 86400ull + R16(pc + 6) * 3600ull + R16(pc + 8) * 60ull + R16(pc + 10)) * 10000000ull + R16(pc + 12) * 10000ull;
    R32(pt) = (uint32_t)t; R32(pt + 4) = (uint32_t)(t >> 32);
    return 1;
}
/* RtlTimeToTimeFields(&tiempo, &campos): TIME_FIELDS = 8 × int16 { año, mes, día, hora, minuto, segundo, ms, día de la semana } (20-nov:
 * no existía y la pantalla de partidas mostraba «1/3/2110») */
uint32_t xk_RtlTimeToTimeFields(uint32_t pt, uint32_t pc)
{
    uint64_t t = (uint64_t)R32(pt) | (uint64_t)R32(pt + 4) << 32, s = t / 10000000ull; uint32_t ms = (uint32_t)((t / 10000ull) % 1000ull);
    int64_t dias = (int64_t)(s / 86400ull) - 134774;                 /* días desde 1970-01-01 */
    uint32_t seg = (uint32_t)(s % 86400ull); int64_t z = dias + 719468, era = (z >= 0 ? z : z - 146096) / 146097;
    uint32_t doe = (uint32_t)(z - era * 146097), yoe = (doe - doe / 1460 + doe / 36524 - doe / 146096) / 365, doy = doe - (365 * yoe + yoe / 4 - yoe / 100);
    uint32_t mp = (5 * doy + 2) / 153, d = doy - (153 * mp + 2) / 5 + 1, m = mp < 10 ? mp + 3 : mp - 9; int64_t y = (int64_t)yoe + era * 400 + (m <= 2);
    R16(pc) = (uint16_t)y; R16(pc + 2) = (uint16_t)m; R16(pc + 4) = (uint16_t)d; R16(pc + 6) = (uint16_t)(seg / 3600u);
    R16(pc + 8) = (uint16_t)(seg / 60u % 60u); R16(pc + 10) = (uint16_t)(seg % 60u); R16(pc + 12) = (uint16_t)ms; R16(pc + 14) = (uint16_t)((dias % 7 + 11) % 7);
    return 0;
}
/* KeQueryPerformanceCounter(): devuelve EDX:EAX; frecuencia 733 MHz / 1 = reloj de la CPU de la Xbox */
uint64_t xk_KeQueryPerformanceCounter(void) { return us() * 733u; }
uint64_t xk_KeQueryPerformanceFrequency(void) { return 733333333ull; }

/* ======================================================================== */
/* Ficheros y dispositivos: \Device\CdRom0 (disco, D:) y los volúmenes de datos → ux0:data/burnout3/        */
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

#ifndef DIR_DISCO
#define DIR_DISCO "ux0:data/burnout3/"
#endif

typedef struct { int uso; int dir; FILE *f; char ruta[256]; char nt[160]; uint64_t pos; int dpos; char patron[64]; } xk_fichero;   /* dpos/patron: enumeración de NtQueryDirectoryFile */
#define XK_MAX_H 128
static xk_fichero ftab[XK_MAX_H];
#define H2I(h) ((int)(((h) - 0x100) >> 2))
#define I2H(i) ((uint32_t)(0x100 + 4 * (i)))

/* enlaces simbólicos (\??\D: → \Device\CdRom0\…) */
typedef struct { char enlace[64]; char destino[160]; } xk_enlace;
static xk_enlace enlaces[32];
static int n_enlaces;

static void cadena_nt(uint32_t pstr, char *dst, size_t max)       /* STRING: {u16 len, u16 max, u32 buf} */
{
    uint32_t n, i;
    if (!pstr) { dst[0] = 0; return; }
    n = R16(pstr);
    if (n >= max) n = (uint32_t)max - 1;
    for (i = 0; i < n; i++) dst[i] = (char)*((uint8_t *)P(R32(pstr + 4)) + i);
    dst[n] = 0;
}

uint32_t xk_IoCreateSymbolicLink(uint32_t pen, uint32_t pdest)
{
    char a[64], b[160];
    cadena_nt(pen, a, sizeof a); cadena_nt(pdest, b, sizeof b);
    if (n_enlaces < 32) { strcpy(enlaces[n_enlaces].enlace, a); strcpy(enlaces[n_enlaces].destino, b); n_enlaces++; }
    boot_log("kernel: enlace %s -> %s", a, b);
    return 0;
}
uint32_t xk_IoDeleteSymbolicLink(uint32_t pen)
{
    char a[64]; int i;
    cadena_nt(pen, a, sizeof a);
    for (i = 0; i < n_enlaces; i++) if (!strcasecmp(enlaces[i].enlace, a)) { enlaces[i] = enlaces[--n_enlaces]; break; }
    return 0;
}

/* nombre NT → ruta del host. Reglas: resuelve enlaces; \Device\CdRom0 y D: = el disco; T:/U:/Z:/E: = subcarpetas */
static void nt_a_host(const char *nt, char *host, size_t max)
{
    char res[300];
    int i, cambio = 1, vueltas = 0;
    strncpy(res, nt, sizeof res - 1); res[sizeof res - 1] = 0;
    if (nt[0] && nt[1] == ':') snprintf(res, sizeof res, "\\??\\%s", nt);   /* (20-nov) «u:\…» sigue el enlace \??\U: (UDATA\<título>); antes iba a la carpeta U/ */
    while (cambio && vueltas++ < 6) {
        cambio = 0;
        for (i = 0; i < n_enlaces; i++) {
            size_t l = strlen(enlaces[i].enlace);
            if (!strncasecmp(res, enlaces[i].enlace, l) && (res[l] == 0 || res[l] == '\\')) {
                char t[300];
                snprintf(t, sizeof t, "%s%s", enlaces[i].destino, res + l);
                strcpy(res, t); cambio = 1; break;
            }
        }
    }
    {
        const char *r = res;
        const char *sub = "";
        if (!strncasecmp(r, "\\??\\", 4)) r += 4;
        if (r[0] && r[1] == ':') {                          /* D:\… */
            switch (toupper((unsigned char)r[0])) { case 'T': sub = "T/"; break; case 'U': sub = "U/"; break;
                case 'Z': sub = "Z/"; break; case 'E': sub = "E/"; break; case 'D': default: sub = ""; }
            r += 2;
        } else if (!strncasecmp(r, "\\Device\\CdRom0", 14)) r += 14;
        else if (!strncasecmp(r, "\\Device\\Harddisk0\\Partition", 27)) {
            const char *q = r + 27; int part = atoi(q);
            sub = part == 1 ? "E/" : part == 2 ? "X/" : part == 3 ? "Y/" : "Z/";
            while (*q && *q != '\\') q++;
            r = q;
        }
        while (*r == '\\') r++;
        snprintf(host, max, "%s%s%s", DIR_DISCO, sub, r);
        for (i = 0; host[i]; i++) if (host[i] == '\\') host[i] = '/';
        /* sin barra final salvo en la raíz */
#ifdef __vita__
        {   /* el sistema de ficheros de la Vita distingue mayúsculas (el del Mac no): cada componente se resuelve sin distinguirlas */
            size_t pre = strlen(DIR_DISCO); char *c0 = host + pre, *p = c0;
            if (strncmp(host, DIR_DISCO, pre) == 0) {
                while (*p) {
                    char *fin = strchr(p, '/'); size_t l = fin ? (size_t)(fin - p) : strlen(p);
                    char comp[128], dirp[300]; SceIoStat st; SceUID d;
                    if (l == 0 || l >= sizeof comp) break;
                    memcpy(comp, p, l); comp[l] = 0;
                    snprintf(dirp, sizeof dirp, "%.*s", (int)(p - host), host);
                    {   /* ¿existe tal cual? */
                        char prueba[400]; snprintf(prueba, sizeof prueba, "%.*s%s", (int)(p - host), host, comp);
                        if (sceIoGetstat(prueba, &st) < 0) {
                            d = sceIoDopen(dirp);
                            if (d >= 0) {
                                SceIoDirent de; int found = 0;
                                memset(&de, 0, sizeof de);
                                while (sceIoDread(d, &de) > 0) { if (!strcasecmp(de.d_name, comp)) { found = 1; break; } memset(&de, 0, sizeof de); }
                                if (found && strlen(de.d_name) == l) memcpy(p, de.d_name, l);
                                sceIoDclose(d);
                            }
                        }
                    }
                    if (!fin) break;
                    p = fin + 1;
                }
            }
        }
#endif
    }
}

static void iosb(uint32_t p, uint32_t estado, uint32_t info) { if (p) { R32(p) = estado; R32(p + 4) = info; } }

/* OBJECT_ATTRIBUTES: {u32 RootDirectory; u32 ObjectName; u32 Attributes} */
static int abrir_nt(uint32_t phandle, uint32_t pattr, uint32_t pio, int crear, int dir, int sobreescribir, const char *modo_forzado)
{
    char nt[160], host[300];
    xk_fichero *x; int i;
    uint32_t raiz = R32(pattr), nom = R32(pattr + 4);
    cadena_nt(nom, nt, sizeof nt);
    if (raiz && H2I(raiz) >= 0 && H2I(raiz) < XK_MAX_H && ftab[H2I(raiz)].uso) {      /* relativo a un directorio abierto */
        char t[300];
        snprintf(t, sizeof t, "%s\\%s", ftab[H2I(raiz)].nt, nt);
        strncpy(nt, t, sizeof nt - 1); nt[sizeof nt - 1] = 0;
    }
    nt_a_host(nt, host, sizeof host);
#ifdef XB_HOST
    if (strstr(nt, "HeadEn") || strstr(nt, "Headen")) { extern void xk_bt_aqui(void); static int nb; if (nb++ < 2) xk_bt_aqui(); }
#endif
    { size_t hl = strlen(host); if (hl > 4 && !strcasecmp(host + hl - 4, ".xmv")) { snprintf(xk_xmv_ultimo, sizeof xk_xmv_ultimo, "%s", host); xk_xmv_gen++; } }
#ifdef __vita__
    if (strstr(nt, "_EATrax")) { if (xk_bandera("ux0:data/burnout3/noeatrax.on")) { boot_log("kernel: '%s' oculto (noeatrax.on)", nt); iosb(pio, 0xC0000034u, 0); return -1; } }
#endif
    { const unsigned char *q; for (q = (const unsigned char *)nt; *q; q++) if (*q < 0x20 || *q > 0x7E) { extern void xk_bt_aqui(void); xk_bt_aqui(); break; } }
    if (strstr(nt, "E_DJUS") && !strstr(nt, ".xwb")) { extern void xk_diag_hilo(const char *); xk_diag_hilo("E_DJUS");
#ifdef XB_HOST
        { extern void xk_bt_aqui(void); xk_bt_aqui(); }
#endif
    }   /*DIAG*/
    {   /*DIAG*/ static int ng_; const unsigned char *q_; int mal_ = 0; for (q_ = (const unsigned char *)nt; *q_; q_++) if (*q_ < 0x20 || *q_ > 0x7e) mal_ = 1; if (mal_ && ng_++ < 3) { extern void xk_bt_aqui(void); boot_log("DIAGOPEN nombre con caracteres no imprimibles (len=%u): pila nativa:", nom ? R16(nom) : 0); xk_bt_aqui(); } }   /*DIAG*/
    { const char *pt_ = strrchr(host, '/'); if (pt_ && strstr(host, ".xmv")) { snprintf(xk_esc_video, sizeof xk_esc_video, "%s", pt_ + 1); } }
    boot_log("kernel: abrir '%s' -> '%s' dir=%d (attr: raiz=%08X nombre=%08X attr=%08X; len=%u)", nt, host, dir, raiz, nom, R32(pattr + 8), nom ? R16(nom) : 0);
    { const char *g_ = strstr(nt, "\\Data\\Global"); if (g_ && strlen(g_) >= 16 && strstr(g_, ".bin")) { extern char xk_idioma[4]; xk_idioma[0] = g_[12]; xk_idioma[1] = g_[13]; xk_idioma[2] = 0; } }      /* (18-dic) idioma de los textos (GlobalEn/Sp/Du/Sw.bin) para OPCIONES GRÁFICAS */
    {   /*DIAG: ruta con bytes no imprimibles o '%': el marco de pila del hilo de carga se corrompió; se vuelca el entorno de la cadena para ver qué lo pisó */
        unsigned q_; int mal_ = 0; for (q_ = 0; nt[q_]; q_++) if ((unsigned char)nt[q_] < 0x20 || (unsigned char)nt[q_] > 0x7E || nt[q_] == '%') { mal_ = 1; break; }
        if (mal_ && nom) { static unsigned nm_; if (nm_++ < 6) { uint32_t cad = R32(nom + 4); unsigned k_; char hx[400]; int o_ = 0; for (k_ = 0; k_ < 0x60 && o_ < 380; k_ += 4) o_ += snprintf(hx + o_, 12, "%08X ", R32((cad & ~15u) - 0x20u + k_)); boot_log("RUTA CORRUPTA #%u cadena=%X hilo=%X llamada=#%u contexto(-0x20..+0x40): %s", nm_, cad, (unsigned)xk_tid(), 0u, hx); } }
    }
    for (i = 0; i < XK_MAX_H; i++) if (!ftab[i].uso) break;
    if (i == XK_MAX_H) { iosb(pio, 0xC000009Au, 0); return -1; }
    x = &ftab[i];
    memset(x, 0, sizeof *x);
    x->uso = 1; x->dir = dir;
    strncpy(x->ruta, host, sizeof x->ruta - 1); strncpy(x->nt, nt, sizeof x->nt - 1);
    if (!dir && nt[0]) {
        size_t l = strlen(host);
        if (l && host[l - 1] == '/') dir = x->dir = 1;                     /* nombre acabado en barra: directorio */
    }
    if (dir && crear) {   /* (20-nov) NtCreateFile de un directorio con creación (el XDK crea UDATA\<título> y TDATA\<título>):
                           * antes nunca se creaba en disco y el TitleMeta.xbx de dentro fallaba → XapiBootToDash */
        char d_[300]; size_t l_; snprintf(d_, sizeof d_, "%s", host); l_ = strlen(d_); if (l_ && d_[l_ - 1] == '/') d_[l_ - 1] = 0;
#ifdef __vita__
        {   /* (4-dic) con las carpetas padre: en una instalación nueva no existen E/ ni E/UDATA y el perfil no se podía crear */
            SceIoStat st_; char *c_;
            for (c_ = d_ + strlen(DIR_DISCO); *c_; c_++) if (*c_ == '/') { *c_ = 0; if (sceIoGetstat(d_, &st_) < 0) sceIoMkdir(d_, 0777); *c_ = '/'; }
            if (sceIoGetstat(d_, &st_) < 0 && sceIoMkdir(d_, 0777) >= 0) boot_log("kernel: directorio creado '%s'", d_); }
#else
        { char *c_; for (c_ = d_ + strlen(DIR_DISCO); *c_; c_++) if (*c_ == '/') { *c_ = 0; mkdir(d_, 0777); *c_ = '/'; }
          if (mkdir(d_, 0777) == 0) boot_log("kernel: directorio creado '%s'", d_); }
#endif
    }
    if (!dir) {
        if (modo_forzado && !strcmp(modo_forzado, "a+b")) {   /* (20-nov) FILE_CREATE/OPEN_IF: «a+» escribe siempre al final aunque se haga fseek
                                                              * (la cabecera/firma de la partida guardada acababa al final del fichero) */
            x->f = fopen(host, "r+b"); if (!x->f) x->f = fopen(host, "w+b");
        } else
        x->f = fopen(host, modo_forzado ? modo_forzado : (sobreescribir ? "w+b" : "r+b"));
        if (!x->f && !modo_forzado) x->f = fopen(host, "rb");
        if (!x->f) { x->uso = 0; iosb(pio, 0xC0000034u, 0); return -1; }       /* STATUS_OBJECT_NAME_NOT_FOUND */
#ifdef __vita__
        {   /* 19-nov (banco_sd): fread con el búfer por defecto de newlib lee a 3,9 MB/s; sin búfer, a la velocidad de la tarjeta
             * (12,8 MB/s con bloques de 64 KB o más; 8 MB/s con 4 KB). lectura_bufer.on vuelve al comportamiento anterior. */
            static int bufer_ = -1; if (bufer_ < 0) { bufer_ = xk_bandera("ux0:data/burnout3/lectura_bufer.on"); }
            if (!bufer_) setvbuf(x->f, NULL, _IONBF, 0);
        }
#endif
    }
    R32(phandle) = I2H(i);
    iosb(pio, 0, 1);                                                          /* FILE_OPENED */
    return 0;
}

/* NtOpenFile(&h, acceso, &attr, &iosb, compartir, opciones) */
uint32_t xk_NtOpenFile(uint32_t ph, uint32_t acc, uint32_t pattr, uint32_t pio, uint32_t comp, uint32_t opc)
{
    (void)acc; (void)comp;
    boot_log("DBG NtOpenFile ph=%08X acc=%08X attr=%08X io=%08X comp=%08X opc=%08X", ph, acc, pattr, pio, comp, opc);
    boot_log("DBG attr[0..3]=%08X %08X %08X %08X  [ph]=%08X", R32(pattr), R32(pattr + 4), R32(pattr + 8), R32(pattr + 12), R32(ph));
    return abrir_nt(ph, pattr, pio, 0, (opc & 1) != 0, 0, 0) == 0 ? 0 : (R32(pio) ? R32(pio) : 0xC0000034u);
}
/* NtCreateFile(&h, acceso, &attr, &iosb, &tamaño, atributos, compartir, disposición, opciones) */
uint32_t xk_NtCreateFile(uint32_t ph, uint32_t acc, uint32_t pattr, uint32_t pio, uint32_t ptam, uint32_t atr,
                         uint32_t comp, uint32_t disp, uint32_t opc)
{
    int sobre = (disp == 4 || disp == 5);        /* FILE_OVERWRITE / OVERWRITE_IF */
    const char *modo = (disp == 2 || disp == 3 || sobre) ? (sobre ? "w+b" : "a+b") : 0;
    (void)acc; (void)ptam; (void)atr; (void)comp;
    if (opc & 1) return abrir_nt(ph, pattr, pio, disp == 2 || disp == 3, 1, 0, 0) == 0 ? 0 : 0xC0000034u;   /* FILE_CREATE / OPEN_IF crean el directorio */
    return abrir_nt(ph, pattr, pio, 1, 0, sobre, modo) == 0 ? 0 : (R32(pio) ? R32(pio) : 0xC0000034u);
}
/* ---- objetos de sincronización: cada manejador tiene una cabecera DISPATCHER_HEADER en memoria Xbox
 * (tipo en +0: 0 evento de notificación, 1 evento de sincronización, 5 semáforo; SignalState en +4) ---- */
#define XK_MAX_OBJ 128
static struct { int uso; uint32_t hdr; } obj[XK_MAX_OBJ];
#define OBJ_H(i) (0x5000u + 4u * (unsigned)(i))
static int obj_nuevo(int tipo, int estado)
{
    int i;
    for (i = 0; i < XK_MAX_OBJ; i++) if (!obj[i].uso) {
        uint32_t h = xespacio_alloc(32, 16);
        if (!h) return -1;
        memset(xb_ptr(h), 0, 32);
        *(uint8_t *)xb_ptr(h) = (uint8_t)tipo;
        *(uint32_t *)xb_ptr(h + 4) = (uint32_t)estado;
        obj[i].uso = 1; obj[i].hdr = h;
        return i;
    }
    return -1;
}
static uint32_t obj_hdr(uint32_t h)
{
    int i = (int)((h - 0x5000u) / 4u);
    if (h < 0x5000u || h >= OBJ_H(XK_MAX_OBJ) || !obj[i].uso) return 0;
    return obj[i].hdr;
}
/* NtCreateEvent(&handle, atributos, tipo (0 = notificación, 1 = sincronización), estado inicial) */
uint32_t xk_NtCreateEvent(uint32_t ph, uint32_t atr, uint32_t tipo, uint32_t inicial)
{
    int i = obj_nuevo((int)tipo, inicial != 0);
    (void)atr;
    if (i < 0) return 0xC000009Au;
    R32(ph) = OBJ_H(i);
    return 0;
}
/* NtCreateSemaphore(&handle, atributos, cuenta inicial, máximo) */
uint32_t xk_NtCreateSemaphore(uint32_t ph, uint32_t atr, uint32_t inicial, uint32_t maximo)
{
    int i = obj_nuevo(5, (int)inicial);
    (void)atr; (void)maximo;
    if (i < 0) return 0xC000009Au;
    R32(ph) = OBJ_H(i);
    return 0;
}
uint32_t xk_NtSetEvent(uint32_t h, uint32_t pprev)
{
    uint32_t o = obj_hdr(h);
    if (o) { if (pprev) R32(pprev) = R32(o + 4); R32(o + 4) = 1; }
    return 0;
}
uint32_t xk_NtReleaseSemaphore(uint32_t h, uint32_t n, uint32_t pprev)
{
    uint32_t o = obj_hdr(h);
    if (o) { if (pprev) R32(pprev) = R32(o + 4); R32(o + 4) += n; }
    return 0;
}
/* ObReferenceObjectByHandle(handle, tipo de objeto, &objeto): el objeto es la cabecera del manejador */
uint32_t xk_ObReferenceObjectByHandle(uint32_t h, uint32_t tipo, uint32_t pobj)
{
    uint32_t o = obj_hdr(h);
    (void)tipo;
    if (!o && (h == 0xFFFFFFFEu || h == 0xFFFFFFFFu || (h >= 0x7000u && h < 0x7100u))) {      /* hilo actual / proceso actual / hilo creado: un KTHREAD ficticio por manejador */
        static uint32_t kthread[0x120 / 4];
        uint32_t idx = (h >= 0x7000u && h < 0x7100u) ? ((h - 0x7000u) / 4u + 1u) : 0u;
        if (idx >= 0x120 / 4) idx = 0;
        if (!kthread[idx]) { kthread[idx] = xespacio_alloc(0x100, 16); if (kthread[idx]) memset(P(kthread[idx]), 0, 0x100); }
        o = kthread[idx];
    }
    if (!o) return 0xC0000008u;
    R32(pobj) = o;
    return 0;
}
uint32_t xk_ObfDereferenceObject(uint32_t o) { (void)o; return 0; }
/* ---- hilos del sistema y esperas ----
 * Los hilos de la Xbox corren como hilos reales de la Vita, pero un "cerrojo global" (GIL) deja avanzar a uno solo:
 * el estado compartido (pila Xbox xb_pila_sp, registros ficticios, montón) no es seguro entre hilos. El hilo en
 * ejecución cede el cerrojo cada cierto número de entradas de función (xk_gil_ceder, desde el gancho de
 * instrumentación) y mientras espera en una llamada bloqueante. Cada hilo guarda y restaura su xb_pila_sp. */

#if defined(__vita__) || defined(XB_HOST)
#ifdef __vita__
#include <psp2/kernel/threadmgr.h>
#endif
static SceUID gil = -1;
static int sdg(void) { static int f = -1; if (f < 0) { f = xk_bandera("ux0:data/burnout3/sindiag.on"); } return f; }
void xk_tick_si_toca(void);
void xk_gil_ceder(void);
static uint32_t xk_tid(void);
uint32_t xk_hist_pausa[2][8];
uint32_t xk_trabajo[8], xk_trabajo_tid[8];       /* muestras de actividad por hilo del juego (una cada 128 entradas a funciones) */
static unsigned long long gil_t_acq, gil_hold_otro, gil_hold_main, gil_max_otro; static unsigned gil_n_otro, gil_ra_max; static uint32_t gil_tid_max;
extern uint32_t fn_00069410(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
#define fn_00069410_ref fn_00069410
void xk_punto(void); extern volatile int xk_espera_activa; static unsigned long long pu_tot_us, pu_n;
void xk_anillo_txt2(char *, int, int, int);
#define PERF_N 2048
static unsigned long long perf_tick, perf_ced, perf_np; struct { uint32_t tid, arg, pt; int obj; unsigned long long t0; int activa; } xk_esp[8];
#define NANI 6
uintptr_t xb_anillos[NANI][1024]; uint32_t xb_ais[NANI]; uint32_t xb_ani_tid[NANI];
uintptr_t *xb_anillo_p = xb_anillos[0]; uint32_t *xb_ai_p = &xb_ais[0]; static uintptr_t aux_ra[256]; static uint32_t aux_n[256];
static uintptr_t perf_anillo[32]; static unsigned perf_ai; static uintptr_t perf_ra[PERF_N]; static uint32_t perf_n[PERF_N];
#ifdef XB_HOST
static void cov_volcar(void);
#endif
static void perf_volcar(void)
{
#ifdef XB_HOST
    cov_volcar();
#endif
    int i, k, b; uintptr_t top_ra[16]; uint32_t top_n[16];
    {   static unsigned nvol; extern void boot_log(const char *, ...); nvol++;
        if (nvol == 20) memset(perf_n, 0, sizeof perf_n);      /* ventana limpia de 5 s para el volcado completo del siguiente */
        else if (nvol == 21) { int q; for (q = 0; q < PERF_N; q++) if (perf_n[q] > 2000) boot_log("PERFALL %X %u", (unsigned)perf_ra[q], perf_n[q]); }
    }
    for (k = 0; k < 16; k++) { b = -1; for (i = 0; i < PERF_N; i++) if (perf_n[i] && (b < 0 || perf_n[i] > perf_n[b])) b = i; if (b < 0) break; top_ra[k] = perf_ra[b]; top_n[k] = perf_n[b]; perf_n[b] = 0; }
    { extern void prf_volcar(void), pr_volcar(void); prf_volcar(); pr_volcar(); }
    boot_log("PUNTO llamadas=%llu total=%llu us", pu_n, pu_tot_us);
    { extern int xk_reloj[6]; static unsigned nr; if (nr++ < 3) boot_log("RELOJES pedidos arm=%d bus=%d gpu=%d | actuales arm=%d gpu=%d bus=%d", xk_reloj[0], xk_reloj[1], xk_reloj[2], xk_reloj[3], xk_reloj[4], xk_reloj[5]); }
    boot_log("GILHOLD main=%llu us otros=%llu us (n=%u) max_otro=%llu us tid=%X ra=%X", gil_hold_main, gil_hold_otro, gil_n_otro, gil_max_otro, (unsigned)gil_tid_max, gil_ra_max); boot_log("PERF base=%08X (xk_punto) puntos=%llu tick=%llu us ceder=%llu us top:", (unsigned)(uintptr_t)&xk_punto, perf_np, perf_tick, perf_ced);
    { extern void ds_volcar(void), fnc_volcar(void); ds_volcar(); fnc_volcar(); }
    {   uint32_t ob = R32(0x4A7560 + 0x2E1D0), vt = ob ? R32(ob) : 0, o2 = R32(0x4A7560 + 0x2E1DC);
        boot_log("MODO obj=%X vt=%X m0=%X m1=%X m2=%X m3=%X m4=%X | +2E1DC=%X +2E1E8=%X +2E1EC=%X +2E1F0=%X +2E214=%X", ob, vt, vt ? R32(vt) : 0, vt ? R32(vt + 4) : 0, vt ? R32(vt + 8) : 0, vt ? R32(vt + 12) : 0, vt ? R32(vt + 16) : 0, o2, R32(0x4A7560 + 0x2E1E8), R32(0x4A7560 + 0x2E1EC), R32(0x4A7560 + 0x2E1F0), R32(0x4A7560 + 0x2E214)); boot_log("PADMEM start=%X A=%X conectado=%X up=%X", R32(0x4AE664 + 0x74), R32(0x4AE664 + 0x84), *(uint8_t *)P(0x4AE664 + 8), R32(0x4AE664 + 0x44)); boot_log("TRANS 3FAA18=%X 3FAA14=%X 3FAA10=%X ses+238=%X +23C=%X +244=%X +248=%X +24C=%X 55963C=%X 4D5750=%X", R32(0x3FAA18), R32(0x3FAA14), R32(0x3FAA10), R32(0x4D43C8 + 0x238), R32(0x4D43C8 + 0x23C), R32(0x4D43C8 + 0x244), R32(0x4D43C8 + 0x248), R32(0x4D43C8 + 0x24C), *(uint8_t *)P(0x55963C), R32(0x4D5750)); }
    boot_log("CARGA estado15FD0=%X mainst=%X cola788=%X 78c=%X | FLUJO mov4604=%X sig4608=%X ses238=%X ses23c=%X main5778=%X 557e24=%X", R32(0x4a7560 + 0x2E1E8), R32(0x4D5778), R32(0x4AF19C + 0x788), R32(0x4AF19C + 0x78C), R32(0x4d4604), R32(0x4d4608), R32(0x4d43c8 + 0x238), R32(0x4d43c8 + 0x23c), R32(0x4d5778), R32(0x557e24));
    {   int q, w; char rb[700]; int o = 0; for (q = 0; q < 24; q++) { int b = -1; for (w = 0; w < 128; w++) if (xk_ra_n[w] && (b < 0 || xk_ra_n[w] > xk_ra_n[b])) b = w; if (b < 0) break; o += snprintf(rb + o, 24, "%X:%u ", xk_ra_aux[b], xk_ra_n[b]); xk_ra_n[b] = 0; } rb[o] = 0; boot_log("RAAUX %s", rb); }
    {   int q; unsigned long long ahora = sceKernelGetProcessTimeWide(); for (q = 0; q < 8 && xk_esp[q].tid; q++) if (xk_esp[q].activa) { uint32_t o = xk_esp[q].obj ? xk_esp[q].arg : obj_hdr(xk_esp[q].arg); boot_log("ESPERA hilo %X: %s %X (objeto %X estado %d tipo %u) timeout=%X desde hace %llu ms", xk_esp[q].tid, xk_esp[q].obj ? "KeWait" : "NtWait", xk_esp[q].arg, o, o ? (int)R32(o + 4) : -9, o ? (unsigned)*(uint8_t *)P(o) : 99u, xk_esp[q].pt, (ahora - xk_esp[q].t0) / 1000u); } }
    {   int q, w; char ab[500]; int o = 0; for (q = 0; q < 8; q++) { int b = -1; for (w = 0; w < 256; w++) if (aux_n[w] && (b < 0 || aux_n[w] > aux_n[b])) b = w; if (b < 0) break; o += snprintf(ab + o, 30, "%X:%u ", (unsigned)aux_ra[b], aux_n[b]); aux_n[b] = 0; } boot_log("PERFAUX %s", ab); }
    {   uint32_t nc = R32(0x41D380), q; char cb[300]; int o = 0; for (q = 0; q < nc && q < 8; q++) o += snprintf(cb + o, 32, "%X(%X) ", R32(0x41D258 + 8 * q), R32(0x41D25C + 8 * q)); boot_log("CALLBACKS n=%u: %s", nc, cb); }
    { int q; unsigned long long ahora = sceKernelGetProcessTimeWide(); for (q = 0; q < 8 && xk_hilo_k[q].tid; q++) boot_log("HILOK %X: %s(%X,%X,%X) hace %llu ms (llamadas=%u)", xk_hilo_k[q].tid, xk_hilo_k[q].nombre, xk_hilo_k[q].a, xk_hilo_k[q].b, xk_hilo_k[q].c, (ahora - xk_hilo_k[q].t) / 1000u, xk_hilo_k[q].n); }
    {   int th, q, w; for (th = 0; th < NANI && xb_ani_tid[th]; th++) {
            static uintptr_t ra_[256]; static unsigned n_[256]; int nd = 0, o = 0; char hb[1400]; unsigned tot = xb_ais[th] < 1024 ? xb_ais[th] : 1024;
            for (q = 0; q < (int)tot; q++) { uintptr_t a = xb_anillos[th][q]; for (w = 0; w < nd && ra_[w] != a; w++) {} if (w == nd && nd < 256) { ra_[nd] = a; n_[nd] = 0; nd++; } if (w < nd) n_[w]++; }
            for (q = 0; q < 20; q++) { int bb2 = -1; for (w = 0; w < nd; w++) if (n_[w] && (bb2 < 0 || n_[w] > n_[bb2])) bb2 = w; if (bb2 < 0) break; o += snprintf(hb + o, 24, "%X:%u ", (unsigned)ra_[bb2], n_[bb2]); n_[bb2] = 0; }
            hb[o] = 0; boot_log("ANILLOH hilo=%X %s", xb_ani_tid[th], hb);
            o = 0; for (q = 1; q <= 40 && o < 400; q++) o += snprintf(hb + o, 14, "%X ", (unsigned)xb_anillos[th][(xb_ais[th] - q) & 1023u]); hb[o] = 0; boot_log("ANILLO hilo=%X %s", xb_ani_tid[th], hb); } }
    { int q; char bb[400]; int o = 0; for (q = 1; q <= 24 && o < 380; q++) o += snprintf(bb + o, 20, "%X ", (unsigned)perf_anillo[(perf_ai - q) & 31]); boot_log("PERFRING %s", bb); }
    { uint32_t g = R32(0x4AF15C); boot_log("DISCO obj=%X estado=%u campos=%X %X %X %X %X %X", g, g ? R32(g + 4) : 0, g ? R32(g + 8) : 0, g ? R32(g + 12) : 0, g ? R32(g + 16) : 0, g ? R32(g + 20) : 0, g ? R32(g + 24) : 0, g ? R32(g + 28) : 0); }
    for (i = 0; i < k; i++) boot_log("PERF %08X %u us", (unsigned)top_ra[i], top_n[i]);
    for (i = 0; i < PERF_N; i++) perf_n[i] = 0;
}
static uint32_t fnr_n[0x30000 / 16]; static int fnr_on, fnr_ult;
void fnr_hit(uint32_t a) { if (a >= 0x60000u && a < 0x90000u && fnr_on) fnr_n[(a - 0x60000u) >> 4]++; }
void fnr_volcar(void) { char b[600]; int o = 0, j, k = 0; for (j = 0; j < 0x3000; j++) if (fnr_n[j]) { o += snprintf(b + o, 24, "%X:%u ", 0x60000u + j * 16u, fnr_n[j]); if (o > 540) { b[o] = 0; boot_log("FNR %s", b); o = 0; } k++; } if (o) { b[o] = 0; boot_log("FNR %s", b); } boot_log("FNR total=%d", k); }
void xk_punto_(void);
/* Perfil por sitio de bucle: tiempo de invitado entre dos puntos (sin el del propio punto/tick) atribuido a la dirección de retorno del punto actual.
 * Se activa con el fichero ux0:data/burnout3/perfil_puntos.on; cada 10 s vuelca los 14 sitios con más tiempo ("PUNTOPERF ra=… us=… n=…"; resolver con addr2line sobre el ELF). */
static struct { uintptr_t ra; unsigned long long us; unsigned n; } pp_h[1024]; static int pp_on = -1; static unsigned long long pp_ult, pp_vol, pp_tick;
/* los volcados de diagnóstico de cada 5 s (PERF, FASES, NVST, NVMET, IO, ESPERA…: unas 200 líneas, cada una escribe en la tarjeta y por la red) costaban un 3 % del hilo principal y paradas de ~150 ms; solo con ux0:data/burnout3/diagnostico.on */
static int xk_diag(void) { static int d = -1; if (d < 0) { d = xk_bandera("ux0:data/burnout3/diagnostico.on"); } return d; }
static void pp_volcar(void)
{
    int k, j, b; char sb[600]; int so = 0; unsigned long long tot = 0;
    for (k = 0; k < 1024; k++) tot += pp_h[k].us;
    boot_log("PUNTOPERF total_invitado=%llu us tick=%llu us (base xk_punto=%lX)", tot, pp_tick, (unsigned long)(uintptr_t)&xk_punto);
    for (j = 0; j < 14; j++) { b = -1; for (k = 0; k < 1024; k++) if (pp_h[k].ra && (b < 0 || pp_h[k].us > pp_h[b].us)) b = k; if (b < 0 || !pp_h[b].us) break; so = snprintf(sb, sizeof sb, "PUNTOPERF ra=%lX us=%llu n=%u", (unsigned long)pp_h[b].ra, pp_h[b].us, pp_h[b].n); boot_log("%s", sb); pp_h[b].us = 0; }
    memset(pp_h, 0, sizeof pp_h); pp_tick = 0;
}
void xk_guest_ult(const char *tag, unsigned n)
{
    char b[700]; int o = 0; unsigned q, nd = 0, prev = 0, ix = xb_ais[0];
    for (q = 1; q <= 300 && nd < n && o < 640; q++) {
        unsigned e = (unsigned)xb_anillos[0][(ix - q) & 1023u]; uint32_t best = 0; uintptr_t bf = 0; unsigned k2;
        if (e == prev) continue; prev = e;
        for (k2 = 0; k2 < xb_tabla_fn_n; k2++) { uintptr_t f = (uintptr_t)xb_tabla_fn[k2].fn; if (f <= e && f > bf) { bf = f; best = xb_tabla_fn[k2].dir; } }
        o += snprintf(b + o, 12, "%X ", best); nd++;
    }
    b[o] = 0; boot_log("%s cadena de funciones (reciente primero): %s", tag, b);
}
/* Diagnóstico del montón de EA: la lista circular de bloques con cabecera en 0x41B80C (la recorre fn_001FE5A0); si no vuelve a la cabecera tras 5000 nodos se avisa una vez (activo con ux0:data/burnout3/montones.on) */
extern const char *volatile xk_sin_ult;
static void chk_montones(void)
{
    static int on = -1, avisado; static unsigned n_;
    uint32_t cab = 0x41B80Cu, nodo, k;
    if (on < 0) { on = xk_bandera("ux0:data/burnout3/montones.on"); }
    if (on > 0) { static uint32_t pv = 0xDEADBEEFu; static unsigned nlog; uint32_t v = R32(cab); if (v != pv && nlog < 40) { nlog++; boot_log("MONTONES: [41B80C] %X -> %X (sin=%s, 41B810=%X, 41B814=%X)", pv, v, xk_sin_ult ? xk_sin_ult : "-", R32(cab + 4), R32(cab + 8)); pv = v; } }
    if (!on || avisado || (++n_ & 15u)) return;
    nodo = R32(cab);
    for (k = 0; k < 5000 && nodo != cab && nodo; k++) { if (nodo < 0x10000u || nodo >= 0x4000000u) { boot_log("MONTONES: nodo fuera de rango %X tras %u nodos (cab=%X)", nodo, k, cab); avisado = 1; return; } nodo = R32(nodo); }
    if (k >= 5000) { uint32_t q; avisado = 1; boot_log("MONTONES: la lista no cierra (>5000 nodos) sin=%s", xk_sin_ult ? xk_sin_ult : "-"); nodo = R32(cab); for (q = 0; q < 12; q++) { boot_log("  nodo[%u]=%X sig=%X ant=%X +8=%X", q, nodo, R32(nodo), R32(nodo + 4), R32(nodo + 8)); nodo = R32(nodo); } }
}
unsigned long long xk_t_bof_us, xk_n_bof; unsigned long long xk_m_t[16], xk_m_n[16];
/* Línea de tiempo (linea_tiempo.on): anillo de eventos de los dos hilos (instante en µs, código, valor) volcado cada 10 s con el censo (EVT …). Códigos: S/s entrada/salida de D3DDevice_Swap, K/k espera del Kick, Q/q espera del marcador de Swap, P/p el hilo de GPU decodifica un envío, F flip decodificado, f valla escrita (valor), W/w el hilo de GPU espera un método por software, V vblank. */
struct xk_evt_t { uint32_t t; uint16_t c; uint32_t v; };
static struct xk_evt_t xk_evt[16384]; volatile unsigned xk_evn; static int xk_lt_v = -1;
/* Diagnóstico de colisión estática (colcnt.on): histograma por tipo de objeto del callback fn_0011BFE0 (llamadas, descartados, contactos) volcado cada 3 s con las posiciones del último contacto. */
int xk_colflag(void) { static int v_ = -1; if (v_ < 0) v_ = xk_bandera("ux0:data/burnout3/colflag.on"); return v_; }      /* experimento: colflag.on trata como muro los objetos con el bit 0x1000 del atributo (que fn_0011BFE0 descarta) */
unsigned long long fase_cpu8;
unsigned long long xk_cpu_hilo_us(void)      /* tiempo de CPU consumido por el hilo que llama (para distinguir trabajo de espera en una fase) */
{
#ifdef __vita__
    SceKernelThreadInfo ti; memset(&ti, 0, sizeof ti); ti.size = sizeof ti; if (sceKernelGetThreadInfo(sceKernelGetThreadId(), &ti) < 0) return 0; return (unsigned long long)ti.runClocks;
#else
    return 0;
#endif
}
int xk_vigslot_on = 1;      /* se pone a 0 en la primera comprobación si no existe vigslot.on */
/* Vigia de ranuras de siniestro (OPT-IN vigslot.on): avisa de la primera entrada de funcion tras la que la tabla de metodos (+0) de una ranura
 * de 0x2430 bytes (64 desde 0x67EE40) deja de ser 0x3B15E8/0, con la cadena de las ultimas funciones. */
void __attribute__((no_instrument_function)) xk_vig_slots(const char *donde)
{
    static int on_ = -1, n_; static uint8_t mal_[64]; SceIoStat st_; int i; extern int xk_vigslot_on;
    if (on_ < 0) { on_ = xk_bandera("ux0:data/burnout3/vigslot.on"); xk_vigslot_on = on_; }
    if (!on_ || n_ >= 6 || R32(0x567534) != 0x567560u) return;
    for (i = 0; i < 64; i++) { uint32_t d = 0x67EE40u + (uint32_t)i * 0x2430u, v = R32(d);
        if (v != 0x3B15E8u && v != 0 && !mal_[i]) { char ab[400]; int sk; extern void xk_anillo_txt2(char *, int, int, int); mal_[i] = 1; n_++;
            boot_log("VIGSLOT ranura %d (%X) +0=%08X %08X %08X %08X en %s", i, d, v, R32(d + 4), R32(d + 8), R32(d + 12), donde);
            for (sk = 0; sk < 160; sk += 40) { xk_anillo_txt2(ab, 400, sk, 40); boot_log("VIGSLOT cadena[%d..] %s", sk, ab); } } }
}
#ifdef __vita__
/* (22-nov) reloj fino (reloj_fino.on): un hilo de baja prioridad en el núcleo 0 cuenta sin parar; leer la hora es leer xk_rf (unos 40 ciclos
 * frente a ~350 de sceKernelGetProcessTimeWide, aunque cada lectura es un fallo de coherencia: no usarlo dentro de bucles finos).
 * Para cronometrar trozos de nativas; xk_rf_calibra da xk_rf_por_us. */
volatile uint32_t xk_rf; int xk_rf_on = -1; float xk_rf_por_us;
static int rf_hilo(SceSize n, void *a) { (void)n; (void)a; for (;;) xk_rf++; return 0; }
int xk_rf_activo(void)
{
    if (__builtin_expect(xk_rf_on < 0, 0)) { xk_rf_on = xk_bandera("ux0:data/burnout3/reloj_fino.on");
        if (xk_rf_on) { SceUID t_ = sceKernelCreateThread("b3_reloj_fino", rf_hilo, 0xBF, 0x4000, 0, 0x10000, NULL); if (t_ >= 0) sceKernelStartThread(t_, 0, NULL); } }
    return xk_rf_on;
}
void xk_rf_calibra(void)
{
    static uint32_t r0_; static unsigned long long u0_; uint32_t r = xk_rf; unsigned long long u = sceKernelGetProcessTimeWide();
    if (u0_ && u > u0_) xk_rf_por_us = (float)(r - r0_) / (float)(u - u0_);
    r0_ = r; u0_ = u;
}
#endif
#if defined(B3_PERFIL) && defined(__vita__)
/* Perfil exacto por funcion (ver decomp.h): pila sombra por tramo de xb_local y tabla por PC del sitio; volcado cada ~10 s (PRFX, direcciones
 * relativas a xk_punto para resolverlas con nm sin depender de la base de carga). Solo el hilo principal y solo con perfil.on.
 * Reloj: un hilo que cuenta en otro nucleo (leer la hora del sistema en cada entrada frenaba el juego 10 veces); se calibra en cada volcado. */
int xb_prf_on = 1;
#define PX_N 16384
static volatile uint32_t px_reloj;
static int px_hilo(SceSize n, void *a) { (void)n; (void)a; for (;;) px_reloj++; return 0; }
static void px_arranca_reloj(void) { static int h_; if (!h_) { SceUID t_; h_ = 1; t_ = sceKernelCreateThread("b3_reloj_perfil", px_hilo, 0xBF, 0x4000, 0, 0x10000, NULL); if (t_ >= 0) sceKernelStartThread(t_, 0, NULL); } }
unsigned long long xk_reloj_tics(void)      /* reloj barato de 64 bits para los cronómetros del hilo de GPU (un solo lector: extiende el contador de 32 bits) */
{
    static uint32_t ult_; static unsigned long long alto_; static int on_ = -1; uint32_t t;
    if (on_ < 0) { on_ = xk_bandera("ux0:data/burnout3/perfil.on"); if (on_) px_arranca_reloj(); }
    if (!on_) return 0;
    t = px_reloj; if (t < ult_) alto_ += 0x100000000ull; ult_ = t; return alto_ | t;
}
static struct { uintptr_t pc; unsigned long long ex, in; unsigned n; } px_t[PX_N];
static struct { uintptr_t pc; uint32_t t0, sp; unsigned long long hijos; } px_p[512]; static int px_sp; static uint32_t *px_main; static int px_act = -1; static unsigned long long px_vol; static uint32_t px_vol_r, px_k;
static void px_cierra(uint32_t ah)
{
    unsigned long long d = (uint32_t)(ah - px_p[px_sp].t0), ex = d > px_p[px_sp].hijos ? d - px_p[px_sp].hijos : 0; uintptr_t pc = px_p[px_sp].pc; unsigned h = (unsigned)((pc >> 1) * 2654435761u) >> 18, k;
    for (k = 0; k < PX_N; k++, h = (h + 1) & (PX_N - 1)) { if (px_t[h].pc == pc || !px_t[h].pc) { px_t[h].pc = pc; px_t[h].ex += ex; px_t[h].in += d; px_t[h].n++; break; } }
    if (px_sp > 0) px_p[px_sp - 1].hijos += d;
}
static void px_volcar(unsigned long long us, uint32_t tics)
{
    int i, j, r; boot_log("PRFX0 ref_xk_punto=%lX periodo_us=%llu tics=%u", (unsigned long)((uintptr_t)&xk_punto & ~1u), us, tics);
    for (r = 0; r < 150; r++) { int b = -1; char l[900]; int o = 0;
        for (j = 0; j < 6; j++) { b = -1; for (i = 0; i < PX_N; i++) if (px_t[i].pc && px_t[i].ex && (b < 0 || px_t[i].ex > px_t[b].ex)) b = i; if (b < 0) break;
            o += snprintf(l + o, 140, "%ld:%llu/%llu/%u ", (long)(px_t[b].pc - ((uintptr_t)&xk_punto & ~1u)), px_t[b].ex, px_t[b].in, px_t[b].n); px_t[b].ex = 0; }
        if (o) boot_log("PRFX %s", l); if (b < 0) break; }
    memset(px_t, 0, sizeof px_t);
}
void xb_prf_ent(uint32_t sp_prev, void *pc)
{
    uint32_t ah;
    if (px_act < 0) { px_act = xk_bandera("ux0:data/burnout3/perfil.on"); if (!px_act) { xb_prf_on = 0; return; }
        px_arranca_reloj(); }
    if (!px_main) { if (xk_tid() != xk_tid_principal) return; px_main = xb_ai_p; }
    if (xb_ai_p != px_main) return;
    ah = px_reloj;
    while (px_sp > 0 && px_p[px_sp - 1].sp <= sp_prev) { px_sp--; px_cierra(ah); }      /* tramos sin cerrar (retorno sin xb_local_fin) */
    if ((++px_k & 0xFFFu) == 0) { unsigned long long u = sceKernelGetProcessTimeWide(); if (!px_vol) { px_vol = u; px_vol_r = ah; } else if (u - px_vol > 10000000ull) { px_volcar(u - px_vol, ah - px_vol_r); px_vol = sceKernelGetProcessTimeWide(); px_vol_r = px_reloj; } }
    if (px_sp >= 512) return;
    px_p[px_sp].pc = (uintptr_t)pc; px_p[px_sp].t0 = ah; px_p[px_sp].hijos = 0; px_p[px_sp].sp = sp_prev; px_sp++;
}
void xb_prf_sal(uint32_t sp_ant)
{
    uint32_t ah;
    if (!px_main || xb_ai_p != px_main || px_sp == 0) return;
    ah = px_reloj;
    while (px_sp > 0 && px_p[px_sp - 1].sp <= sp_ant) { int fin = px_p[px_sp - 1].sp == sp_ant; px_sp--; px_cierra(ah); if (fin) break; }
}
#endif
/* Cronómetros inclusivos por función (cronos.on): xk_cr_t() al entrar y xk_cr(id, nombre, t0) al salir; se vuelcan cada 300 llamadas del id 0 (una por fotograma) */
static int cr_on = -1; static struct { const char *n; unsigned long long us; unsigned c; } cr_t[40];
unsigned long long xk_cr_t(void) { if (__builtin_expect(cr_on < 0, 0)) { cr_on = xk_bandera("ux0:data/burnout3/cronos.on"); } return cr_on ? sceKernelGetProcessTimeWide() : 0; }
void xk_cr(int id, const char *n, unsigned long long t0)
{
    if (!cr_on || xk_tid() != xk_tid_principal) return;
    cr_t[id].n = n; cr_t[id].us += sceKernelGetProcessTimeWide() - t0; cr_t[id].c++;
}
int xk_barrido_elevado(void) { static int v_ = -1; SceIoStat st_; if (v_ < 0) v_ = sceIoGetstat("ux0:data/burnout3/barrido_verifica.on", &st_) >= 0 ? 2 : sceIoGetstat("ux0:data/burnout3/barrido_elevado.on", &st_) >= 0; return v_; }      /* 0 nativo, 1 elevado, 2 ambos y compara */
/* D3D nativo (d3d_nativo.on): las funciones D3D elevadas saltan a su versión decompilada y verificada. El fichero puede
 * llevar direcciones en hexadecimal (p. ej. "34E2E0 3503A0"): solo esas; con "-" delante, todas menos esas; vacío = todas. */
static int d3dn_estado = -1, d3dn_n, d3dn_excluir; static uint32_t d3dn_lista[96];
int xk_d3d_nat_fn(uint32_t a)
{
    int i;
    if (__builtin_expect(d3dn_estado < 0, 0)) {
        SceUID fd = sceIoOpen("ux0:data/burnout3/d3d_nativo.on", SCE_O_RDONLY, 0); char b[1024]; int r = 0;
        d3dn_estado = fd >= 0;
        if (fd >= 0) { r = sceIoRead(fd, b, sizeof b - 1); sceIoClose(fd); if (r < 0) r = 0; }
        b[r] = 0;
        { char *p = b; while (*p) { if (*p == '-') d3dn_excluir = 1; if ((*p >= '0' && *p <= '9') || (*p >= 'A' && *p <= 'F') || (*p >= 'a' && *p <= 'f')) { char *q; unsigned long v = strtoul(p, &q, 16); if (d3dn_n < 96) d3dn_lista[d3dn_n++] = (uint32_t)v; p = q; } else p++; } }
        boot_log("D3D NATIVO: %s (%d direcciones%s)", d3dn_estado ? "activado" : "apagado", d3dn_n, d3dn_excluir ? ", excluidas" : "");
    }
    if (a == 0x0034FBE0u || a == 0x0034FD40u) {      /* (30-nov) constantes de vértices al búfer de órdenes: nativas (A/B −0,7 ms de mediana) */
        extern int nat_ab_func; extern volatile int nat_ab_modo;
        if (nat_ab_func == 9) return nat_ab_modo;
        if (!d3dn_estado) return 1; }
    if (!d3dn_estado) return 0;
    if (!d3dn_n) return 1;
    for (i = 0; i < d3dn_n; i++) if (d3dn_lista[i] == a) return !d3dn_excluir;
    return d3dn_excluir;
}
int xk_colcnt(void) { static int v_ = -1; if (v_ < 0) v_ = xk_bandera("ux0:data/burnout3/colcnt.on"); return v_; }
void xk_colcnt_nota(unsigned tipo, unsigned flags, int resultado, unsigned razon, float nx, float ny, float nz)
{
    static unsigned h[256][4]; static unsigned long long u_; unsigned long long a_ = sceKernelGetProcessTimeWide(); unsigned q;
    h[tipo & 255u][resultado ? (razon > 2 ? 2 : 1) : 0]++; if (flags & 0x1000u) h[tipo & 255u][3]++;
    (void)nx; (void)ny; (void)nz;
    if (a_ - u_ > 3000000ull) { char b_[900]; int o_ = 0; u_ = a_;
        for (q = 0; q < 256 && o_ < 800; q++) if (h[q][0] + h[q][1] + h[q][2]) { o_ += snprintf(b_ + o_, 60, " t%02X:contacto=%u,descarta=%u,flag1000=%u,otro=%u", q, h[q][0], h[q][1], h[q][3], h[q][2]); }
        boot_log("COLTIPOS%s", b_); }
}
int xk_lt(void) { if (xk_lt_v < 0) xk_lt_v = xk_bandera("ux0:data/burnout3/linea_tiempo.on"); return xk_lt_v; }
void xk_ev(int c, uint32_t v) { if (!xk_lt()) return; { unsigned i = __sync_fetch_and_add(&xk_evn, 1u) & 16383u; xk_evt[i].t = (uint32_t)sceKernelGetProcessTimeLow(); xk_evt[i].c = (uint16_t)c; xk_evt[i].v = v; } }
static void xk_evt_volcar(void)
{
    unsigned e = xk_evn, i, n = e < 150u ? e : 150u; uint32_t t0; char b[420]; int o = 0, k = 0;
    if (!xk_lt() || e < 20u) return;
    t0 = xk_evt[(e - n) & 16383u].t;
    for (i = e - n; i != e; i++) {
        struct xk_evt_t *q = &xk_evt[i & 16383u];
        o += snprintf(b + o, 24, "%u%c%X ", (unsigned)(q->t - t0), (char)q->c, (unsigned)q->v);
        if (++k == 14 || i + 1 == e) { b[o] = 0; boot_log("EVT %s", b); o = 0; k = 0; }
    }
}
static volatile int isr_activa;
void xk_punto(void)
{
    {   extern volatile int par_en_marcha;      /* (13-dic) trabajador de b3par.c (no tiene el candado) o lote en marcha (el principal no lo cede: */
        if (__builtin_expect(xb_ctx()->trabajador | par_en_marcha, 0)) return; }      /* otro hilo del juego correría a la vez que los trabajadores) */
    { extern int xk_vigslot_on; if (__builtin_expect(xk_vigslot_on, 0)) xk_vig_slots("punto"); }
    {   /*DIAG: bucle que no avanza (XB_PUNTO repetido desde la misma dirección)*/ static uintptr_t ult_; static unsigned long rep_; uintptr_t ra_ = (uintptr_t)__builtin_return_address(0);
        if (ra_ == ult_) { if (++rep_ == 3000000UL) boot_log("SPINPUNTO ra=%lX base=%lX isr=%d tid=%X", (unsigned long)ra_, (unsigned long)(uintptr_t)xk_punto, (int)isr_activa, (unsigned)xk_tid()); } else { ult_ = ra_; rep_ = 0; } }
    if (isr_activa) {   /* el ISR de vblank espera (3571F0) a que PMC_INTR_0 (+0x100) pierda el bit 24; aquí nada lo limpia salvo el gancho de funciones (que no corre en ese bucle) */
        extern uint8_t xb_mmio[]; volatile uint32_t *r_ = (volatile uint32_t *)(xb_mmio + 0x100);
        if (*r_) { static unsigned nr_; if (nr_++ < 5) boot_log("ISR: PMC_INTR_0=%X se limpia dentro del ISR", *r_); *r_ = 0; }
    }
#ifndef XB_HOST
    { extern volatile uint32_t *xb_watch_p; extern uint32_t xb_watch_v; extern void xb_watch_hit(void); if (xb_watch_p && *xb_watch_p != xb_watch_v) xb_watch_hit(); }   /*DIAG*/
#endif
    unsigned long long q0_ = sceKernelGetProcessTimeWide();
    chk_montones();
    if (pp_on < 0) { pp_on = xk_bandera("ux0:data/burnout3/perfil_puntos.on"); }
    if (pp_on && xk_tid() != xk_tid_principal) {      /* hilos auxiliares: histograma aparte (PUNTOPERF2) */
        static struct { uintptr_t ra; unsigned long long us; unsigned n; } h2[256]; static unsigned long long u2, v2;
        uintptr_t ra = (uintptr_t)__builtin_return_address(0); unsigned h = (unsigned)((ra >> 2) * 2654435761u) & 255u, t = 0;
        while (t < 256 && h2[h].ra && h2[h].ra != ra) { h = (h + 1) & 255u; t++; }
        if (t < 256) { h2[h].ra = ra; if (u2 && q0_ - u2 < 50000ull) h2[h].us += q0_ - u2; h2[h].n++; }
        if (q0_ - v2 > 10000000ull) { int k, j, b; if (v2) { for (j = 0; j < 8; j++) { b = -1; for (k = 0; k < 256; k++) if (h2[k].ra && (b < 0 || h2[k].us > h2[b].us)) b = k; if (b < 0 || !h2[b].us) break; boot_log("PUNTOPERF2 ra=%lX us=%llu n=%u", (unsigned long)h2[b].ra, h2[b].us, h2[b].n); h2[b].us = 0; } memset(h2, 0, sizeof h2); } v2 = q0_; }
    }
    if (pp_on && xk_tid() == xk_tid_principal) {
        uintptr_t ra = (uintptr_t)__builtin_return_address(0); unsigned h = (unsigned)((ra >> 2) * 2654435761u) & 1023u, t = 0;
        while (t < 1024 && pp_h[h].ra && pp_h[h].ra != ra) { h = (h + 1) & 1023u; t++; }
        if (t < 1024) { pp_h[h].ra = ra; if (pp_ult) pp_h[h].us += q0_ - pp_ult; pp_h[h].n++; }
        if (q0_ - pp_vol > 10000000ull) { if (pp_vol) pp_volcar(); pp_vol = q0_; }
    }
    xk_punto_(); { unsigned long long q1_ = sceKernelGetProcessTimeWide(); pu_tot_us += q1_ - q0_; pu_n++; if (xk_tid() == xk_tid_principal) { pp_tick += q1_ - q0_; pp_ult = q1_; } }
}
static volatile int gpu_sw_pend; void xk_servir_sw(void); static int sw_servicio_lento(void);
void xk_punto_(void)
{
    if (__builtin_expect(gpu_sw_pend, 0) && !xk_en_tick && xk_tid() == xk_tid_principal && !sw_servicio_lento()) { static volatile int en_sw_; if (!en_sw_) { en_sw_ = 1; xk_servir_sw(); en_sw_ = 0; } }      /* método por software pendiente de la GPU: se atiende ya, sin esperar al tick de 1 ms */
    uint32_t t = xk_tid(); int i;
    if (t == xk_tid_principal) { if (R32(0x557E24) == 5 && !fnr_on && !fnr_ult) fnr_on = 1; if (fnr_on) { static unsigned long long f0; unsigned long long ah = sceKernelGetProcessTimeWide(); if (!f0) f0 = ah; if (ah - f0 > 25000000ull) { fnr_on = 0; fnr_ult = 1; fnr_volcar(); } } }
    if (t == xk_tid_principal) {   /* UNICOS: sitios de llamada distintos de las últimas 128 entradas de función mientras la página del frontend está activa (557E24==5) */
        static uintptr_t un_a[4096]; static uint32_t un_n[4096], un_t; static int un_k, un_hecho; static unsigned long long un_t0;
        if (!un_hecho && R32(0x557E24) == 5) {
            unsigned long long ah = sceKernelGetProcessTimeWide(); if (!un_t0) un_t0 = ah;
            if (ah - un_t0 < 40000000ull) { int q; for (q = 1; q <= 128; q++) { uintptr_t a = xb_anillo_p[(*xb_ai_p - q) & 1023u]; uint32_t h = (uint32_t)((a >> 1) * 2654435761u) >> 20; int w; for (w = 0; w < 4096; w++) { uint32_t j = (h + w) & 4095u; if (!un_a[j]) { un_a[j] = a; un_n[j] = 1; un_k++; break; } if (un_a[j] == a) { un_n[j]++; break; } } } }
            else { int j; char ub[600]; int o = 0; un_hecho = 1; boot_log("UNICOS base fn_00069410=%X total=%d", (unsigned)(uintptr_t)&fn_00069410_ref, un_k);
                for (j = 0; j < 4096; j++) if (un_a[j]) { o += snprintf(ub + o, 24, "%X:%u ", (unsigned)un_a[j], un_n[j]); if (o > 540) { ub[o] = 0; boot_log("UNICOS %s", ub); o = 0; } }
                if (o) { ub[o] = 0; boot_log("UNICOS %s", ub); } }
        }
        (void)un_t;
    }
    if (t == xk_tid_principal) {   /* vigilante del modo (4D4604): cuando pasa de no nulo a 0 se vuelca el anillo (≤128 entradas de función antes) */
        static uint32_t pm = 0xFFFFFFFFu; uint32_t mm = R32(0x4D4604);
        if (pm != 0xFFFFFFFFu && pm != 0 && mm == 0) { char ab[400]; int sk; extern void xk_anillo_txt2(char *, int, int, int);
            boot_log("MODO0: 4D4604 %X -> 0 (HSM=%X [7596F8]=%X)", pm, R32(0x567534), R32(0x7596F8));
            for (sk = 0; sk < 600; sk += 40) { xk_anillo_txt2(ab, 400, sk, 40); boot_log("MODO0 cadena[%d..] %s", sk, ab); }
            for (sk = 1; sk < NANI; sk++) { extern void xk_anillo_txt3(int, char *, int, int, int); xk_anillo_txt3(sk, ab, 400, 0, 40); boot_log("MODO0 hilo[%d] tid=%X: %s", sk, xb_ani_tid[sk], ab); } }
        pm = mm;
    }
    if (t == xk_tid_principal) {   /* vigilante de la tabla de funciones del dispositivo de render del juego (0x7596xx..0x7597xx): se avisa la primera vez que una entrada deja de ser un puntero a función */
        static int armado, avisado; uint32_t v = R32(0x7596F8);
        if (v == 0x1DDEB0u) armado = 1;
        else if (armado && !avisado) { char ab[400]; int sk; extern void xk_anillo_txt2(char *, int, int, int); avisado = 1;
            boot_log("TABLA7596: [7596F8]=%X (antes 1DDEB0); [7596C0]=%X [7596D8]=%X [7597A4]=%X [7597A8]=%X [759790]=%X", v, R32(0x7596C0), R32(0x7596D8), R32(0x7597A4), R32(0x7597A8), R32(0x759790));
            for (sk = 0; sk < 80; sk += 40) { xk_anillo_txt2(ab, 400, sk, 40); boot_log("TABLA7596 cadena[%d..] %s", sk, ab); } }
    }
    if (t == xk_tid_principal) { static uintptr_t pra; static unsigned long long pt; unsigned long long now = sceKernelGetProcessTimeWide();
        if (pra) { uint32_t h = (uint32_t)((pra >> 2) * 2654435761u) >> 21;      /* tiempo desde el punto anterior, atribuido al código que corrió tras él */
            for (i = 0; i < 8; i++, h = (h + 1) & (PERF_N - 1)) { if (perf_ra[h] == pra) { perf_n[h] += (uint32_t)(now - pt); break; } if (!perf_n[h] && !perf_ra[h]) { perf_ra[h] = pra; perf_n[h] = (uint32_t)(now - pt); break; } } }
        { static uintptr_t ra_ant; static unsigned rep; static int ceder_dec = 1; uintptr_t r_ = (uintptr_t)__builtin_return_address(0); if (r_ == ra_ant) {
            rep++;
            if (rep == 2) {      /* ¿en qué función del juego se espera? Direct3D (0x350000-0x370000) espera a la GPU, que procesa este mismo hilo: no se cede; el resto espera a otro hilo (ficheros...): sí */
                unsigned e = (unsigned)xb_anillo_p[(*xb_ai_p - 1) & 1023u], k2; uint32_t best = 0; uintptr_t bf = 0;
                for (k2 = 0; k2 < xb_tabla_fn_n; k2++) { uintptr_t f = (uintptr_t)xb_tabla_fn[k2].fn; if (f <= e && f > bf) { bf = f; best = xb_tabla_fn[k2].dir; } }
                ceder_dec = !(best >= 0x350000u && best < 0x370000u);
            }
            if (rep >= 2 && ceder_dec) { static int on = -1; if (on < 0) { on = xk_bandera("ux0:data/burnout3/ceder.on"); } if (on) xk_espera_activa = 1;      /* opt-in: con cesión el mapa iba a 2 fps y sin ella a 3,7 */ }
        } else rep = 0;
        ra_ant = r_; }
        pra = (uintptr_t)__builtin_return_address(0); perf_anillo[perf_ai++ & 31] = pra; { unsigned long long a = sceKernelGetProcessTimeWide(), b; xk_tick_si_toca(); b = sceKernelGetProcessTimeWide(); xk_gil_ceder(); pt = sceKernelGetProcessTimeWide(); perf_tick += b - a; perf_ced += pt - b; perf_np++; } return; }
    {   uintptr_t ra = (uintptr_t)__builtin_return_address(0); uint32_t h = (uint32_t)((ra >> 2) * 2654435761u) >> 24;      /* hilos auxiliares: dónde están ejecutando */
        for (i = 0; i < 8; i++, h = (h + 1) & 255u) { if (aux_ra[h] == ra) { aux_n[h]++; break; } if (!aux_ra[h]) { aux_ra[h] = ra; aux_n[h] = 1; break; } } }
    for (i = 0; i < 8; i++) { if (xk_trabajo_tid[i] == t) break; if (!xk_trabajo_tid[i]) { xk_trabajo_tid[i] = t; break; } }
    if (i < 8) xk_trabajo[i]++;
    xk_tick_si_toca(); xk_gil_ceder();
}
volatile uint32_t gil_dueno;   /* hilo que tiene el cerrojo global (lo vuelca perro) */
static volatile int gil_esp;      /* hilos esperando el cerrojo global: quien lo cede espera a que alguno lo tome (sin esto, el que cede lo recuperaba antes de que el otro despertara) */
static uintptr_t ce_fn[64]; static const char *ce_nom[64]; static unsigned long long ce_us[64]; static unsigned ce_n[64];      /* causas de gil_ceder_a del principal: última función del juego entrada */
static uintptr_t va_fn[16]; static unsigned long long va_us[16]; static unsigned va_n[16];      /* quién llama a xk_vaciar_cola (última función del juego entrada) */
volatile unsigned xk_vac_sitio, xk_vac_put; static unsigned long long vs_us[8]; static unsigned vs_n[8];      /* tiempo por sitio de llamada a fn_00351F70 */
static volatile unsigned long long cn_vac_us, cn_vac_n, cn_swm_us;      /* xk_vaciar_cola: tiempo y llamadas; tiempo ejecutando métodos por software */
static volatile unsigned cn_why[4];      /* motivos de cesión del principal: 0 tajada, 1 espera activa, 2 temporizadores/sin coop, 3 otro */
static volatile unsigned long long cn_m_gil_us, cn_m_gil_n, cn_m_ceder_us, cn_m_ceder_n, cn_sw_n;      /* hilo principal: espera del GIL, tiempo en gil_ceder_a; métodos por software atendidos */
static int gil_espera_dormida(void);
/* hilos del juego: prioridad de siempre. prioridad_alta.on la sube por encima de la de GPU (0xA0): el traspaso del candado baja de 1,9 a 0,5 s por 10 s, pero los hilos de sondeo se despiertan 11 veces más a menudo y el fotograma empeora (3330-3500 contra ≈2770 ms/30) */
static int prioridad_invitado(void) { static int a_ = -1; if (a_ < 0) a_ = xk_bandera("ux0:data/burnout3/prioridad_alta.on"); return a_ ? 0x90 : 0x10000100; }
static uint32_t gil_acquires_main, gil_acquires_aux;
volatile unsigned long long xk_cesion_us, xk_cesion_n;      /* tiempo que el principal duerme cediendo el candado a lecturas terminadas */
/* Lecturas auxiliares terminadas, pendientes de publicar el resultado. */
static unsigned gil_stream_ready;
static volatile uint32_t xk_stream_tid;      /* hilo de la carga por tramos (lo fija xk_leer_sin_gil) */
/* (1-dic) desde cuándo espera el candado el hilo de tramos (0 = no espera): con la tajada del principal de 1 s (coop.txt) esperaba ~1 s
 * cada vez que despertaba para pedir el siguiente tramo (≈64 KB/s, lo justo para la carrera) → el mapa llegaba tarde (suelo vacío, fps
 * intactos). Se le cede si espera más de 200 ms (aux_espera_us.txt; 0 = apagado): A/B +0,8 ms. Solo ese hilo: ceder a todos los
 * auxiliares que esperan dejaba los fps a la mitad, y con 8 ms costaba +13 ms. */
static volatile unsigned long long gil_aux_desde;
volatile int xk_sim_parada;      /* fn_000166B0: el último fotograma de carrera no simuló (el juego espera el mapa): cesión inmediata */
static unsigned gil_stream_pending(void)
{
    return __atomic_load_n(&gil_stream_ready, __ATOMIC_ACQUIRE);
}
static void gil_lock(void)
{
    unsigned long long tq_ = xk_tid() == xk_tid_principal ? sceKernelGetProcessTimeWide() : 0, aq_ = tq_ ? 0 : sceKernelGetProcessTimeWide();
    const int tramos_ = aq_ && xk_stream_tid && xk_tid() == xk_stream_tid;
    if (tramos_) __atomic_store_n(&gil_aux_desde, aq_, __ATOMIC_RELEASE);
    __sync_fetch_and_add(&gil_esp, 1);
    if (tq_ && !gil_espera_dormida()) {      /* el principal tiene su propio núcleo: reclama el candado girando (bloquearse cuesta ~1 ms de latencia de despertar por cada traspaso) y solo duerme si tarda más de 3 ms */
        while (sceKernelTryLockMutex(gil, 1) < 0) {
            if (sceKernelGetProcessTimeWide() - tq_ > 3000ull) { sceKernelLockMutex(gil, 1, NULL); break; }
            __asm__ volatile("yield" ::: "memory");
        }
    } else sceKernelLockMutex(gil, 1, NULL);
    if (tq_) { cn_m_gil_us += sceKernelGetProcessTimeWide() - tq_; cn_m_gil_n++; }
    gil_t_acq = sceKernelGetProcessTimeWide(); gil_dueno = xk_tid();
    if (tramos_) __atomic_store_n(&gil_aux_desde, 0ull, __ATOMIC_RELEASE);
    uint32_t *acquires = gil_dueno == xk_tid_principal ? &gil_acquires_main : &gil_acquires_aux;
    __atomic_store_n(acquires, __atomic_load_n(acquires, __ATOMIC_RELAXED) + 1,
                     __ATOMIC_RELAXED);
    {   uint32_t t = xk_tid(); int i; for (i = 0; i < NANI - 1 && xb_ani_tid[i] && xb_ani_tid[i] != t; i++) {}
        xb_ani_tid[i] = t; xb_anillo_p = xb_anillos[i]; xb_ai_p = &xb_ais[i]; }
    __sync_fetch_and_sub(&gil_esp, 1);
    xb_ctx_si_falta();      /* (12-dic) contexto del traductor (decomp/xb_ctx.h) */
}
static unsigned long long t_dorm_us, n_dorm, t_wait_us, n_wait;
static unsigned long long medir_sleep(unsigned us) { unsigned long long q = sceKernelGetProcessTimeWide(); sceKernelDelayThread(us); return sceKernelGetProcessTimeWide() - q; }
/* Reparto de hilos por núcleos (Vita: las aplicaciones tienen los núcleos 0, 1 y 2). El hilo del juego (principal) va solo al 2; los hilos del invitado y los temporizadores al 1; el
 * diagnóstico al 0. La afinidad se fija en el propio hilo al empezar (cambiarla desde fuera con el hilo ya en marcha no tuvo efecto en otros ports).
 * ux0:data/burnout3/afinidad.off la desactiva; censo.on imprime cada 10 s la carga por hilo y núcleo (CENSO). */
enum { ROL_JUEGO, ROL_INVITADO, ROL_AUX, ROL_GPU };
#ifdef __vita__
#include <psp2/kernel/cpu.h>
static int afinidad_activa(void)
{
    static int a = -1;
    if (a < 0) { SceIoStat st; a = sceIoGetstat("ux0:data/burnout3/afinidad.off", &st) < 0; }
    return a;
}
/* invitado_c0.on: los hilos del juego y los temporizadores van al núcleo 0 y la GPU se queda sola en el 1 (con la GPU al 50 % en el mismo núcleo, el hilo que pedía el candado tardaba ~2 ms en despertar) */
static int invitado_c0(void) { static int a = -1; if (a < 0) a = xk_bandera("ux0:data/burnout3/invitado_c0.on"); return a; }
/* (13-dic) Núcleo 3, el del sistema: con el plugin CapUnlocker (ur0:tai, *KERNEL) un juego puede usarlo (por ejemplo, para el audio). Sin el plugin el sistema rechaza la máscara y todo sigue en 0-2. Se prueba una vez
 * cambiando la máscara del hilo que llama y devolviéndola. nucleo3_off.on lo desactiva. */
int xk_nucleo3(void)
{
    static volatile int n3 = -1;
    if (n3 < 0) {
        SceIoStat st; int r = -1, m0;
        if (sceIoGetstat("ux0:data/burnout3/nucleo3_off.on", &st) < 0) {
            m0 = sceKernelGetThreadCpuAffinityMask(0);
            r = sceKernelChangeThreadCpuAffinityMask(0, 0xF0000);
            sceKernelChangeThreadCpuAffinityMask(0, m0 > 0 ? m0 : 0);
        }
        n3 = r >= 0;
        boot_log("NUCLEO3 %s (r=%X)", n3 ? "disponible (CapUnlocker): audio y auxiliares al núcleo 3, un trabajador más" : "no disponible: todo en los núcleos 0-2", (unsigned)r);
    }
    return n3;
}
/* (13-dic) hilos del juego (cargador por tramos 1B4040, 21CBE0) y temporizadores al núcleo 3: en el 1 compiten con el hilo de la GPU
 * (70 % ocupado en choque) y el principal, que les cede el candado, esperaba su turno. invitado_c1.on los devuelve al 1. */
static int invitado_c3(void) { SceIoStat st; static int a = -1; if (a < 0) a = xk_nucleo3() && sceIoGetstat("ux0:data/burnout3/invitado_c1.on", &st) < 0; return a; }
static int mascara_rol(int rol) { return rol == ROL_JUEGO ? SCE_KERNEL_CPU_MASK_USER_2 : rol == ROL_GPU ? SCE_KERNEL_CPU_MASK_USER_1 : rol == ROL_INVITADO ? (invitado_c0() ? SCE_KERNEL_CPU_MASK_USER_0 : invitado_c3() ? 0x80000 : SCE_KERNEL_CPU_MASK_USER_1) : xk_nucleo3() ? 0x80000 : SCE_KERNEL_CPU_MASK_USER_0; }
int xk_mascara_rol(int rol) { return afinidad_activa() ? mascara_rol(rol) : 0; }
static struct { SceUID id; char nombre[20]; unsigned long long ult; unsigned ult_cambios, ult_pre; } censo_t[24];
static volatile int censo_n;
void xk_hilo_rol(const char *nombre, int rol)
{
    int k, r = 0, m = mascara_rol(rol);
    xb_ctx_si_falta();      /* (12-dic) contexto del traductor (decomp/xb_ctx.h): todo hilo nuestro lo tiene desde que arranca */
    if (afinidad_activa()) r = sceKernelChangeThreadCpuAffinityMask(0, m);
    k = __sync_fetch_and_add(&censo_n, 1);
    if (k < 24) { int j; censo_t[k].id = sceKernelGetThreadId(); for (j = 0; j < 19 && nombre[j]; j++) censo_t[k].nombre[j] = nombre[j]; censo_t[k].nombre[j] = 0; }
    boot_log("HILO %s -> rol %d, núcleo mask=%X (afinidad %s, r=%X)", nombre, rol, (unsigned)m, afinidad_activa() ? "fijada" : "desactivada", (unsigned)r);
}
/* Solo apunta el hilo en el censo (sin tocar su núcleo): motor GXM, trabajadores de b3par. */
void xk_censo_anotar(const char *nombre)
{
    int k = __sync_fetch_and_add(&censo_n, 1);
    if (k < 24) { int j; censo_t[k].id = sceKernelGetThreadId(); for (j = 0; j < 19 && nombre[j]; j++) censo_t[k].nombre[j] = nombre[j]; censo_t[k].nombre[j] = 0; }
}
/* Una línea por hilo registrado: % de un núcleo usado desde la última llamada, núcleo en el que corrió por última vez, migraciones y expropiaciones. */
static void censo_volcar(unsigned long long dt_us)
{
    int k, n = censo_n < 24 ? censo_n : 24; unsigned tot[4] = {0, 0, 0, 0}; char sb[900]; int so = 0;
    for (k = 0; k < n; k++) {
        SceKernelThreadInfo ti; unsigned long long run; unsigned pm, cam, pre; int c;
        memset(&ti, 0, sizeof ti); ti.size = sizeof ti;
        if (sceKernelGetThreadInfo(censo_t[k].id, &ti) < 0) continue;
        run = (unsigned long long)ti.runClocks; cam = (unsigned)ti.changeCpuCount; pre = (unsigned)ti.threadPreemptCount;
        pm = censo_t[k].ult && dt_us ? (unsigned)((run - censo_t[k].ult) * 1000ull / dt_us) : 0u;
        c = ti.lastExecutedCpuId; if (c >= 0 && c < 4) tot[c] += pm;
        if (so < 800) so += snprintf(sb + so, 100, " %s:%u.%u%%@c%d(mig+%u,pre+%u)", censo_t[k].nombre, pm / 10, pm % 10, c, cam - censo_t[k].ult_cambios, pre - censo_t[k].ult_pre);
        censo_t[k].ult = run; censo_t[k].ult_cambios = cam; censo_t[k].ult_pre = pre;
    }
    boot_log("CENSO %llu ms: c0=%u.%u%% c1=%u.%u%% c2=%u.%u%% c3=%u.%u%% |%s", dt_us / 1000ull, tot[0] / 10, tot[0] % 10, tot[1] / 10, tot[1] % 10, tot[2] / 10, tot[2] % 10, tot[3] / 10, tot[3] % 10, so > 400 ? "" : sb);
    if (so > 400) { int i_; for (i_ = 0; i_ < so; i_ += 400) boot_log("CENSO+ %.400s", sb + i_); }
}
#else
void xk_hilo_rol(const char *nombre, int rol) { (void)nombre; (void)rol; }
int xk_mascara_rol(int rol) { (void)rol; return 0; }
#endif
static int gil_espera_dormida(void) { static int a_ = -1; if (a_ < 0) a_ = xk_bandera("ux0:data/burnout3/gil_dormir.on"); return a_; }      /* gil_dormir.on vuelve a la espera con sueño */
void xk_ev(int c, uint32_t v);
static void gil_ceder_a(unsigned us)
{
    if (__builtin_expect(xb_ctx() && xb_ctx()->trabajador, 0)) { sceKernelDelayThread(us < 100u ? 100u : us); return; }      /* (14-dic) hilo sin el candado (sonido, b3par.c): solo duerme */
    unsigned long long q0 = sceKernelGetProcessTimeWide(); n_dorm++; xk_donde = 142; if (xk_tid() == xk_tid_principal) xk_ev('G', us);
    { unsigned long long h = q0 - gil_t_acq; if (xk_tid() == xk_tid_principal) gil_hold_main += h; else { gil_hold_otro += h; gil_n_otro++; if (h > gil_max_otro) { gil_max_otro = h; gil_ra_max = (unsigned)(uintptr_t)__builtin_return_address(0); gil_tid_max = xk_tid(); } } }
    gil_dueno = 0; sceKernelUnlockMutex(gil, 1);
    if (xk_tid() == xk_tid_principal && gil_stream_pending()) {
        /* La CPU del juego deja libre el candado un turno real. El límite
         * evita que el render espere indefinidamente por un lector desprogramado. */
        const unsigned long long start = sceKernelGetProcessTimeWide();
        do {
            sceKernelDelayThread(200);
        } while (gil_stream_pending() && sceKernelGetProcessTimeWide() - start < 3000ull);
        xk_cesion_us += sceKernelGetProcessTimeWide() - start; xk_cesion_n++;
    } else if (gil_esp > 0) {
        if (xk_tid() == xk_tid_principal && !gil_espera_dormida()) {      /* el principal tiene su propio núcleo: giro activo hasta 2 ms (DelayThread(50) dura ~1 ms de verdad y se perdía ~3 ms por cesión) */
            unsigned long long t_ = sceKernelGetProcessTimeWide();
            while (gil_esp > 0 && sceKernelGetProcessTimeWide() - t_ < 2000ull) { __asm__ volatile("yield" ::: "memory"); }
        } else { unsigned k; for (k = 0; k < 40 && gil_esp > 0; k++) sceKernelDelayThread(50); }      /* hasta 2 ms: dar tiempo a que el otro hilo lo tome */
    }
    else if (us) sceKernelDelayThread(us);
    gil_lock();
    t_dorm_us += gil_t_acq - q0;
    if (xk_tid() == xk_tid_principal) xk_ev('g', (uint32_t)(gil_t_acq - q0));
    if (xk_tid() == xk_tid_principal) { uintptr_t e_ = xb_anillos[0][(xb_ais[0] - 1) & 1023u]; unsigned h_ = (unsigned)((e_ >> 1) * 2654435761u) >> 26, t_ = 0; cn_m_ceder_us += gil_t_acq - q0; cn_m_ceder_n++;
        while (t_ < 64 && ce_fn[h_] && ce_fn[h_] != e_) { h_ = (h_ + 1) & 63u; t_++; }
        if (t_ < 64) { int i_; uint32_t me_ = xk_tid(); ce_fn[h_] = e_; ce_us[h_] += gil_t_acq - q0; ce_n[h_]++; for (i_ = 0; i_ < 8; i_++) if (xk_hilo_k[i_].tid == me_) { ce_nom[h_] = xk_hilo_k[i_].nombre; break; } } }
}
void xk_stream_frame_handoff(void)
{
    if (!gil_stream_pending() || gil < 0 || xk_tid() != xk_tid_principal)
        return;
    const uint32_t sp = xb_pila_sp;
    gil_ceder_a(0);
    xb_pila_sp = sp;
}
static volatile int hilos_vivos = 1;
void xk_gil_inicio(void)
{
    if (gil < 0) gil = sceKernelCreateMutex("xb_gil", 0, 0, NULL);
    gil_lock();
    xk_tid_principal = xk_tid();
#ifdef __vita__
    boot_log("prioridad del hilo principal -> %X", (unsigned)sceKernelChangeThreadPriority(0, 0xB0));
    xk_hilo_rol("principal", ROL_JUEGO);      /* los hilos del anfitrión (temporizadores, vigía) deben poder adelantarlo */
#endif
}
static volatile int timer_espera; static int coop = -1, coop_us, coop_otro_us = 300; volatile int xk_espera_activa;
/* (30-nov) hilo de la carga por tramos (el que lee streamed.dat): con la tajada de los auxiliares (0,5 ms) solo avanzaba ~0,5 ms por
 * fotograma (el principal cede en el Present y lo recupera enseguida) y los tramos llegaban tarde: suelo vacío y ráfagas de carga. Ese
 * hilo tiene una tajada propia (6 ms por defecto; carga_tajada.txt en µs, 0 = como los demás) hasta su siguiente lectura. */
static int xk_stream_tajada = -1;
void __attribute__((no_instrument_function)) xk_gil_ceder(void)
{
    uint32_t sp;
    if (__builtin_expect(xb_ctx() && xb_ctx()->trabajador, 0)) return;      /* (14-dic) hilo sin el candado */
    if (hilos_vivos <= 1 || gil < 0) return;
    if (coop < 0) {
        const char *e = getenv("B3_COOP");
#ifdef __vita__
        coop = 1; coop_us = e ? atoi(e) : 20000;      /* Vita: tajadas de 2 ms por defecto (el reparto en cualquier entrada de función corrompe colas del juego) */
        {   /* ux0:data/burnout3/coop.txt: tajada en µs (para probar valores sin recompilar) */
            SceUID fdc = sceIoOpen("ux0:data/burnout3/coop.txt", SCE_O_RDONLY, 0);
            if (fdc >= 0) { char cb[32]; int nc = sceIoRead(fdc, cb, 31), a1 = 0, a2 = 0; sceIoClose(fdc); if (nc > 0) { cb[nc] = 0; if (sscanf(cb, "%d %d", &a1, &a2) >= 1) { coop_us = a1; if (a2) coop_otro_us = a2; } } }
        }
#else
        coop = e != 0; coop_us = e ? atoi(e) : 0;
#endif
    }
    if (gil_stream_pending() && xk_tid() == xk_tid_principal) {      /* (30-nov) una lectura de la carga terminada espera el candado: se cede ya
                                                                       * (antes solo en el Present: cada trozo de tramo esperaba ~1-3 fotogramas) */
        extern int nat_ab_func; extern volatile int nat_ab_modo; static unsigned long long ult_; unsigned long long ah_ = sceKernelGetProcessTimeWide();
        if (!(nat_ab_func == 17 && !nat_ab_modo) && ah_ - ult_ > 2000ull) { ult_ = ah_; sp = xb_pila_sp; gil_ceder_a(0); xb_pila_sp = sp; return; } }
    if (xk_tid() == xk_tid_principal && gil_aux_desde) {      /* (1-dic) el hilo de tramos lleva más de aux_espera_us esperando: se le cede ya */
        extern int nat_ab_func; extern volatile int nat_ab_modo; static int lim_ = -1; unsigned long long d_ = __atomic_load_n(&gil_aux_desde, __ATOMIC_ACQUIRE);
        if (lim_ < 0) { SceUID fd_ = sceIoOpen("ux0:data/burnout3/aux_espera_us.txt", SCE_O_RDONLY, 0); lim_ = 200000; if (fd_ >= 0) { char b_[16]; int n_ = sceIoRead(fd_, b_, 15); sceIoClose(fd_); if (n_ > 0) { b_[n_] = 0; lim_ = atoi(b_); } } boot_log("CANDADO: cesión al hilo de tramos si espera más de %d us o si la carrera no simula", lim_); }
        if (lim_ > 0 && d_ && (xk_sim_parada || sceKernelGetProcessTimeWide() - d_ > (unsigned long long)lim_) && !(nat_ab_func == 17 && !nat_ab_modo)) { sp = xb_pila_sp; gil_ceder_a(0); xb_pila_sp = sp; return; } }
    int why_ = 2;
    if (coop && !timer_espera) {                 /* planificación cooperativa entre hilos del juego: solo se cede para el hilo de temporizadores */
        static unsigned long long ult_ced;
        unsigned long long ahora = sceKernelGetProcessTimeWide();
        why_ = 0;
        if (xk_espera_activa) { xk_espera_activa = 0; why_ = 1; }       /* bucle de espera detectado: se cede ya, sin esperar a que acabe la tajada */
        else { unsigned lim = (xk_tid() == xk_tid_principal) ? (unsigned)coop_us : (unsigned)coop_otro_us;      /* tajada del hilo principal (por defecto 4 ms) y de los auxiliares (0,5 ms) */
               if (xk_stream_tid && xk_tid() == xk_stream_tid) {      /* (30-nov) hilo de la carga por tramos: tajada propia */
                   extern int nat_ab_func; extern volatile int nat_ab_modo;
                   if (xk_stream_tajada < 0) { SceUID fdt = sceIoOpen("ux0:data/burnout3/carga_tajada.txt", SCE_O_RDONLY, 0); xk_stream_tajada = 6000; if (fdt >= 0) { char tb[16]; int nt = sceIoRead(fdt, tb, 15); sceIoClose(fdt); if (nt > 0) { tb[nt] = 0; xk_stream_tajada = atoi(tb); } } boot_log("CARGA: tajada del hilo de tramos %d us", xk_stream_tajada); }
                   if (xk_stream_tajada > (int)lim && !(nat_ab_func == 17 && !nat_ab_modo)) lim = (unsigned)xk_stream_tajada; }
               if (lim <= 1 || ahora - ult_ced < (unsigned long long)lim) return; }     /* B3_COOP=<us>: tajada de tiempo; B3_COOP=1: cooperativo puro */
        ult_ced = ahora;
    }
    if (gil_esp == 0) return;               /* nadie espera el cerrojo: no hay a quién cedérselo */
    sp = xb_pila_sp;
    { static unsigned cg; if ((++cg <= 10 || (cg & 0x3Fu) == 1) && cg < 0x40000u) boot_log("GIL cede #%u hilos=%d esp=%d t=%llu ms", cg, hilos_vivos, gil_esp, (unsigned long long)(sceKernelGetProcessTimeWide() / 1000u)); }
    if (xk_tid() == xk_tid_principal) cn_why[why_]++;
    gil_ceder_a(50);
    xb_pila_sp = sp;
}
static void gil_dormir_us_i(unsigned us);
static void gil_dormir_us(unsigned us)
{
    if (xk_tid() == xk_tid_principal) { xk_ev('D', us); gil_dormir_us_i(us); xk_ev('d', 0); } else gil_dormir_us_i(us);
}
static void gil_dormir_us_i(unsigned us)
{
    if (__builtin_expect(xb_ctx() && xb_ctx()->trabajador, 0)) { sceKernelDelayThread(us < 100u ? 100u : us); return; }      /* (14-dic) hilo sin el candado: solo duerme */
    uint32_t sp = xb_pila_sp;
#ifdef __vita__
    if (gil_esp == 0) {            /* nadie más quiere el cerrojo: en vez de dormir (la granularidad real de DelayThread es de ~1 ms) se espera activamente haciendo avanzar el reloj/ISR */
        unsigned long long t0 = sceKernelGetProcessTimeWide();
        unsigned long long dt;
        do { xk_tick_si_toca(); dt = sceKernelGetProcessTimeWide() - t0; if (gil_esp > 0) { if (dt < us) { gil_ceder_a((unsigned)(us - dt)); xb_pila_sp = sp; } return; } } while (dt < us);     /* si otro hilo pide el cerrojo se suelta (antes se retenía toda la espera y el hilo principal se moría de hambre) */
        return;
    }
#endif
    gil_ceder_a(us);
    xb_pila_sp = sp;
    xk_tick_si_toca();           /* sin hilo de temporizadores, quien espera hace avanzar el reloj/ISR (señalan los eventos que se esperan) */
}
/* Bucle de espera explícito del juego (sondea un indicador que pone otro hilo): se cede el cerrojo al resto de hilos en vez de agotar la tajada del principal (20 ms) con el cargador recibiendo 300 µs de cada 20 ms. */
void xk_espera_flag(void) { gil_dormir_us(400); }
typedef struct { uint32_t rutina, c1, c2, pila; } arg_hilo_t;
static volatile int hilo_arrancado;      /* el hilo recién creado ya tiene el cerrojo global (el creador espera, como si el nuevo hilo tuviera prioridad) */
static int entrada_hilo(SceSize n, void *argp)
{
    arg_hilo_t a = *(arg_hilo_t *)argp;
    (void)n;
    xk_hilo_rol("xb_hilo", ROL_INVITADO);
#ifdef XB_HOST
    { static uint32_t nt = 1; xk_tid_local = ++nt; }
#endif
    gil_lock();
    hilo_arrancado = 1;
    xb_pila_sp = a.pila;
    boot_log("HILO inicia rutina=%X c1=%X c2=%X", a.rutina, a.c1, a.c2);
    ((void (*)(uint32_t, uint32_t))xb_fn_dir(a.rutina))(a.c1, a.c2);
    { uint32_t n = R32(0x3C0554), k; boot_log("HILO terminó rutina=%X c1=%X; lista salida head=%X:", a.rutina, a.c1, n); for (k = 0; k < 8 && n != 0x3C0554 && n; k++) { boot_log("  nodo %X next=%X cb=%X", n, R32(n), R32(n + 8)); n = R32(n); } }
    hilos_vivos--;
    sceKernelUnlockMutex(gil, 1);
    return 0;
}
#else
void xk_stream_frame_handoff(void) {}
volatile unsigned long long xk_cesion_us, xk_cesion_n;
void xk_gil_inicio(void) {}
void xk_gil_ceder(void) {}
static void gil_dormir_us(unsigned us) { (void)us; }
#endif
/* PsCreateSystemThreadEx(&handle, extra, pila del núcleo, TLS, &id, ctx1, ctx2, suspendido, depurador, rutina) */
uint32_t xk_PsCreateSystemThreadEx(uint32_t ph, uint32_t extra, uint32_t kpila, uint32_t tls, uint32_t pid, uint32_t c1, uint32_t c2, uint32_t susp, uint32_t dbg, uint32_t rutina)
{
    static uint32_t n_hilos;
    (void)extra; (void)tls; (void)susp; (void)dbg;
#if defined(__vita__) || defined(XB_HOST)
    {
        uint32_t tam = kpila ? kpila : 0x10000u, bloque = xespacio_alloc(0x20000u, 16);   /* pila Xbox del hilo (locales con dirección) */
        arg_hilo_t a;
        SceUID id;
        if (!bloque) return 0xC0000017u;
        a.rutina = rutina; a.c1 = c1; a.c2 = c2; a.pila = bloque + 0x20000u;
        (void)tam;
        id = sceKernelCreateThread("xb_hilo", entrada_hilo, prioridad_invitado(), 0x30000, 0, xk_mascara_rol(ROL_INVITADO), NULL);
        if (id < 0) return 0xC0000017u;
        if (ph) R32(ph) = 0x7000u + 4u * n_hilos;
        if (pid) R32(pid) = 0x100u + n_hilos;
        n_hilos++;
        hilos_vivos++;
        boot_log("PsCreateSystemThreadEx: hilo %u, rutina %X(%X, %X)", n_hilos, rutina, c1, c2);
        hilo_arrancado = 0;
        sceKernelStartThread(id, sizeof a, &a);
        { unsigned esp_ = 0; while (!hilo_arrancado && ++esp_ < 20000u) gil_dormir_us(50); }
    }
#else
    (void)ph; (void)pid; (void)c1; (void)c2; (void)rutina; (void)kpila; (void)n_hilos;
#endif
    return 0;
}
uint32_t xk_PsTerminateSystemThread(uint32_t estado)
{
    (void)estado;
#if defined(__vita__) || defined(XB_HOST)
    hilos_vivos--;
    sceKernelUnlockMutex(gil, 1);
    sceKernelExitDeleteThread(0);
#endif
    return 0;
}
/* espera genérica: sondea hasta que listo() devuelva 1 o venza el tiempo; el cerrojo se cede mientras tanto.
 * timeout: puntero a LARGE_INTEGER en unidades de 100 ns (negativo = relativo); 0 = infinito. */
static int listo_ptr(uint32_t p);
static int esperar_hasta(int (*listo)(uint32_t), uint32_t arg, uint32_t ptimeout);
static int esperar_hasta_(int (*listo)(uint32_t), uint32_t arg, uint32_t ptimeout);
static int esperar_hasta(int (*listo)(uint32_t), uint32_t arg, uint32_t ptimeout)
{
    uint32_t t = xk_tid(); int i, r; for (i = 0; i < 8 && xk_esp[i].tid && xk_esp[i].tid != t; i++) {}
    if (i < 8) { xk_esp[i].tid = t; xk_esp[i].arg = arg; xk_esp[i].pt = ptimeout; xk_esp[i].t0 = us(); xk_esp[i].obj = (listo == listo_ptr); xk_esp[i].activa = 1; }
    r = esperar_hasta_(listo, arg, ptimeout);
    if (i < 8) xk_esp[i].activa = 0;
    return r;
}
#ifdef __vita__
/* Espera de un hilo auxiliar SIN el cerrojo global: antes cada sondeo (cada 200 µs) soltaba y retomaba el GIL y el hilo principal tenía que cederlo (un 16 % de su tiempo en el perfil del 1-nov).
 * Aquí se suelta el GIL una vez, se sondea el objeto sin tomarlo (lectura sin efectos) y solo se retoma cuando está señalado o vence el plazo. */
#define ENV_ON_XK(nombre) ({ static int e_ = -1; if (e_ < 0) { SceIoStat st_; char rt_[96]; snprintf(rt_, sizeof rt_, "ux0:data/burnout3/env_%s.on", nombre); e_ = sceIoGetstat(rt_, &st_) >= 0; } e_; })      /* env_B3_ESPERALIBRE.on: activa la espera sin GIL (sin ganancia medida de fps el 1-nov, por eso opcional) */
static int peek_ptr(uint32_t p) { return (int)R32(p + 4) > 0; }
static int peek_h(uint32_t h) { uint32_t o = obj_hdr(h); return o ? peek_ptr(o) : 1; }
static long long gil_espera_libre(int (*peek)(uint32_t), uint32_t arg, long long max_us)
{
    uint32_t sp = xb_pila_sp; unsigned long long q0 = sceKernelGetProcessTimeWide(), dt;
    { unsigned long long h = q0 - gil_t_acq; gil_hold_otro += h; gil_n_otro++; if (h > gil_max_otro) { gil_max_otro = h; gil_ra_max = (unsigned)(uintptr_t)__builtin_return_address(0); gil_tid_max = xk_tid(); } }
    gil_dueno = 0; sceKernelUnlockMutex(gil, 1);
    for (;;) { sceKernelDelayThread(200); dt = sceKernelGetProcessTimeWide() - q0; if (peek(arg) || (max_us >= 0 && (long long)dt >= max_us)) break; }
    gil_lock(); xb_pila_sp = sp;
    return (long long)dt;
}
#endif
static int esperar_hasta_(int (*listo)(uint32_t), uint32_t arg, uint32_t ptimeout)
{
    n_wait++;
    long long limite_us = -1, t = 0;
    if (ptimeout) {
        long long v = (long long)(((uint64_t)R32(ptimeout + 4) << 32) | R32(ptimeout));
        limite_us = v < 0 ? (-v) / 10 : 0;
    }
    for (;;) {
        if (listo(arg)) return 1;
        if (limite_us >= 0 && t >= limite_us) return 0;
#ifdef __vita__
        if (xk_tid() != xk_tid_principal && ENV_ON_XK("B3_ESPERALIBRE")) { t += gil_espera_libre(listo == listo_ptr ? peek_ptr : peek_h, arg, limite_us >= 0 ? limite_us - t : -1); continue; }
#endif
#if defined(__vita__) || defined(XB_HOST)
        gil_dormir_us(200);
#else
        return 1;                 /* un solo hilo: no hay quien lo señale; se da por señalado */
#endif
        t += 200;
    }
}
static int listo_ptr(uint32_t p)       /* objeto del núcleo en memoria (DISPATCHER_HEADER: tipo en +0, SignalState en +4) */
{
    int st = (int)R32(p + 4);
    uint8_t tipo = *(uint8_t *)P(p);
    if (st <= 0) return 0;
    if (tipo == 1) R32(p + 4) = 0;                 /* evento de sincronización: se auto-limpia */
    else if (tipo == 5) R32(p + 4) = (uint32_t)(st - 1);   /* semáforo */
    return 1;
}
static int listo_h(uint32_t h)         /* manejador de NtCreateEvent / NtCreateSemaphore */
{
    uint32_t o = obj_hdr(h);
    return o ? listo_ptr(o) : 1;                 /* no es un objeto nuestro: no se espera */
}
uint32_t xk_KeWaitForSingleObject(uint32_t objeto, uint32_t motivo, uint32_t modo, uint32_t alertable, uint32_t ptimeout)
{
    (void)motivo; (void)modo; (void)alertable;
    { static unsigned c_; if (++c_ <= 12) boot_log("KeWaitForSingleObject(%X): tipo %u estado %d timeout %X", objeto, (unsigned)*(uint8_t *)P(objeto), (int)R32(objeto + 4), ptimeout); }
    { unsigned dd_ = xk_donde; uint32_t r_; xk_donde = 141; r_ = esperar_hasta(listo_ptr, objeto, ptimeout) ? 0u : 0x102u; xk_donde = dd_; return r_; }
}
uint32_t xk_NtWaitForSingleObjectEx(uint32_t h, uint32_t modo, uint32_t alertable, uint32_t ptimeout)
{
    (void)modo; (void)alertable;
    { unsigned dd_ = xk_donde; uint32_t r_; xk_donde = 141; r_ = esperar_hasta(listo_h, h, ptimeout) ? 0u : 0x102u; xk_donde = dd_; return r_; }
}
uint32_t xk_NtWaitForSingleObject(uint32_t h, uint32_t alertable, uint32_t ptimeout)
{
    (void)alertable;
    { unsigned dd_ = xk_donde; uint32_t r_; xk_donde = 141; r_ = esperar_hasta(listo_h, h, ptimeout) ? 0u : 0x102u; xk_donde = dd_; return r_; }
}
uint32_t xk_KeDelayExecutionThread(uint32_t modo, uint32_t alertable, uint32_t pintervalo)
{
    long long v = (long long)(((uint64_t)R32(pintervalo + 4) << 32) | R32(pintervalo)), us = v < 0 ? (-v) / 10 : 0;
    (void)modo; (void)alertable;
    { extern uint32_t xk_hist_pausa[2][8]; unsigned b = us < 100 ? 0 : us < 1000 ? 1 : us < 2000 ? 2 : us < 5000 ? 3 : us < 10000 ? 4 : us < 17000 ? 5 : us < 50000 ? 6 : 7; xk_hist_pausa[xk_tid() == xk_tid_principal ? 0 : 1][b]++; }
#if defined(__vita__) || defined(XB_HOST)
    {   /* (17-nov) Sleep(0) del hilo principal: en la Xbox solo cede a hilos de igual o mayor prioridad, y el cargador (1B4040) va por
         * debajo; aquí soltaba el cerrojo global y el cargador lo retenía ~10 ms (fn_0020B940 tras parar cada sonido: ~1 s de cada 10).
         * Ahora no se suelta (solo avanza el reloj). sleep0_cede.on vuelve al comportamiento anterior. */
        static int s0_ = -1; if (s0_ < 0) { s0_ = xk_bandera("ux0:data/burnout3/sleep0_cede.on"); }
        if (us == 0 && !s0_ && xk_tid() == xk_tid_principal) { xk_tick_si_toca(); return 0; } }
    { unsigned dd_ = xk_donde; xk_donde = 143; gil_dormir_us(us < 50 ? 50u : (unsigned)us); xk_donde = dd_; }
#else
    (void)us;
#endif
    return 0;
}
uint32_t xk_NtYieldExecution(void) { xk_gil_ceder(); return 0; }
uint32_t xk_KeSetEvent(uint32_t ev, uint32_t incremento, uint32_t esperar)
{
    uint32_t prev = R32(ev + 4);
    { static unsigned c_; if (++c_ <= 12) boot_log("KeSetEvent(%X)", ev); }
    (void)incremento; (void)esperar;
    R32(ev + 4) = 1;
    return prev;
}
/* ---- DPC, temporizadores e interrupciones ----
 * KDPC: DeferredRoutine en +0xC, DeferredContext en +0x10, argumentos del sistema en +0x14/+0x18.
 * KTIMER: cabecera DISPATCHER_HEADER (SignalState en +4). Un hilo de temporizadores (en la Vita) revisa la tabla cada ms. */
uint32_t xk_KeInitializeDpc(uint32_t dpc, uint32_t rutina, uint32_t ctx)
{
    memset(P(dpc), 0, 0x20);
    *(uint16_t *)P(dpc) = 19;                    /* DpcObject */
    R32(dpc + 0xC) = rutina;
    R32(dpc + 0x10) = ctx;
    return 0;
}
static uint32_t isr_obj, isr_ctx_fijo;                 /* KINTERRUPT conectada (la de la GPU: vblank de la NV2A) */
static volatile int isr_activa;
#define XK_MAX_TIM 32
static struct { int activo; uint32_t timer, dpc; unsigned long long vence_us, periodo_us; } tim[XK_MAX_TIM];
uint32_t xk_KeInitializeTimerEx(uint32_t timer, uint32_t tipo)
{
    memset(P(timer), 0, 0x28);
    *(uint8_t *)P(timer) = (uint8_t)(8 + (tipo & 1));        /* TimerNotificationObject / TimerSynchronizationObject */
    return 0;
}
#if defined(__vita__) || defined(XB_HOST)
#ifdef __vita__
#include <psp2/kernel/processmgr.h>
#endif

#if defined(XB_HOST) || defined(__vita__)
/* ---- traza del push buffer NV2A: histograma de métodos entre lecturas de PUT (B3_NV=1) ---- */
static unsigned long nv_hist[2048], nv_palabras, nv_saltos, nv_malas; static int nv_log_n;
unsigned long xk_nv_palabras(void) { return nv_palabras; }
void nv2a_gl_flip(void); int nv2a_gl_activo(void); int nv2a_gl_dual(void);
void nv2a_metodo(uint32_t, uint32_t); int nv2a_volcar_ppm(const char *); void nv2a_estadisticas(uint32_t *, uint32_t *);
static int nv_gpu = -1;
#define NV_REC_MAX (48u << 20)
static uint32_t *nv_rec; static uint32_t nv_rec_n;
static void nv_volcar_stream(void)
{
    FILE *f;
    if (!nv_rec) return;
    f = fopen("/tmp/nv_stream.bin", "wb"); if (f) { fwrite(nv_rec, 4, nv_rec_n, f); fclose(f); }
    f = fopen("/tmp/nv_mem.bin", "wb"); if (f) { fwrite((void *)xb_base, 1, 0x4000000u, f); fclose(f); }
    boot_log("NV stream volcado: %u palabras", nv_rec_n);
}
/* método de software de D3D (NO_OPERATION con dato != 0): la GPU real lo atrapa con una interrupción de PGRAPH (ERROR) y el ISR de D3D lo
 * ejecuta (dato = orden de 5 bits + argumento: cambio de búfer, etc.); aquí se emula llamando al tratamiento de PGRAPH del ISR (0x3573A0) */
static void nv_swmetodo(uint32_t sub, uint32_t dato)
{
    extern uint8_t xb_mmio[];
    extern uint32_t fn_003573A0(uint32_t);
    uint32_t *r = (uint32_t *)xb_mmio;
    r[0x400704 / 4] = (sub << 13) | 0x100u; r[0x400708 / 4] = dato; r[0x400108 / 4] = 1; r[0x400100 / 4] = 0x100000u;
    { extern void xk_vig(const char *); xk_vig("antes ISR"); }   /*DIAG*/
    /* PGRAPH_STATUS (0x400700): en la Xbox lo pone el hardware; aquí es memoria plana que nadie escribe, así que un valor != 0 es
     * una escritura perdida del juego. El ISR (bucle en 0x3573F0) espera a que valga 0: con basura se queda girando para siempre
     * (cuelgue del 17-nov tras 11 min de carrera). Nuestra GPU está parada al servir el método: lo dejamos a 0 y lo registramos. */
    if (r[0x400700 / 4]) {
        static unsigned n_;
        if (n_++ < 20) boot_log("GUARDA PGRAPH_STATUS=%08X (escritura perdida en mmio+400700; vecinos 6FC=%08X 704=%08X 70C=%08X)",
                                r[0x400700 / 4], r[0x4006FC / 4], r[0x400704 / 4], r[0x40070C / 4]);
        r[0x400700 / 4] = 0;
    }
    isr_activa++;
    fn_003573A0(isr_ctx_fijo ? isr_ctx_fijo : R32(isr_obj + 8));
    if (isr_activa > 0) isr_activa--;
    { extern void xk_vig(const char *); xk_vig("despues ISR"); }   /*DIAG*/
    r[0x400100 / 4] = 0; r[0x400108 / 4] = 0;
}
char xk_idioma[4] = "En";
volatile int b3_fps30_carrera;      /* nv2a_gl.inc: carrera con el limitador de 30 fps (vblank del juego = barrido real) */
static volatile int gpu_en_hilo; static uint32_t gpu_tid, gpu_pila_top; static SceUID gxm_mtx = -1;
/* GXM no admite llamadas simultáneas desde dos hilos: el hilo de GPU toma este cerrojo mientras consume órdenes y quien llame a GXM desde fuera (vídeo) lo toma soltando el cerrojo global mientras espera */
void xk_gxm_lock(void);
void xk_gxm_unlock(void);
uint32_t xk_hh_i; uint32_t xk_hh[128][2];
static volatile uint32_t gpu_sw_sub, gpu_sw_dato; static volatile int gpu_sw_pend;
static unsigned long long cn_swwait_us, cn_swwait_n;
static int sw_servicio_lento(void) { SceIoStat st_; static int a_ = -1; if (a_ < 0) a_ = sceIoGetstat("ux0:data/burnout3/sw_rapido.on", &st_) < 0; return a_; }      /* servicio inmediato del método por software: opt-in con sw_rapido.on (empeoró el fotograma: 2790-2950 contra 2390-2720 ms/30) */
static int sw_espera_dormida(void) { SceIoStat st_; static int a_ = -1; if (a_ < 0) a_ = sceIoGetstat("ux0:data/burnout3/sw_rapido.on", &st_) < 0; return a_; }      /* sw_dormir.on vuelve a la espera con sueño */
static int sw1_espera(void) { static int a_ = -1; if (a_ < 0) a_ = xk_bandera("ux0:data/burnout3/sw1_espera.on"); return a_; }
static unsigned long xk_swcod[64];      /*DIAG: métodos por software por código (dato & 0x1F)*/
static unsigned long xk_sw8_saltados;
/* Código 8 del método por software (fn_003575F0, salto 0x35778D): solo escribe dos pares de registros de PGRAPH (0x400750/0x400754); los registros son memoria plana que nadie lee: no hace falta ejecutar el ISR del juego (ni el traspaso al hilo principal: ≈52 por segundo, ≈85 % de los métodos por software). sw8_guest.on vuelve al camino completo. */
static int sw8_guest(void) { static int a_ = -1; if (a_ < 0) a_ = xk_bandera("ux0:data/burnout3/sw8_guest.on"); return a_; }
static void nv_swmetodo_g(uint32_t sub, uint32_t dato)
{
    xk_swcod[dato & 0x1Fu]++;
    if ((dato & 0x1Fu) == 8u && gpu_en_hilo && xk_tid() == gpu_tid && !sw8_guest()) { xk_sw8_saltados++; return; }
#if defined(__vita__) || defined(XB_HOST)
    if (gpu_en_hilo && xk_tid() == gpu_tid) {      /* el método software ejecuta código de interrupción del juego: lo hace el hilo principal (en el tick, ordenado con el vblank) y la GPU espera */
        if ((dato & 0x1Fu) == 1u && !sw1_espera()) {      /* (18-dic) código 1 (fin de presentación: contadores de D3D y devolución del juego): las órdenes siguientes no dependen de él;
                                                           * se deja encargado y la GPU sigue (antes esperaba ~1,2 ms/fot al hilo principal). Solo espera si aún queda otro pendiente. sw1_espera.on vuelve atrás */
            if (gpu_sw_pend) {
                if (gxm_mtx >= 0) sceKernelUnlockMutex(gxm_mtx, 1);
                { unsigned long long t0_ = sceKernelGetProcessTimeWide(); while (gpu_sw_pend) sceKernelDelayThread(100); cn_swwait_us += sceKernelGetProcessTimeWide() - t0_; }
                if (gxm_mtx >= 0) sceKernelLockMutex(gxm_mtx, 1, NULL);
            }
            gpu_sw_sub = sub; gpu_sw_dato = dato; __sync_synchronize(); gpu_sw_pend = 1; cn_swwait_n++;
            return;
        }
        gpu_sw_sub = sub; gpu_sw_dato = dato; __sync_synchronize(); gpu_sw_pend = 1;
        /* mientras espera, la GPU suelta el cerrojo de GXM: el hilo principal puede estar esperándolo (xk_gxm_lock desde el vídeo) con el GIL tomado, y entonces nadie ejecutaría el método (interbloqueo) */
        if (gxm_mtx >= 0) sceKernelUnlockMutex(gxm_mtx, 1);
        {   unsigned long long t0_ = sceKernelGetProcessTimeWide(); xk_ev('W', dato & 0x1Fu);
            if (!sw_espera_dormida()) { while (gpu_sw_pend && sceKernelGetProcessTimeWide() - t0_ < 400ull) __asm__ volatile("yield" ::: "memory"); }      /* giro corto (el hilo principal suele atender en µs); DelayThread(100) dura ~1 ms de verdad */
            while (gpu_sw_pend) sceKernelDelayThread(100);
            xk_ev('w', 0); cn_swwait_us += sceKernelGetProcessTimeWide() - t0_; cn_swwait_n++; }
        if (gxm_mtx >= 0) sceKernelLockMutex(gxm_mtx, 1, NULL);
        return;
    }
#endif
    nv_swmetodo(sub, dato);
}
volatile unsigned xk_flips;
int xk_flip_libre(void)
{   /* flip_libre.on lo fuerza siempre; sin el fichero solo se usa en la pantalla Press START (estado 567A58): con él el ciclo pasa de 37 ms a 33,6 ms (30 fps) con el limitador de fn_00351430. flip_libre.off lo desactiva */
    SceIoStat st_; static int a_ = -1, off_ = -1;
    if (a_ < 0) a_ = xk_bandera("ux0:data/burnout3/flip_libre.on");
    if (off_ < 0) off_ = xk_bandera("ux0:data/burnout3/flip_libre.off");
    if (off_) return 0;
    return a_ || R32(0x567534u) == 0x567A58u;
}
static volatile int nv_flip_espera;      /* FLIP_STALL: la GPU espera a que el vblank cambie el búfer */
static uint32_t nv_pos, nv_ini, nv_put_ant, nv_fin_vuelta, nv_vuelta_pend;
static uint32_t nv_hs_de[16], nv_hs_a[16], nv_hs_i;      /* historial de los últimos saltos de la GPU (diagnóstico de bucles) */
#define NV_HSALTO(de_, a_) do { nv_hs_de[nv_hs_i & 15u] = (de_); nv_hs_a[nv_hs_i & 15u] = (a_); nv_hs_i++; } while (0)
/* ---- COLA PROPIA (renderizador nativo, fase 1; cola_propia.on) ----
 * Lo que el juego escribe en su anillo de órdenes de 2 MB se copia, en orden de PUT, a una cola lineal propia de 8 MB en la memoria de la
 * Vita. El decodificador lee de la copia con posiciones virtuales que solo crecen (nv_pos/hq_wr): sin vuelta del anillo, sin saltos y sin
 * pisar órdenes no leídas (el juego sigue viendo GET = PUT). Si la GPU va más de 8 MB por detrás, el que copia espera (control de flujo propio).
 * Los datos de un tramo que cruza el final quedan contiguos en la holgura (HQ_HOLGURA) y se repiten al principio. */
#define HQ_TAM (8u << 20)
#define HQ_HOLGURA ((2u << 20) + 0x10000u)
static int hq_on = -1; static uint8_t *hq_buf; static volatile uint32_t hq_wr; static uint32_t hq_xlast, hq_ini; static SceUID hq_mtx = -1;
static unsigned long long hq_bytes, hq_vueltas, hq_esperas_us;
#define NVW(off_) (hq_on > 0 ? *(volatile uint32_t *)(hq_buf + ((nv_pos + (uint32_t)(off_)) % HQ_TAM)) : R32(nv_pos + (uint32_t)(off_)))
#define NVP() (hq_on > 0 ? (void *)(hq_buf + (nv_pos % HQ_TAM)) : (void *)P(nv_pos))
static int hq_activa(void)
{
    if (hq_on < 0) { hq_on = xk_bandera("ux0:data/burnout3/cola_propia.on");
        if (hq_on) { hq_buf = (uint8_t *)memalign(64, HQ_TAM + HQ_HOLGURA); hq_mtx = sceKernelCreateMutex("xb_hq", 0, 0, NULL); if (!hq_buf || hq_mtx < 0) hq_on = 0; }
        boot_log("COLA PROPIA: %s", hq_on ? "activada (8 MB)" : "apagada"); }
    return hq_on;
}
/* v2 (16-nov): la v1 copiaba desde el hilo de GPU leyendo el PUT a destiempo y adivinaba las vueltas del anillo (PUT hacia atrás): recopiaba
 * hasta 2 MB por cada oscilación (430 MB en 10 s). Ahora la copia la hace el propio Kick (fn_00351DD0, hilo del juego) en el instante en que
 * escribe PUT, y fn_00351C80 avisa de cada vuelta real con la dirección exacta donde escribió el salto al principio (xk_hq_vuelta).
 * hq_xlast = posición del anillo hasta la que se ha copiado. Los parches de fn_00351B10 sobre órdenes ya enviadas se reflejan con xk_hq_espejo. */
static uint32_t hq_vx; static volatile int hq_vpend; static unsigned long long hq_atras, hq_raras;
static struct { uint32_t r0, r1, v0; } hq_seg[1024]; static unsigned hq_seg_i;      /* (12-dic) 1024: con el corte cada trozo copiado es un tramo */
static void hq_copiar(uint32_t a_, uint32_t len_)      /* con hq_mtx tomado */
{
    unsigned long long t0_ = 0; int esp_ = 0; uint32_t idx_;
    if (!len_) return;
    if (len_ > (2u << 20)) { if (hq_raras++ < 20) boot_log("COLA PROPIA: tramo de %u bytes desde %X: demasiado grande, se descarta", len_, a_); return; }
    while ((uint32_t)(hq_wr + len_ - nv_pos) > HQ_TAM - 0x10000u && gpu_en_hilo) {      /* la GPU va 8 MB por detrás: se espera (contrapresión, como la GPU real) */
        if (!esp_) { esp_ = 1; t0_ = sceKernelGetProcessTimeWide(); }
        if (sceKernelGetProcessTimeWide() - t0_ > 3000000ull) { if (hq_raras++ < 20) boot_log("COLA PROPIA: la GPU no avanza en 3 s (pos=%X escrito=%X): se copia igualmente", nv_pos, hq_wr); break; }
        sceKernelUnlockMutex(hq_mtx, 1); xk_servir_sw(); sceKernelDelayThread(200); sceKernelLockMutex(hq_mtx, 1, NULL);
    }
    if (esp_) hq_esperas_us += sceKernelGetProcessTimeWide() - t0_;
    idx_ = hq_wr % HQ_TAM;
    memcpy(hq_buf + idx_, P(a_), len_);
    if (idx_ + len_ > HQ_TAM) memcpy(hq_buf, hq_buf + HQ_TAM, idx_ + len_ - HQ_TAM);
    hq_seg[hq_seg_i & 1023u].r0 = a_; hq_seg[hq_seg_i & 1023u].r1 = a_ + len_; hq_seg[hq_seg_i & 1023u].v0 = hq_wr; hq_seg_i++;
    __sync_synchronize(); hq_wr += len_; hq_bytes += len_;
}
/* (12-dic, HITO 6, corte.on) el hilo de la GPU ya no recibe lo que escribe D3D: el Kick copia a la cola propia solo los marcadores
 * propios (0x1FC0) y la sincronía (objeto 0x0, método por software 0x100, espera 0x110, flip 0x12C/0x130, semáforo 0x1D6C/0x1D70 y
 * los 0x1D90 del bloque de la valla, que 351B10 reescribe luego como espera + interrupción vía xk_hq_espejo). Se recorren solo las
 * cabeceras (los datos se saltan por la cuenta); el estado de la orden a medias se guarda entre envíos (PUT puede caer dentro de una). */
static uint32_t hqf_resto, hqf_guarda; static unsigned long long hqf_in, hqf_out;
static inline int hqf_util(uint32_t m) { return m == 0x1FC0u || m == 0u || m == 0x100u || m == 0x110u || m == 0x12Cu || m == 0x130u || m == 0x1D6Cu || m == 0x1D70u || m == 0x1D90u; }
/* ¿algún método útil en m, m+4, ..., m+4·(c−1)? (equivale a probar hqf_util registro a registro: las órdenes de datos en línea traen
 * cientos de registros por cabecera) */
static inline int hqf_util_rango(uint32_t m, uint32_t c)
{
    static const uint16_t u_[9] = { 0x0u, 0x100u, 0x110u, 0x12Cu, 0x130u, 0x1D6Cu, 0x1D70u, 0x1D90u, 0x1FC0u };
    uint32_t fin = m + 4u * (c - 1u), k;
    if (!c) return 0;
    for (k = 0; k < 9u; k++) if (u_[k] >= m && u_[k] <= fin && !((u_[k] - m) & 3u)) return 1;
    return 0;
}
/* (15-dic) el Kick recorría ~40 KB de órdenes por fotograma con los globales y una barrera por palabra copiada: ~0,9 ms por fotograma en
 * el hilo principal. Mismo resultado: variables locales, cabeceras con prueba por rango y una sola barrera al publicar hq_wr. */
static void hq_copiar_filtrado(uint32_t a_, uint32_t len_)      /* con hq_mtx tomado */
{
    uint32_t p_, w_, seg_r = 0, seg_v = 0, fin_ = a_ + len_, resto = hqf_resto, guarda = hqf_guarda, wr = hq_wr, sal = 0; int seg_ab = 0;
    const uint8_t *base = (const uint8_t *)xb_ptr(0);
    for (p_ = a_; p_ < fin_; p_ += 4u) {
        int emite_;
        if (resto && !guarda) { uint32_t q_ = (fin_ - p_) / 4u; if (q_ > resto) q_ = resto; resto -= q_; p_ += 4u * q_ - 4u; seg_ab = 0; continue; }      /* datos que no van: de golpe */
        w_ = *(const uint32_t *)(base + p_);
        if (resto) { resto--; emite_ = (int)guarda; }
        else if ((w_ & 0xE0000003u) == 0x20000000u || (w_ & 3u) == 1u || (w_ & 3u) >= 2u || w_ == 0x00020000u) emite_ = 0;      /* saltos del anillo y órdenes no soportadas */
        else { uint32_t m_ = w_ & 0x1FFCu, c_ = (w_ >> 18) & 0x7FFu;
            guarda = (w_ & 0x40000000u) ? (uint32_t)hqf_util(m_) : (uint32_t)hqf_util_rango(m_, c_);
            resto = c_; emite_ = (int)guarda; }
        if (!emite_) { seg_ab = 0; continue; }
        if (!seg_ab || seg_r != p_ || seg_v != wr) { hq_seg[hq_seg_i & 1023u].r0 = p_; hq_seg[hq_seg_i & 1023u].r1 = p_; hq_seg[hq_seg_i & 1023u].v0 = wr; hq_seg_i++; seg_ab = 1; }
        *(uint32_t *)(hq_buf + (wr % HQ_TAM)) = w_;
        hq_seg[(hq_seg_i - 1u) & 1023u].r1 = p_ + 4u; seg_r = p_ + 4u;
        wr += 4u; seg_v = wr; sal += 4u;
    }
    hqf_resto = resto; hqf_guarda = guarda; hqf_out += sal; hqf_in += len_;
    __sync_synchronize(); hq_wr = wr;
    {   static unsigned long long t_; unsigned long long a2_ = sceKernelGetProcessTimeWide(); if (a2_ - t_ > 10000000ull) { t_ = a2_; boot_log("CORTE/10s cola: D3D escribió %llu KB, a la GPU %llu KB", hqf_in >> 10, hqf_out >> 10); hqf_in = hqf_out = 0; } }
}
static void hq_copiar_x(uint32_t a_, uint32_t len_)
{
    hq_copiar_filtrado(a_, len_);      /* (12-dic, hito 8) siempre con el corte: a la GPU solo marcadores propios y sincronía */
}
/* (15-dic) FILTRADO EN EL HILO DE LA GPU: el Kick solo apunta el tramo enviado (cola de un productor, el hilo del juego, y un consumidor);
 * el recorrido de las ~2000 cabeceras por fotograma (~0,9 ms) lo hace quien lee la cola propia (xk_hq_sync) antes de mirar hq_wr.
 * hq_qlast = hasta dónde se ha apuntado; hq_xlast = hasta dónde se ha filtrado (lo que se da al D3D como DMA_GET: no reutiliza el anillo
 * antes de que se haya leído). kick_filtra.on vuelve a filtrar en el Kick. */
#define HQ_PEND 256u
static struct { uint32_t a, n, fin; } hq_pend[HQ_PEND]; static volatile uint32_t hq_pw, hq_pr; static uint32_t hq_qlast; static int hq_dif = -1;
static void hq_procesar_pend(void)      /* con hq_mtx tomado */
{
    while (hq_pr != hq_pw) {
        uint32_t k = hq_pr % HQ_PEND; __sync_synchronize();
        if (hq_pend[k].n) hq_copiar_x(hq_pend[k].a, hq_pend[k].n);
        hq_xlast = hq_pend[k].fin;
        __sync_synchronize(); hq_pr++;
    }
}
static void hq_encolar(uint32_t a, uint32_t n, uint32_t fin)      /* solo el hilo del juego */
{
    if (!hq_dif) { sceKernelLockMutex(hq_mtx, 1, NULL); if (n) hq_copiar_x(a, n); hq_xlast = fin; sceKernelUnlockMutex(hq_mtx, 1); return; }
    if (hq_pw - hq_pr >= HQ_PEND) { sceKernelLockMutex(hq_mtx, 1, NULL); hq_procesar_pend(); sceKernelUnlockMutex(hq_mtx, 1); }
    {   uint32_t k = hq_pw % HQ_PEND; hq_pend[k].a = a; hq_pend[k].n = n; hq_pend[k].fin = fin; __sync_synchronize(); hq_pw++; }
}
void xk_hq_vuelta(uint32_t x)      /* fn_00351C80 acaba de escribir el salto al principio del anillo en x (antiguo cursor) */
{
    if (hq_activa() <= 0) return;
    if (hq_vpend && hq_raras++ < 20) boot_log("COLA PROPIA: dos vueltas sin Kick entre medias (x=%X anterior=%X)", x, hq_vx);
    hq_vx = x; hq_vpend = 1;
}
volatile uint32_t xk_hq_kicks;      /* (18-nov) nº de envíos: nativo.c no reescribe órdenes ya enviadas */
volatile uint32_t xk_hq_put;      /* (12-dic) último PUT enviado: lo anterior ya está apuntado para la cola propia */
void xk_hq_kick(uint32_t P_)      /* fn_00351DD0 acaba de escribir PUT = P_: se apunta lo nuevo hasta ahí */
{
    xk_hq_kicks++; xk_hq_put = P_;
    uint32_t base_, fin_;
    if (hq_activa() <= 0) return;
    if (hq_dif < 0) { SceIoStat st_; hq_dif = sceIoGetstat("ux0:data/burnout3/kick_filtra.on", &st_) < 0; boot_log("COLA PROPIA: filtrado %s", hq_dif ? "en el hilo de la GPU" : "en el Kick"); }
    base_ = R32(0x35DA40u + 0x24u); fin_ = R32(0x35DA40u + 0x28u);
    if ((P_ & 3u) || base_ < 0x10000u || fin_ <= base_ || fin_ > 0x4000000u || P_ < base_ || P_ > fin_) {
        if (hq_raras++ < 20) boot_log("COLA PROPIA: PUT=%X fuera del anillo [%X,%X): se ignora", P_, base_, fin_);
        return;
    }
    if (!hq_ini) { sceKernelLockMutex(hq_mtx, 1, NULL); hq_ini = 1; hq_xlast = hq_qlast = P_; hq_vpend = 0; sceKernelUnlockMutex(hq_mtx, 1); return; }
    if (hq_vpend) {
        hq_vpend = 0; hq_vueltas++;
        if (hq_vx >= hq_qlast && hq_vx <= fin_) hq_encolar(hq_qlast, hq_vx - hq_qlast, base_);
        else { if (hq_raras++ < 20) boot_log("COLA PROPIA: vuelta en %X pero ya copiado hasta %X: se pierde el final de la vuelta", hq_vx, hq_qlast); hq_encolar(0, 0, base_); }
        hq_qlast = base_;
    }
    if (P_ > hq_qlast) { hq_encolar(hq_qlast, P_ - hq_qlast, P_); hq_qlast = P_; }
    else if (P_ < hq_qlast) { if (hq_atras++ < 20) boot_log("COLA PROPIA: PUT=%X hacia atrás sin vuelta (copiado hasta %X): se ignora", P_, hq_qlast); }
}
void xk_hq_espejo(uint32_t a_, uint32_t n_)      /* fn_00351B10 reescribió n_ bytes de órdenes ya enviadas: si la GPU aún no las ha leído, se reflejan en la copia */
{
    unsigned k_; uint32_t i_;
    if (hq_activa() <= 0) return;
    sceKernelLockMutex(hq_mtx, 1, NULL);
    for (k_ = 1; k_ <= 1024u && k_ <= hq_seg_i; k_++) {
        unsigned s_ = (hq_seg_i - k_) & 1023u;
        if (a_ >= hq_seg[s_].r0 && a_ + n_ <= hq_seg[s_].r1) {
            uint32_t v_ = hq_seg[s_].v0 + (a_ - hq_seg[s_].r0);
            if ((int32_t)(v_ - nv_pos) > 0) for (i_ = 0; i_ < n_; i_ += 4) *(volatile uint32_t *)(hq_buf + ((v_ + i_) % HQ_TAM)) = R32(a_ + i_);
            break;
        }
    }
    sceKernelUnlockMutex(hq_mtx, 1);
}
uint32_t xk_hq_sync(void) { extern uint8_t xb_mmio[]; if (hq_activa() <= 0) return *(volatile uint32_t *)(xb_mmio + 0x800040); if (hq_pr != hq_pw) { sceKernelLockMutex(hq_mtx, 1, NULL); hq_procesar_pend(); sceKernelUnlockMutex(hq_mtx, 1); } __sync_synchronize(); return hq_wr; }
#define NV_PUT() (hq_activa() > 0 ? xk_hq_sync() : *(volatile uint32_t *)(xb_mmio + 0x800040))
volatile uint32_t dg_nvpos; volatile unsigned dg_ring_n; struct dgr { void *f, *c; uint32_t a, b; } dg_ring[8192];   /*DIAG*/
void dg_buscar(const char *t) { unsigned i, k = 0; extern void boot_log(const char *, ...); for (i = 0; i < 8192; i++) { struct dgr *e = &dg_ring[(dg_ring_n - 1 - i) & 8191u]; if (!e->f) break; if (dg_nvpos >= e->a && dg_nvpos < e->b) { boot_log("DIAGWR %s pos=%X ent=[%X,%X) fn=%p lla=%p", t, dg_nvpos, e->a, e->b, e->f, e->c); if (++k >= 4) break; } } if (!k) boot_log("DIAGWR %s pos=%X sin_entrada n=%u", t, dg_nvpos, dg_ring_n); }   /*DIAG*/
volatile uint32_t xk_dbg[16]; const char *volatile xk_sin_ult; volatile unsigned xk_donde, xk_dpc_rut, xk_dpc_ctx;   /* fase del tick en curso (1 = nv_poll, 2 = vita_salida, 3 = ISR, 4 = temporizadores/DPC); lo vuelca el hilo perro */
static int getenv_trail(void); extern volatile int xb_trail_on;
static int nv_nosw_ = -1;
#ifdef XB_HOST
void xk_vigia1(const char *, void *, void *);
#endif
/* Marcadores de Swap para que el juego pueda adelantarse un fotograma al hilo de GPU: en cada Swap el hilo principal anota el PUT y el hilo de GPU incrementa mark_done al alcanzarlo
 * (los PUT son límites de orden: la GPU pasa por ellos exactamente, incluso tras un salto de anillo). */
static volatile unsigned mark_issued, mark_done; static volatile uint32_t mark_pos[8];
static volatile unsigned long long cn_poll_us, cn_flipesp_us, cn_ocioso_us, cn_swapesp_us, cn_swaps, cn_polls;
unsigned long long xk_gpu_poll_us(void) { return cn_poll_us; }      /* DIAG (29-nov) */      /* tiempos reales (µs) del hilo de GPU y de la espera del Swap, volcados en GPUDBG */
/* Vallas diferidas: el vaciado de D3D en contexto de interrupción no espera; anota (PUT, valor de la valla, dónde se publica) y el hilo de GPU escribe el valor al alcanzar ese PUT,
 * de modo que la valla "completada" que ve el D3D sigue siendo veraz. */
static volatile unsigned fq_issued, fq_done; static volatile uint32_t fq_pos[16], fq_val[16], fq_ptr[16];
static inline void gpu_marcas(void)
{
    unsigned d = mark_done, f = fq_done;
    while (d != mark_issued && nv_pos == mark_pos[d & 7u]) { d++; mark_done = d; }
    while (f != fq_issued && nv_pos == fq_pos[f & 15u]) { if (fq_ptr[f & 15u] && (int32_t)(fq_val[f & 15u] - R32(fq_ptr[f & 15u])) > 0) R32(fq_ptr[f & 15u]) = fq_val[f & 15u]; f++; fq_done = f; }      /* la valla solo avanza: un flush con espera pudo fijarla ya a un valor mayor */
}
static void gpu_publicar_todas(void)      /* GPU ociosa y sin nada por consumir: todo lo que se había lanzado está hecho, aunque la posición exacta del marcador no se haya visto pasar */
{
    unsigned f = fq_done;
    while (f != fq_issued) { if (fq_ptr[f & 15u] && (int32_t)(fq_val[f & 15u] - R32(fq_ptr[f & 15u])) > 0) R32(fq_ptr[f & 15u]) = fq_val[f & 15u]; f++; }
    fq_done = f;
}
/* Modo semáforo (OPT-IN: semaforo.on): el Kick no espera a la GPU; las vallas las escribe el método 0x1D70 del decodificador al alcanzarlo, como el hardware */
int xk_sem_modo(void) { static int a_ = -1; if (a_ < 0) a_ = xk_bandera("ux0:data/burnout3/semaforo.on"); return a_; }
void xk_servir_sw(void)      /* bucles de espera de D3D (sin puntos de cesión): el hilo principal atiende el método por software que el hilo de GPU deja pendiente */
{
    if (gpu_en_hilo && gpu_sw_pend) { __sync_synchronize(); nv_swmetodo(gpu_sw_sub, gpu_sw_dato); gpu_sw_pend = 0; }
}
/* Kick con un envío de retraso (OPT-IN: kick_retraso.on): el Kick espera a que la GPU haya pasado la valla del envío ANTERIOR (la escribe el método 0x1D70 en orden: contador monótono, sin comparar posiciones),
 * así el juego prepara el siguiente lote mientras la GPU procesa el actual. */
int xk_kick_frames(void);
int xk_retraso_modo(void) { static int a_ = -1; if (a_ < 0) a_ = xk_bandera("ux0:data/burnout3/kick_retraso.on"); return a_ || xk_kick_frames(); }
static unsigned long long rt_us, rt_esp; static unsigned rt_n, rt_to;
/* Retraso por fotogramas (OPT-IN: kick_frames.on): D3DDevice_Swap hace InsertFence+Kick dos veces seguidas, así que "esperar a la valla del Kick anterior" equivale a esperar al fotograma que se acaba de enviar. Aquí cada Swap anota la última valla emitida y el Kick espera a la anotada en el Swap anterior (la GPU puede ir un fotograma por detrás). */
uint32_t xk_f0, xk_f1, xk_f2; static int xk_frames_v = -1; static int xk_vuelo2;      /* (21-nov) xk_vuelo2: 2 fotogramas en vuelo (vuelo2.on) */
int xk_kick_frames(void) { if (xk_frames_v < 0) xk_frames_v = xk_bandera("ux0:data/burnout3/kick_frames.on"); return xk_frames_v; }
void xk_swap_inicio(uint32_t ultima) { xk_f2 = xk_f1; xk_f1 = xk_f0; xk_f0 = ultima; }

/* BlockOnFence natural (OPT-IN: fence_natural.on): las esperas de valla de D3D (sitios 1 y 2, dentro de fn_00351B10, p. ej. en cada Swap) no vacían la cola entera: el propio bucle espera a que la GPU escriba la valla (método 0x1D70) */
int xk_natural_modo(void) { static int a_ = -1; if (a_ < 0) a_ = xk_bandera("ux0:data/burnout3/fence_natural.on"); return a_; }
int xk_valla_activa(void) { static int a_ = -1; if (a_ < 0) a_ = xk_bandera("ux0:data/burnout3/valla_diferida.on"); return a_ || xk_sem_modo() || xk_retraso_modo() || xk_natural_modo(); }
volatile int xk_en_swap;
int xk_gpu_ociosa(void) { extern uint8_t xb_mmio[]; return gpu_en_hilo && !nv_flip_espera && !gpu_sw_pend && nv_pos == NV_PUT(); }      /* la GPU emulada procesó todo lo enviado */
int xk_valla_diferida(uint32_t val, uint32_t ptr)
{
    extern uint8_t xb_mmio[]; static int off_ = -1;
    if (off_ < 0) { SceIoStat st_; off_ = sceIoGetstat("ux0:data/burnout3/valla_diferida.on", &st_) < 0; }      /* EXPERIMENTAL, desactivado por defecto: valla_diferida.on quita la espera del Kick (ver docs/decomp/hilos_gpu_experimento.md); sin él, espera completa */
    extern volatile unsigned xk_vac_sitio, xk_vac_put;
    if (xk_natural_modo() && gpu_en_hilo && (xk_vac_sitio == 1u || xk_vac_sitio == 2u)) { xk_vac_sitio = 0; return 1; }      /* sin vaciado: la espera la hace el bucle de la valla */
    if (xk_retraso_modo() && gpu_en_hilo && xk_vac_sitio == 5u && ptr >= 0x10000u && ptr < 0x4000000u && (!xk_kick_frames() || R32(0x567534u) == 0x567560u)) {      /* por fotogramas solo en la carrera (estado 567560): en menús y cargas (p. ej. 5676D8) el juego necesita la cola vacía y se colgaba */
        static uint32_t prev_; static int tiene_; unsigned long long t0_ = sceKernelGetProcessTimeWide(); unsigned it_ = 0; extern void xk_punto_(void);
        if (xk_kick_frames()) { prev_ = xk_vuelo2 ? xk_f2 : xk_f1; tiene_ = prev_ != 0; }      /* por fotogramas: valla anotada en el Swap anterior (o el de antes con vuelo2.on) */
        xk_ev('K', prev_);
        if (tiene_) {
            while ((int32_t)(R32(ptr) - prev_) < 0) {
                if (sceKernelGetProcessTimeWide() - t0_ > 5000000ull) { static unsigned nt_; rt_to++; if (nt_++ < 8) boot_log("RETRASO agotado: valla=%X objetivo=%X frames=%d pos=%X put=%X flip_espera=%d", R32(ptr), prev_, xk_kick_frames(), nv_pos, *(volatile uint32_t *)(xb_mmio + 0x800040), (int)nv_flip_espera); break; }      /* la GPU no llegó a la valla en 5 s: se continúa (y se cuenta) */
                xk_punto_(); if ((++it_ & 7u) == 0) gil_dormir_us(100);
            }
        }
        xk_ev('k', R32(ptr));
        rt_esp += sceKernelGetProcessTimeWide() - t0_; rt_n++;
        if ((rt_n % 3000u) == 0) boot_log("RETRASO Kick n=%u espera=%llu ms timeouts=%u", rt_n, rt_esp / 1000u, rt_to);
        if (!xk_kick_frames()) { prev_ = val - 2u; tiene_ = 1; } xk_vac_sitio = 0; return 1;      /* InsertFence escribe el valor y después avanza el contador emitido en 2: la última valla insertada es emitido-2 */
    }
    {   /* Swap libre (OPT-IN: swap_libre.on): el vaciado completo del Swap (sitio 0, dentro de fn_00351430) espera a la valla del Swap anterior en vez de a la cola entera (incluido el flip, que espera al vblank): el juego se solapa un fotograma con la GPU */
        extern volatile int xk_en_swap; static int lib_ = -1;
        if (lib_ < 0) { lib_ = xk_bandera("ux0:data/burnout3/swap_libre.on"); }
        extern volatile unsigned xk_flips;
        if (lib_ && xk_en_swap && gpu_en_hilo && xk_flips > 600u && xk_vac_sitio == 0u && ptr >= 0x10000u && ptr < 0x4000000u) {
            static uint32_t prev_s; static int tiene_s; unsigned long long t0_ = sceKernelGetProcessTimeWide(); unsigned it_ = 0; extern void xk_punto_(void);
            if (tiene_s) while ((int32_t)(R32(ptr) - prev_s) < 0) {
                if (sceKernelGetProcessTimeWide() - t0_ > 200000ull) break;
                xk_punto_(); if ((++it_ & 7u) == 0) gil_dormir_us(100);
            }
            prev_s = val - 2u; tiene_s = 1; return 1;
        }
    }
    if (xk_sem_modo() && gpu_en_hilo && xk_vac_sitio == 5u) { xk_vac_sitio = 0; return 1; }      /* semáforo: sin espera ni valla sintética */
    if (off_ || !gpu_en_hilo || xk_vac_sitio != 5u || fq_issued - fq_done >= 16u) return 0;      /* solo el Kick (fn_00351DD0): las demás llamadas conservan la espera completa */
    xk_vac_sitio = 0;
    fq_pos[fq_issued & 15u] = xk_vac_put; fq_val[fq_issued & 15u] = val; fq_ptr[fq_issued & 15u] = ptr; __sync_synchronize(); fq_issued++;
    return 1;
}
static void nv_volcar_hist(const char *por, uint32_t pos, uint32_t put)      /* 16-nov: contexto de un desalineamiento del decodificador (salto basura) */
{
    static unsigned nv_; int q, z; if (nv_++ >= 4) return;
    boot_log("NVHIST %s: pos=%X put=%X; palabras alrededor:", por, pos, put);
    for (z = -6; z < 6; z++) boot_log("  [%X] %08X", pos + (uint32_t)z * 4u, R32(pos + (uint32_t)z * 4u));
    boot_log("NVHIST últimas cabeceras de orden (antigua primero):");
    for (q = 24; q >= 1; q--) { uint32_t hp = xk_hh[(xk_hh_i - (uint32_t)q) & 127][0], hw = xk_hh[(xk_hh_i - (uint32_t)q) & 127][1]; boot_log("  [%X] %08X metodo=%X cuenta=%u%s", hp, hw, hw & 0x1FFCu, (hw >> 18) & 0x7FFu, (hw & 0x40000000u) ? " noinc" : ""); }
}
/* DIAG (21-nov): coste estimado por método en el hilo de la GPU (gpu_perf.on): 1 de cada 32 métodos sueltos y 1 de cada 8 bloques se cronometran */
extern int xk_gp_on;
static unsigned gm_smp, gm_bsmp; static unsigned long long gm_us[2048], gm_bus[2048], gm_t0, gm_bq;
static int gm_bloque(uint32_t m, uint32_t cnt, int fin)
{
    (void)cnt;
    if (!fin) { gm_bq = (xk_gp_on > 0 && !((++gm_bsmp) & 7u)) ? sceKernelGetProcessTimeWide() : 0ull; return 1; }
    if (gm_bq) gm_bus[(m >> 2) & 2047u] += (sceKernelGetProcessTimeWide() - gm_bq) * 8u;
    return 1;
}
static void gm_informe(void)
{
    unsigned long long a_; char b_[700]; int o_ = 0, z_;
    if (xk_gp_on <= 0) return;
    a_ = sceKernelGetProcessTimeWide();
    if (!gm_t0) { gm_t0 = a_; return; }
    if (a_ - gm_t0 < 10000000ull) return;
    gm_t0 = a_;
    for (z_ = 0; z_ < 14; z_++) { int j_, bj_ = -1; unsigned long long bv_ = 0;
        for (j_ = 0; j_ < 2048; j_++) if (gm_us[j_] > bv_) { bv_ = gm_us[j_]; bj_ = j_; }
        if (bj_ < 0) break; o_ += snprintf(b_ + o_, 48, " %X:%llu", (unsigned)bj_ * 4u, bv_ / 1000u); gm_us[bj_] = 0; }
    b_[o_] = 0; boot_log("GPUMET/10s (método:ms estimados, sueltos)%s", b_); memset(gm_us, 0, sizeof gm_us);
    o_ = 0; for (z_ = 0; z_ < 2048; z_++) if (gm_bus[z_] > 10000u) o_ += snprintf(b_ + o_, 48, " %X:%llu", (unsigned)z_ * 4u, gm_bus[z_] / 1000u);
    b_[o_] = 0; boot_log("GPUMET/10s bloques (método:ms estimados)%s", b_); memset(gm_bus, 0, sizeof gm_bus);
}
extern volatile uint32_t nv_met_actual;
static void nv_poll(void)
{
    int nv_bl_r_;
    gm_informe();
    extern uint8_t xb_mmio[];
    { extern void xk_vig(const char *); xk_vig("nv_poll"); }   /*DIAG*/
    { static uint32_t crtc = 0xFFFFFFFFu; uint32_t c = *(uint32_t *)(xb_mmio + 0x600800); if (c != crtc) { static int nc; crtc = c; if (nc++ < 30) boot_log("CRTC start=%X", c); } }
#ifdef XB_HOST
    xk_vigia1("inicio de nv_poll", 0, 0);
#endif
    uint32_t put = NV_PUT(), n = 0; if (nv_ini && nv_pos != put) xk_ev('P', put);
    __sync_synchronize();     /* adquirir: las palabras del búfer hasta PUT ya son visibles */
    /* VUELTA DE LA COLA (16-nov): si PUT retrocede, el juego volvió a escribir desde el principio; el final anterior es donde debería estar el
     * salto al principio. Si la GPU llega ahí sin encontrarlo (leía órdenes viejas de la vuelta anterior: bloqueos con piloto IA), salta ella. */
    if (hq_on <= 0 && nv_ini && put < nv_put_ant && nv_put_ant >= 0x10000u) { nv_fin_vuelta = nv_put_ant; nv_vuelta_pend = 1; }
    nv_put_ant = put;
    if (nv_nosw_ < 0) nv_nosw_ = getenv("B3_NOSW") != 0;
    if (nv_gpu < 0) {
#ifdef __vita__
        nv_gpu = 1;
#else
        nv_gpu = getenv("B3_GPU") != 0;
#endif
    }
#ifdef __vita__
    {   /* pruebas en Vita3K (Metal pierde el dispositivo con el volumen de dibujos): ux0:data/burnout3/sin_dibujo.on sigue la GPU sin rasterizar */
        extern volatile int nv2a_sin_dibujo; static int sd_ = -1;
        if (sd_ < 0) { sd_ = xk_bandera("ux0:data/burnout3/sin_dibujo.on"); if (sd_) boot_log("GPU: sin_dibujo.on: no se rasteriza"); }
        if (sd_) nv2a_sin_dibujo = 1;
    }
#endif
#ifndef __vita__
    {   extern volatile int nv2a_sin_dibujo; static const char *eh = (const char *)1; static uint32_t hsm_gpu;      /* B3_GPUHSM=<estado HSM en hex> (con B3_GPU=1): solo se rasteriza cuando el HSM está en ese estado */
        if (eh == (const char *)1) { eh = getenv("B3_GPUHSM"); hsm_gpu = eh ? (uint32_t)strtoul(eh, 0, 16) : 0; }
        if (eh) nv2a_sin_dibujo = R32(0x567534u) != hsm_gpu;
    }
#endif
    { static int nvd_ = -1; if (nvd_ < 0) nvd_ = getenv("B3_NVDUMP") != 0; if (!nv_rec && nvd_) nv_rec = (uint32_t *)malloc(NV_REC_MAX * 4u); }
    { static int nvl_ = -1; if (nvl_ < 0) nvl_ = getenv("B3_NVLIM") != 0; if ((hq_on <= 0 && put >= 0x4000000u) || (put & 3u) || (nvl_ && nv_palabras > 3000000ul && !nv_rec && nv_gpu <= 0)) return; }
    if (!nv_ini) { extern uint32_t xk_pb_base; nv_ini = 1; nv_pos = (nv_rec && xk_pb_base) ? xk_pb_base : put; if (nv_pos == put) return; }
    unsigned long long nv_t0 = sceKernelGetProcessTimeWide();
    while (nv_pos != put && n++ < 400000) {
        uint32_t w;
        if (mark_done != mark_issued || fq_done != fq_issued) gpu_marcas();
        if ((n & 0x3FFu) == 0 && sceKernelGetProcessTimeWide() - nv_t0 > 8000ull) { static unsigned nlim; if (nlim++ < 20) boot_log("NV: cola grande, se continúa en el próximo tick (pos=%X put=%X pendientes=%u KB palabras=%lu)", nv_pos, put, (unsigned)((put - nv_pos) / 1024u), nv_palabras); break; }
        if (nv_flip_espera) break;
        if (hq_on <= 0 && nv_pos >= 0x4000000u) { nv_malas++; nv_pos = put; break; }
        { extern volatile uint32_t dg_nvpos; dg_nvpos = nv_pos; }   /*DIAG*/
        if (hq_on <= 0 && nv_vuelta_pend && nv_pos >= nv_fin_vuelta && nv_pos > put) { uint32_t ini_ = R32(0x35DA40u + 0x24u); static unsigned nvv_; if (nvv_++ < 30) boot_log("NV VUELTA SIN SALTO pos=%X fin_anterior=%X palabra=%X put=%X inicio=%X flips=%u: salta al inicio", nv_pos, nv_fin_vuelta, R32(nv_fin_vuelta), put, ini_, xk_flips);
            nv_vuelta_pend = 0; if (ini_ >= 0x2670000u && ini_ < 0x2880000u) { NV_HSALTO(nv_pos | 1u, ini_); nv_pos = ini_; continue; } nv_pos = put; break; }
        w = NVW(0);
        if (hq_on > 0 && ((w & 0xE0000003u) == 0x20000000u || (w & 3u) == 1u)) { nv_saltos++; nv_pos += 4; continue; }      /* cola propia: ya está en orden lineal, los saltos del anillo sobran */
        if ((w & 0xE0000003u) == 0x20000000u) {
            {   /*DIAG*/ extern uint32_t xk_pb_base; static int nj_; uint32_t tg_ = w & 0x1FFFFFFCu; if ((tg_ < 0x2670000u || tg_ >= 0x2870000u) && nj_++ < 3) { extern uint32_t xk_hh_i; extern uint32_t xk_hh[128][2]; int q; boot_log("DIAGJUMP salto fuera del búfer de órdenes: pos=%X palabra=%X put=%X dev_cursor=%X (pb_base=%X); palabras desde pos:", nv_pos, w, put, R32(0x35DA40u), xk_pb_base); { int z; for (z = -4; z < 12; z++) boot_log("  pos%+d [%X] = %08X", z * 4, nv_pos + (uint32_t)z * 4u, R32(nv_pos + (uint32_t)z * 4u)); } boot_log("últimas órdenes consumidas:"); for (q = 40; q >= 1; q--) { uint32_t hp = xk_hh[(xk_hh_i - (uint32_t)q) & 127][0], hw = xk_hh[(xk_hh_i - (uint32_t)q) & 127][1]; boot_log("  [%X] %08X metodo=%X cuenta=%u%s", hp, hw, hw & 0x1FFCu, (hw >> 18) & 0x7FFu, (hw & 0x40000000u) ? " noinc" : ""); } } }   /*DIAG*/
            {   uint32_t tg2_ = w & 0x1FFFFFFCu; if (tg2_ < 0x2670000u || tg2_ >= 0x2880000u) { static unsigned ns_; if (ns_++ < 30) boot_log("NV SALTO INVALIDO (viejo) pos=%X w=%X destino=%X put=%X flips=%u: se resincroniza en PUT", nv_pos, w, tg2_, put, xk_flips); nv_volcar_hist("salto viejo", nv_pos, put); nv_pos = put; break; } }      /* 16-nov: saltos basura llevaban la GPU a la dirección ~0 (bloqueo con piloto IA) */
            if ((w & 0x1FFFFFFCu) < nv_pos) nv_vuelta_pend = 0; NV_HSALTO(nv_pos, w & 0x1FFFFFFCu); nv_pos = w & 0x1FFFFFFCu; nv_saltos++; continue; }
        if ((w & 3u) == 1u) { uint32_t tg3_ = w & ~3u; if (tg3_ < 0x2670000u || tg3_ >= 0x2880000u) { static unsigned ns2_; if (ns2_++ < 30) boot_log("NV SALTO INVALIDO pos=%X w=%X destino=%X put=%X flips=%u: se resincroniza en PUT", nv_pos, w, tg3_, put, xk_flips); nv_volcar_hist("salto", nv_pos, put); nv_pos = put; break; }
            if (tg3_ < nv_pos) nv_vuelta_pend = 0; NV_HSALTO(nv_pos, tg3_); nv_pos = tg3_; nv_saltos++; continue; }
        if ((w & 3u) == 2u || (w & 3u) == 3u || w == 0x00020000u) { static unsigned nm_; if (nm_++ < 20) boot_log("NV ORDEN MALA (llamada/retorno sin soporte) pos=%X w=%X put=%X flips=%u", nv_pos, w, put, xk_flips); nv_malas++; nv_pos += 4; continue; }
        {
            uint32_t m = w & 0x1FFCu, cnt = (w >> 18) & 0x7FFu, noinc = w & 0x40000000u, k;
            if (hq_on > 0 ? (int32_t)(nv_pos + 4u + 4u * cnt - put) > 0 : (put > nv_pos && nv_pos + 4u + 4u * cnt > put)) break;      /* la orden no está completa hasta PUT (el juego avisa a la GPU antes de terminar de escribir un bloque grande): como la GPU real, se espera a que PUT avance; si se consumiera entera se pasaría de PUT y se leerían datos viejos del búfer */
            { static uint32_t *hh_ = 0; extern uint32_t xk_hh_i; extern uint32_t xk_hh[128][2]; (void)hh_; xk_hh[xk_hh_i & 127][0] = nv_pos; xk_hh[xk_hh_i & 127][1] = w; xk_hh_i++; }   /*DIAG*/
            if (m == 0x100 && cnt == 1 && isr_obj && xk_irql_alto && NVW(4)) {
                {   /*DIAG*/ static unsigned nd_, ult_; static uint32_t pp_; if (pp_ != nv_pos) { pp_ = nv_pos; ult_ = 0; } if (++ult_ == 2000u && nd_++ < 6) boot_log("DIAGDEFER metodo software 0x100 aplazado %u veces en pos=%X put=%X arg=%X irql_alto=%d dev_cursor=%X", ult_, nv_pos, put, R32(nv_pos + 4), (int)xk_irql_alto, R32(0x35DA40u)); }   /*DIAG*/
                break; }      /* método de software con la CPU a nivel DPC: se aplaza */
            nv_pos += 4;
            if (nv_rec && nv_rec_n + cnt + 1 < NV_REC_MAX) { nv_rec[nv_rec_n++] = w; for (k = 0; k < cnt; k++) nv_rec[nv_rec_n++] = NVW(4 * k); }
            /* (12-dic, hito 8) sin descodificación de vértices, índices, atributos inmediatos ni constantes en bloque: con el corte no llegan */
            for (k = 0; k < cnt; k++) {
                uint32_t mm = noinc ? m : m + 4 * k, val = NVW(0);
                nv_hist[(mm >> 2) & 2047]++;
                if (nv_gpu) { xk_donde = 3;
                    if (__builtin_expect(xk_gp_on > 0, 0) && !((++gm_smp) & 31u)) { unsigned long long q_ = sceKernelGetProcessTimeWide(); nv2a_metodo(mm, val); gm_us[(mm >> 2) & 2047u] += (sceKernelGetProcessTimeWide() - q_) * 32u; }      /* DIAG (21-nov) muestreo 1/32 del coste por método */
                    else nv2a_metodo(mm, val);
                    xk_donde = 1; }
                if (mm == 0x100 && val && (val & 0x1Fu) >= 12 && (val & 0x1Fu) <= 14 && (val >> 5) > 0x40) { static int nb_; if (nb_++ < 4) { unsigned q; boot_log("DIAGSW metodo software malo dato=%X cab=%X pos=%X anteriores:", val, w, nv_pos); { uint32_t ha = xk_hh[(xk_hh_i - 1) & 127][0]; unsigned t_; for (t_ = 0; t_ < 2; t_++) { boot_log("DIAGSW put_local=%X palabras desde %X (t=%u): %X %X %X %X %X %X %X %X | PUT=%X GET=%X cursorD3D=%X", put, ha - 8, t_, R32(ha - 8), R32(ha - 4), R32(ha), R32(ha + 4), R32(ha + 8), R32(ha + 12), R32(ha + 16), R32(ha + 20), *(volatile uint32_t *)(xb_mmio + 0x800040), *(volatile uint32_t *)(xb_mmio + 0x800044), R32(R32(0x35FEE8))); } } for (q = 40; q >= 1; q -= 4) boot_log("DIAGSW  hdr[-%u] %X:%X %X:%X %X:%X %X:%X", q, xk_hh[(xk_hh_i - q) & 127][0], xk_hh[(xk_hh_i - q) & 127][1], xk_hh[(xk_hh_i - q + 1) & 127][0], xk_hh[(xk_hh_i - q + 1) & 127][1], xk_hh[(xk_hh_i - q + 2) & 127][0], xk_hh[(xk_hh_i - q + 2) & 127][1], xk_hh[(xk_hh_i - q + 3) & 127][0], xk_hh[(xk_hh_i - q + 3) & 127][1]); } }   /*DIAG*/
                if (mm == 0x100 && val && isr_obj && !nv_nosw_) { nv_met_actual = 0x80000104u; nv_swmetodo_g((w >> 13) & 7u, val); nv_met_actual = 0x104u; }
                if (mm == 0x130 && nv_gpu) { xk_flips++; xk_ev('F', xk_flips); nv_met_actual = 0x80000134u; nv2a_gl_flip(); nv_met_actual = 0x134u; if (!xk_flip_libre()) nv_flip_espera = 1; nv_pos += 4; k = cnt; break; }      /* flip_libre.on: la GPU no se detiene hasta el vblank (nv2a_gl_flip ya presenta el fotograma aquí) */
                if (nv_log_n < 400 && (mm == 0x200 || mm == 0x204 || mm == 0x208 || mm == 0x20C || mm == 0x210 || mm == 0x214 || mm == 0x1D90 || mm == 0x1D94 || mm == 0xA20 || mm == 0xAF0 || mm == 0x17FC || (mm >= 0x1760 && mm < 0x17A0) || mm == 0x1B00 || mm == 0x1B04 || mm == 0x1B08 || mm == 0x1B0C || mm == 0x1B10 || mm == 0x1B1C || mm == 0x1B20) && nv_pos < 0x4000000u && nv_log_n < 400) { nv_log_n++; boot_log("NVM %04X = %08X", mm, val); }
                nv_pos += 4;
            }
            if (!cnt) nv_malas++;
            nv_palabras += cnt + 1;
        }
        if ((n & 0xFFu) == 0) *(volatile uint32_t *)(xb_mmio + 0x800044) = hq_on > 0 ? hq_xlast : nv_pos;      /* DMA_GET: el D3D lo lee para saber cuánto sitio libre queda en el anillo */
    }
#ifdef XB_HOST
    xk_vigia1("fin de nv_poll (GPU)", 0, 0);
#endif
    *(volatile uint32_t *)(xb_mmio + 0x800044) = hq_on > 0 ? hq_xlast : nv_pos;
}
#if defined(__vita__) || defined(XB_HOST)
#ifdef __vita__
#include <psp2/kernel/cpu.h>
#else
#define SCE_KERNEL_CPU_MASK_USER_1 0
#endif
/* La GPU de la Xbox era un procesador independiente: aquí corre en su propio hilo y núcleo y consume el búfer de órdenes mientras el juego sigue produciéndolo. */
int xk_gpu_en_hilo(void) { return gpu_en_hilo; }
/* Auditoría (la llama FASE_FIN cada 30 fotogramas): una línea con tiempo, escena (HSM 0x567534), fotogramas, ms/fotograma, contadores del hilo de GPU y, con cronos.on, los cronómetros por función (us/fotograma y llamadas/fotograma) */
void xk_auditoria(unsigned long long total_ms)
{
    extern uint8_t xb_mmio[]; extern volatile unsigned xk_flips;
    static unsigned long long p0, f0, o0, s0; char b[1700]; int o = 0, k;
    {   char cb_[340]; int co_ = 0;      /* (22-nov) cronómetros en líneas CRONOS cortas (boot_log corta las largas) */
        for (k = 0; k < 40; k++) if (cr_t[k].c) { co_ += snprintf(cb_ + co_, 64, " %s=%llu/%u", cr_t[k].n, cr_t[k].us / 30u, (cr_t[k].c + 15u) / 30u); cr_t[k].us = 0; cr_t[k].c = 0;
            if (co_ > 260) { boot_log("CRONOS hsm=%X%s", R32(0x567534), cb_); co_ = 0; } }
        if (co_) boot_log("CRONOS hsm=%X%s", R32(0x567534), cb_); }
    b[o] = 0;
    boot_log("AUDIT t=%llus hsm=%X flips=%u ms/fot=%llu | gpu(us/30fot): poll=%llu flipesp=%llu ocioso=%llu swapesp=%llu | fq=%u/%u |%s",
        sceKernelGetProcessTimeWide() / 1000000ull, R32(0x567534), xk_flips, total_ms / 30u, cn_poll_us - p0, cn_flipesp_us - f0, cn_ocioso_us - o0, cn_swapesp_us - s0, fq_issued, fq_done, b);
    p0 = cn_poll_us; f0 = cn_flipesp_us; o0 = cn_ocioso_us; s0 = cn_swapesp_us;
    (void)xb_mmio;
#ifdef __vita__
    {   /* 20-nov: una carrera se frenó ×4–×20 en todo (lógica, dibujo, lecturas de la SD) y las siguientes fueron normales:
         * cada 10 auditorías se anotan relojes, batería y temperatura para distinguir la consola del juego */
        extern int scePowerGetArmClockFrequency(void), scePowerGetGpuClockFrequency(void), scePowerGetBusClockFrequency(void),
                   scePowerGetBatteryLifePercent(void), scePowerGetBatteryTemp(void), scePowerIsBatteryCharging(void);
        static unsigned na_;
        if (na_++ % 10u == 0) boot_log("POWER arm=%d bus=%d gpu=%d MHz | bateria=%d%% temp=%d carga=%d", scePowerGetArmClockFrequency(), scePowerGetBusClockFrequency(),
                                      scePowerGetGpuClockFrequency(), scePowerGetBatteryLifePercent(), scePowerGetBatteryTemp(), scePowerIsBatteryCharging());
    }
#endif
}
/* Alerta de carrera mala (la llama FASE_FIN cuando 30 fotogramas tardan >3,5 s): vuelca los contadores del hilo de GPU desde la última alerta. Máx. 12 por arranque. */
void xk_alerta_mala(unsigned long long total_ms)
{
    extern uint8_t xb_mmio[]; static unsigned n_; static unsigned long long p0, f0, o0, s0, c0; static unsigned i0, d0;
    if (n_++ >= 12u) return;
    boot_log("ALERTAMALA #%u total=%llu ms/30 | hilo GPU desde la anterior: poll=%llu us (n=%llu) flipesp=%llu us ocioso=%llu us swapesp=%llu us | fq_issued=%u fq_done=%u (+%u/+%u) nv_pos=%X put=%X flip_espera=%d",
        n_, total_ms, cn_poll_us - p0, cn_polls - c0, cn_flipesp_us - f0, cn_ocioso_us - o0, cn_swapesp_us - s0, fq_issued, fq_done, fq_issued - i0, fq_done - d0, nv_pos, *(volatile uint32_t *)(xb_mmio + 0x800040), (int)nv_flip_espera);
    p0 = cn_poll_us; c0 = cn_polls; f0 = cn_flipesp_us; o0 = cn_ocioso_us; s0 = cn_swapesp_us; i0 = fq_issued; d0 = fq_done;
}
static int hilo_gpu(SceSize n, void *argp)
{
    extern uint8_t xb_mmio[];
    (void)n; (void)argp;
    gpu_tid = xk_tid();
    xk_hilo_rol("gpu", ROL_GPU);
#ifdef __vita__
    { extern void nv2a_gl_hilo_tomar(void); nv2a_gl_hilo_tomar(); }
#endif
    for (;;) {
        uint32_t put = NV_PUT(), antes = nv_pos;
        gpu_marcas();
#ifdef __vita__
        { extern void nv2a_gl_servir(void); nv2a_gl_servir(); }
#endif
        { static int vivo; if (!vivo && xk_flips > 900u) { vivo = 1;
#ifdef __vita__
 sceIoRemove("ux0:data/burnout3/hilo_prueba.tmp");
#endif
 boot_log("GPU: hilo estable (900 fotogramas)"); } }
        { static unsigned idle_n; if (nv_ini && nv_pos == put && !nv_flip_espera) { if (++idle_n >= 10u && fq_done != fq_issued) gpu_publicar_todas(); } else idle_n = 0; }
        if ((nv_ini && nv_pos == put) || nv_flip_espera) { unsigned long long t_ = sceKernelGetProcessTimeWide(); sceKernelDelayThread(200); if (nv_flip_espera) cn_flipesp_us += sceKernelGetProcessTimeWide() - t_; else cn_ocioso_us += sceKernelGetProcessTimeWide() - t_; continue; }
        __sync_synchronize();
        sceKernelLockMutex(gxm_mtx, 1, NULL);
        { unsigned long long t_ = sceKernelGetProcessTimeWide(), d_; extern volatile unsigned long long xk_poll_t0; xk_poll_t0 = t_; nv_poll(); xk_poll_t0 = 0; d_ = sceKernelGetProcessTimeWide() - t_; cn_poll_us += d_; cn_polls++;
          if (d_ > 60000ull && R32(0x567534u) == 0x567560u) { static unsigned np_; if (np_++ < 200) boot_log("PICOGPU nv_poll %llu ms", d_ / 1000ull); } }      /* (21-nov) diagnóstico de parones */
        gpu_marcas();
        sceKernelUnlockMutex(gxm_mtx, 1);
        if (nv_pos == antes) sceKernelDelayThread(200);
        {   /* BUCLE DE LA GPU (16-nov): 3 s sin terminar fotogramas, con la GPU ocupada sin alcanzar el PUT, es un bucle por saltos (no carga):
             * se vuelca el historial de saltos y se resincroniza en el PUT. Con carga normal se siguen terminando fotogramas. */
            static uint32_t fl_q; static unsigned long long t_fl; uint32_t put3 = NV_PUT(); unsigned long long ah_ = sceKernelGetProcessTimeWide();
            if (xk_flips != fl_q || nv_pos == put3 || nv_flip_espera || gpu_sw_pend) { fl_q = xk_flips; t_fl = ah_; }
            else if (ah_ - t_fl > 3000000ull) { static unsigned nb_; if (nb_++ < 10) { char hb_[400]; int o_ = 0, q_; for (q_ = 1; q_ <= 16 && o_ < 380; q_++) { uint32_t k_ = (nv_hs_i - q_) & 15u; o_ += snprintf(hb_ + o_, 24, " %X>%X", nv_hs_de[k_], nv_hs_a[k_]); }
                    boot_log("GPU BUCLE #%u: %llu ms sin fotogramas, pos=%X put=%X flips=%u; saltos (reciente primero; |1 = vuelta forzada):%s -> pos=put", nb_, (ah_ - t_fl) / 1000ull, nv_pos, put3, xk_flips, hb_); }
                nv_pos = put3; if (hq_on <= 0) *(volatile uint32_t *)(xb_mmio + 0x800044) = put3; nv_vuelta_pend = 0; t_fl = ah_; __sync_synchronize(); }
        }
        {   /* GPU atascada: la lectura se pasó de largo del PUT (p. ej. pos=27E0C60 con put=27A0000, C2 del 16-nov) y nv_poll no avanza nunca.
             * Si lleva >1,5 s sin moverse, sin flip ni método software pendientes y con pos != put, se resincroniza en el PUT (lo que hubiera en medio ya era basura vieja). */
            static uint32_t pos_q; static unsigned long long t_q; uint32_t put2 = NV_PUT(); unsigned long long ahora_ = sceKernelGetProcessTimeWide();
            if (nv_pos != pos_q || nv_pos == put2 || nv_flip_espera || gpu_sw_pend) { pos_q = nv_pos; t_q = ahora_; }      /* solo si la lectura está QUIETA 2 s: con GET real (16-nov) la GPU puede ir por detrás del PUT mucho rato con carga, y saltar por eso perdía dibujos y vallas */
            else if (ahora_ - t_q > 2000000ull) { static unsigned nr_; if (nr_++ < 30) boot_log("GPU RESINCRONIZA #%u: pos=%X (antes %X) sin alcanzar el PUT %llu ms; put=%X get=%X flips=%u -> pos=put", nr_, nv_pos, pos_q, (ahora_ - t_q) / 1000ull, put2, *(volatile uint32_t *)(xb_mmio + 0x800044), xk_flips);
                nv_pos = put2; if (hq_on <= 0) *(volatile uint32_t *)(xb_mmio + 0x800044) = put2; pos_q = nv_pos; t_q = ahora_; __sync_synchronize(); }
        }
    }
    return 0;
}
void xk_gxm_lock(void)
{
    if (!gpu_en_hilo || gxm_mtx < 0) return;
    while (sceKernelTryLockMutex(gxm_mtx, 1) < 0) sceKernelDelayThread(100);      /* no gil_dormir_us: lo llaman hilos del reproductor de vídeo que no tienen el candado del juego y lo dejaban tomado para siempre */
}
void xk_gxm_unlock(void)
{
    if (gpu_en_hilo && gxm_mtx >= 0) sceKernelUnlockMutex(gxm_mtx, 1);
}
static int gpu_hilo_arrancar(void)
{
    static int estado;      /* 0 sin decidir, 1 en hilo, -1 en el principal */
    if (estado) return estado > 0;
#ifdef __vita__
    {   /* hilo de GPU por defecto. Seguridad: hilo_prueba.tmp se crea al arrancar y se borra cuando el juego lleva ~900 fotogramas vivo; si al arrancar ya existe (la consola se apagó o el juego murió antes), ese arranque va sin hilo y queda hilo_fallo.txt, que desactiva el hilo hasta que se borre. gpu_hilo.off lo desactiva a mano. */
        SceIoStat st;
        if (xk_bandera("ux0:data/burnout3/gpu_hilo.off")) { estado = -1; boot_log("GPU: en el hilo principal (gpu_hilo.off)"); return 0; }
        if (xk_bandera("ux0:data/burnout3/hilo_fallo.txt")) { estado = -1; boot_log("GPU: en el hilo principal (hilo_fallo.txt: un arranque anterior con hilo no llegó a 900 fotogramas; bórralo para reintentar)"); return 0; }
        {   /* hilo_prueba.tmp lleva un byte por arranque que no llegó a 900 fotogramas (salir pronto del juego o matarlo en una prueba no es un fallo): solo con 3 seguidos se cae al hilo principal */
            unsigned n_ = (sceIoGetstat("ux0:data/burnout3/hilo_prueba.tmp", &st) >= 0) ? (unsigned)st.st_size : 0u; char marcas_[8] = "xxxxxxx";
            if (n_ >= 3u) { SceUID fd = sceIoOpen("ux0:data/burnout3/hilo_fallo.txt", SCE_O_WRONLY | SCE_O_CREAT | SCE_O_TRUNC, 0777); if (fd >= 0) { sceIoWrite(fd, "fallo\n", 6); sceIoClose(fd); } sceIoRemove("ux0:data/burnout3/hilo_prueba.tmp"); estado = -1; boot_log("GPU: en el hilo principal (3 arranques seguidos con hilo sin llegar a 900 fotogramas)"); return 0; }
            { SceUID fd = sceIoOpen("ux0:data/burnout3/hilo_prueba.tmp", SCE_O_WRONLY | SCE_O_CREAT | SCE_O_TRUNC, 0777); if (fd >= 0) { sceIoWrite(fd, marcas_, n_ + 1u); sceIoClose(fd); } }
        }
        /* sin fijar núcleos al juego, temporizadores ni hilos del juego: con todo fijado (0/1/2) la carga fue 4 veces más lenta; solo la GPU va al núcleo 1 y el planificador reparte el resto */
    }
#else
    if (!getenv("B3_GPUHILO")) { estado = -1; return 0; }
#endif
    {   uint32_t bloque = xespacio_alloc(0x20000u, 16); SceUID id;
        if (!bloque) { estado = -1; return 0; }
#ifdef __vita__
        { extern int nv2a_gl_hilo_preparar(void); if (!nv2a_gl_hilo_preparar()) { estado = -1; boot_log("GPU: el motor GXM no se pudo iniciar en el hilo principal"); return 0; } }
#endif
        gxm_mtx = sceKernelCreateMutex("xb_gxm", 0, 0, NULL);
        gpu_pila_top = bloque + 0x20000u; gpu_en_hilo = 1;
        id = sceKernelCreateThread("xb_gpu", hilo_gpu, 0xA0, 0x200000, 0, SCE_KERNEL_CPU_MASK_USER_1, NULL);      /* 2 MB como el hilo principal: las funciones elevadas tienen marcos de varios KB y el compilador de sombreadores necesita pila; con 256 KB la consola se apagaba */
        if (id < 0 || sceKernelStartThread(id, 0, NULL) < 0) { gpu_en_hilo = 0; estado = -1; boot_log("GPU: no se pudo crear el hilo (%X)", id); return 0; }
        estado = 1; boot_log("GPU: hilo propio en el núcleo 1");
    }
    return 1;
}
#endif
/* Swap síncrono: el juego no se frena solo (sin el GET real de la GPU el D3D cree que hay sitio y sobrescribe órdenes aún sin ejecutar); se espera a que el procesador de órdenes
 * haya consumido todo lo enviado (incluido el flip, que avanza con el vblank). Máx. 100 ms. */
static uint32_t mark_f[8];
static int marca_valla(void) { SceIoStat st_; static int a_ = -1; if (a_ < 0) a_ = sceIoGetstat("ux0:data/burnout3/marca_posicion.on", &st_) < 0; return a_; }      /* por defecto: marcadores por valla; marca_posicion.on vuelve a la igualdad exacta del PUT (atascos de hasta 100 ms por Swap) */
volatile unsigned xk_swap_n;      /* (12-dic) Swaps del hilo del juego (nativo.c: copia del coche deformable una vez por fotograma) */
void xk_esperar_cola(void)
{
    { extern void par_esperar_todo(void); par_esperar_todo(); }      /* (13-dic) encargos de b3par.c (copias del coche deformable) hechos antes de que el juego siga */
    xk_swap_n++;
    extern uint8_t xb_mmio[];
    unsigned long long t0 = sceKernelGetProcessTimeWide();
#ifdef __vita__
    const unsigned long long maxus = 100000ull;      /* Vita: la GPU se procesa en el hilo principal (salvo gpu_hilo.on): sin un tope el juego esperaría a una GPU que no avanza */
#else
    const unsigned long long maxus = 5000000ull;     /* Mac: la GPU se procesa en el hilo de temporizadores, así que se puede esperar de verdad */
#endif
    if (nv_gpu <= 0 || !nv_ini) return;
    if (gpu_en_hilo) {      /* hilo de GPU: el juego puede ir un fotograma por delante (marcador de este Swap); solo espera si ya hay más de uno en vuelo. ux0:data/burnout3/swap_sync.on vuelve a la espera total */
        static int sync_ = -1;
        if (sync_ < 0) { sync_ = xk_bandera("ux0:data/burnout3/swap_sync.on"); }
        if (marca_valla()) {      /* marcadores por valla (monótona): el avance de la GPU se mide con el semáforo que escribe el método 0x1D70, no con la igualdad exacta del PUT (que se saltaba si el juego hacía otro Kick entre dos sondeos) */
            uint32_t dv_ = R32(0x35FEE8u), pt_ = dv_ ? R32(dv_ + 0x30u) : 0u, f_ = dv_ ? R32(dv_ + 0x2Cu) - 2u : 0u, objetivo_;
            xk_ev('Q', f_); mark_f[mark_issued & 7u] = f_; mark_issued++;
            {   /* (21-nov) dos fotogramas en vuelo en carrera (estado 567560), como el D3D original, que guarda vallas de dos Swap (dev+0x1974/0x1978):
                 * A/B en la misma carrera, 4 rondas: 172 -> 204 fotogramas/10 s (+19 %), la GPU pasa del 81 al 95 % ocupada. Fuera de la carrera, 1
                 * (la entrada a la carga 5676D8 se colgaba al tocar estas esperas). ux0:data/burnout3/vuelo1.on vuelve a 1 siempre (se relee cada ~2 s) */
                static int v2_ = -1, off_; static unsigned long long tv_; unsigned long long a_ = sceKernelGetProcessTimeWide(); int n_;
                if (a_ - tv_ > 2000000ull) { off_ = xk_bandera("ux0:data/burnout3/vuelo1.on"); tv_ = a_; }
                n_ = !off_ && R32(0x567534u) == 0x567560u;
                if (n_ != v2_) { boot_log("SWAP: %d fotograma(s) en vuelo", n_ ? 2 : 1); v2_ = n_; xk_vuelo2 = n_; }
                objetivo_ = mark_issued >= (v2_ ? 3u : 2u) ? mark_f[(mark_issued - (v2_ ? 3u : 2u)) & 7u] : 0u; }      /* un fotograma en vuelo, como antes (sync_: ninguno) */
            if (sync_) objetivo_ = f_;
            if (pt_ >= 0x10000u && pt_ < 0x4000000u && objetivo_)
                while ((int32_t)(R32(pt_) - objetivo_) < 0 && sceKernelGetProcessTimeWide() - t0 < maxus) gil_dormir_us(300);
            xk_ev('q', pt_ >= 0x10000u ? R32(pt_) : 0u); cn_swapesp_us += sceKernelGetProcessTimeWide() - t0; cn_swaps++;
            return;
        }
        mark_pos[mark_issued & 7u] = NV_PUT(); __sync_synchronize(); mark_issued++;
        while ((sync_ ? mark_issued != mark_done : mark_issued - mark_done > 1u) && sceKernelGetProcessTimeWide() - t0 < maxus) gil_dormir_us(300);
        cn_swapesp_us += sceKernelGetProcessTimeWide() - t0; cn_swaps++;
        return;
    }
    while (nv_pos != NV_PUT() && sceKernelGetProcessTimeWide() - t0 < maxus) gil_dormir_us(500);
}
/* Vaciado real de la cola (D3D: fn_00351F70, que antes daba la valla por completada al instante y dejaba al D3D pisar órdenes aún sin ejecutar): espera a que el procesador de órdenes alcance PUT,
 * haciendo avanzar el tick (vblank, consumo de órdenes y, con la GPU en hilo, los métodos de software que se ejecutan aquí) mientras tanto. */
void xk_vaciar_cola(void)
{
    extern uint8_t xb_mmio[]; extern void xk_punto_(void);
    unsigned long long t0 = sceKernelGetProcessTimeWide(); unsigned it = 0;
    if (nv_gpu <= 0 || !nv_ini) return;
    while (nv_pos != NV_PUT() && sceKernelGetProcessTimeWide() - t0 < 5000000ull) {
        xk_punto_();
        if ((++it & 7u) == 0) gil_dormir_us(100);
    }
    cn_vac_us += sceKernelGetProcessTimeWide() - t0; cn_vac_n++;
    { unsigned k_ = xk_vac_sitio & 7u; vs_us[k_] += sceKernelGetProcessTimeWide() - t0; vs_n[k_]++; xk_vac_sitio = 0; }
    {   uintptr_t e_ = xb_anillos[0][(xb_ais[0] - 1) & 1023u]; unsigned h_ = (unsigned)((e_ >> 1) * 2654435761u) >> 28, t_ = 0;
        while (t_ < 16 && va_fn[h_] && va_fn[h_] != e_) { h_ = (h_ + 1) & 15u; t_++; }
        if (t_ < 16) { va_fn[h_] = e_; va_us[h_] += sceKernelGetProcessTimeWide() - t0; va_n[h_]++; } }
}
static void nv_volcar(void)
{
    int i, t;
    boot_log("NV palabras=%lu saltos=%lu raros=%lu", nv_palabras, nv_saltos, nv_malas);
    (void)t;
    if (nv_palabras > 3000000ul) { static int hecho; if (hecho) return; hecho = 1;
        for (i = 0; i < 2048; i++) if (nv_hist[i]) boot_log("  NV metodo %04X x%lu", i * 4, nv_hist[i]); }
}
#endif
extern uint32_t xk_fb_dir, xk_fb_pitch;
#ifdef __vita__
#include <psp2/display.h>
#include <psp2/io/fcntl.h>
#include <psp2/io/dirent.h>
#include <psp2/io/stat.h>
#include <psp2/ctrl.h>
#include <psp2/kernel/sysmem.h>
#ifdef __vita__
#include <malloc.h>
#else
#include <stdlib.h>
#endif
/* salida a pantalla: el contenido de la memoria de vídeo (CRTC start, 640x480 A8R8G8B8) se escala (4:3 → 725x544) al framebuffer de la Vita */
static uint32_t *vita_fb; static SceUID vita_fb_id; static int vita_fb_ok;
static void vita_salida(void)
{
    extern uint8_t xb_mmio[];
    static unsigned short mapx[725]; static int init;
    uint32_t cs = *(uint32_t *)(xb_mmio + 0x600800) & 0x03FFFFFFu, x, y;
    const uint32_t ox = (960 - 725) / 2;
    int dual_ = nv2a_gl_activo() && nv2a_gl_dual();
    if (nv2a_gl_activo() && !dual_) return;      /* la GPU real presenta sola en cada flip */
    if (!cs) cs = xk_fb_dir;
    if (!cs) return;
    if (!vita_fb_ok) {
        vita_fb_id = sceKernelAllocMemBlock("b3fb", SCE_KERNEL_MEMBLOCK_TYPE_USER_CDRAM_RW, 0x200000, NULL);
        if (vita_fb_id < 0) { vita_fb_ok = -1; boot_log("VITA: sin memoria de vídeo (%X)", vita_fb_id); return; }
        sceKernelGetMemBlockBase(vita_fb_id, (void **)&vita_fb);
        memset(vita_fb, 0, 960 * 544 * 4);
        vita_fb_ok = 1;
    }
    if (vita_fb_ok < 0) return;
    if (!init) { for (x = 0; x < 725; x++) mapx[x] = (unsigned short)(x * 640 / 725); init = 1; }
    if (!dual_) for (y = 0; y < 544; y++) {
        uint32_t sy = y * 480 / 544; const uint32_t *src = (const uint32_t *)P(cs + sy * (xk_fb_pitch ? xk_fb_pitch : 0xA00));
        uint32_t *dst = vita_fb + y * 960 + ox;
        for (x = 0; x < 725; x++) { uint32_t q = src[mapx[x]]; dst[x] = 0xFF000000u | (q & 0xFF00u) | ((q >> 16) & 0xFFu) | ((q & 0xFFu) << 16); }
    }
    { static unsigned nb; if (++nb % 25u == 1u && nb < 400u) { uint32_t dd = 0, tt = 0; void nv2a_estadisticas(uint32_t *, uint32_t *); nv2a_estadisticas(&dd, &tt); boot_log("VITA: GPU dibujos=%u tris=%u palabras=%lu saltos=%lu malas=%lu gpu=%d pos=%X put=%X flip=%d irql=%d isr=%X sw=%X", dd, tt, nv_palabras, nv_saltos, nv_malas, nv_gpu, nv_pos, *(uint32_t *)(xb_mmio + 0x800040), (int)nv_flip_espera, (int)xk_irql_alto, isr_obj, R32(nv_pos)); } boot_log("VITA: pantalla n=%u cs=%X pitch=%X px=%08X %08X", nb, cs, xk_fb_pitch, *(uint32_t *)P(cs + 240 * (xk_fb_pitch ? xk_fb_pitch : 0xA00) + 320 * 4), *(uint32_t *)P(cs + 100 * (xk_fb_pitch ? xk_fb_pitch : 0xA00) + 100 * 4)); }
    { static unsigned dd; if ((++dd % 25u) == 1 && dd < 600u) { uint32_t g = R32(0x4AF15C), vt = g ? R32(g) : 0; boot_log("DISCO obj=%X vt=%X m1=%X campos=%X %X %X %X %X %X", g, vt, vt ? R32(vt + 4) : 0, g ? R32(g + 4) : 0, g ? R32(g + 8) : 0, g ? R32(g + 0xC) : 0, g ? R32(g + 0x10) : 0, g ? R32(g + 0x14) : 0, g ? R32(g + 0x18) : 0); } }
    {   /* volcado de la pantalla a un fichero (cada ~2 s): permite ver desde el Mac lo que dibuja el juego, en Vita3K o en la consola */
        static unsigned nd; static uint8_t pix[640 * 3];
        if ((++nd % 25u) == 0) {
            SceUID fd = sceIoOpen("ux0:data/burnout3/pantalla.ppm", SCE_O_WRONLY | SCE_O_CREAT | SCE_O_TRUNC, 0777);
            if (fd >= 0) {
                uint32_t yy, xx; const char *cab = "P6\n640 480\n255\n";
                sceIoWrite(fd, cab, (unsigned)strlen(cab));
                for (yy = 0; yy < 480; yy++) {
                    const uint32_t *sr = (const uint32_t *)P(cs + yy * (xk_fb_pitch ? xk_fb_pitch : 0xA00));
                    for (xx = 0; xx < 640; xx++) { uint32_t q = sr[xx]; pix[xx * 3] = (uint8_t)(q >> 16); pix[xx * 3 + 1] = (uint8_t)(q >> 8); pix[xx * 3 + 2] = (uint8_t)q; }
                    sceIoWrite(fd, pix, sizeof pix);
                }
                sceIoClose(fd);
            }
        }
    }
    if (!dual_) { SceDisplayFrameBuf fb; memset(&fb, 0, sizeof fb); fb.size = sizeof fb; fb.base = vita_fb; fb.pitch = 960; fb.pixelformat = SCE_DISPLAY_PIXELFORMAT_A8B8G8R8; fb.width = 960; fb.height = 544; sceDisplaySetFrameBuf(&fb, SCE_DISPLAY_SETBUF_NEXTFRAME); }
}
/* mando provisional: cualquier botón de la Vita equivale a pulsar todos los del mando 0 (el mapa fino botón a botón se hace después) */
__attribute__((unused)) static void vita_mando(void)
{
    SceCtrlData pad; union { float f; uint32_t u; } v; uint32_t o; int on;
    static int ini;
    if (!ini) { sceCtrlSetSamplingMode(SCE_CTRL_MODE_ANALOG); ini = 1; }
    sceCtrlPeekBufferPositive(0, &pad, 1);
    on = (pad.buttons & 0xFFFFu) != 0;
    R32(0x4AE664 + 8) = 1;
    v.f = on ? 1.0f : 0.0f;
    for (o = 0x44; o <= 0xB0; o += 4) R32(0x4AE664 + o) = v.u;
    for (o = 0x09; o < 0x44; o++) *(uint8_t *)P(0x4AE664 + o) = on ? 1 : 0;
}
#endif
static unsigned long long ahora_us(void) { return sceKernelGetProcessTimeWide(); }
static volatile int tick_activo;      /* en la Vita no hay hilo: el 'reloj' se ejecuta desde el gancho de funciones del hilo principal (xk_tick_si_toca) */
static unsigned long long ult_vblank, t_salida_us, t_nv_us, t_isr_us, t_cuerpo_us;
extern void xds_tick(void);
static int cb_activo(void)
{
    static int v = -1;
    if (v < 0) { v = xk_bandera("ux0:data/burnout3/carga_bloqueante.on"); }
    return v;
}
static void timer_cuerpo(void)
{
    int i;
    static unsigned tic;
    { extern void xk_vig2(const char *, const char *, void *, void *); xk_vig2("T-antes-xds_tick", 0, 0, 0); }
    xds_tick();
    { extern void xk_vig2(const char *, const char *, void *, void *); xk_vig2("T-despues-xds_tick", 0, 0, 0); }
#if defined(XB_HOST) || defined(__vita__)
        {   /* entrada de mando provisional (B3_PADSTART="t1,t2,..." segundos): pulsa todos los botones del mando 0 durante 0,4 s en cada instante */
            static int ini = -1, np_; static unsigned tp[16]; static unsigned long long t0;
            if (ini < 0) { const char *e = getenv("B3_PADSTART"); ini = 0; if (e) { char buf[128], *tk; strncpy(buf, e, 127); buf[127] = 0; for (tk = strtok(buf, ","); tk && np_ < 16; tk = strtok(0, ",")) tp[np_++] = (unsigned)atoi(tk); ini = np_ > 0; } t0 = ahora_us(); }
            if (ini > 0) {
                unsigned long long t = ahora_us() - t0; int on = 0, k2;
                for (k2 = 0; k2 < np_; k2++) if (t >= (unsigned long long)tp[k2] * 1000000ull && t < (unsigned long long)tp[k2] * 1000000ull + 400000ull) on = 1;
                { extern volatile int xk_pad_host_on; xk_pad_host_on = on; }
            }
        }
#endif
#ifdef __vita__
        { static unsigned vt; if (++vt % 80u == 0) { unsigned long long q0 = ahora_us(); xk_donde = 2; vita_salida(); xk_donde = 0; t_salida_us += ahora_us() - q0; } }
#endif
#if defined(XB_HOST) || defined(__vita__)
#if defined(__vita__) || defined(XB_HOST)
        if (gpu_hilo_arrancar()) { if (gpu_sw_pend) { unsigned long long tq_ = sceKernelGetProcessTimeWide(); __sync_synchronize(); nv_swmetodo(gpu_sw_sub, gpu_sw_dato); gpu_sw_pend = 0; cn_sw_n++; cn_swm_us += sceKernelGetProcessTimeWide() - tq_; } }
        else
#endif
        {   /* con el hilo de GPU activo el hilo principal NO procesa el búfer de órdenes (antes el else cubría solo el diagnóstico y los dos hilos lo leían a la vez) */
        { extern void xk_vig2(const char *, const char *, void *, void *); xk_vig2("T-antes-nv_poll", 0, 0, 0); } { unsigned long long q0 = ahora_us(); xk_donde = 1; nv_poll(); xk_donde = 0; t_nv_us += ahora_us() - q0; } { extern void xk_vig2(const char *, const char *, void *, void *); xk_vig2("T-despues-nv_poll", 0, 0, 0); }
        }
#ifdef XB_HOST
        { extern volatile int xk_wp_rearmar; extern uint32_t xk_wp_dir; if (xk_wp_rearmar && xk_wp_dir) { { extern void *xk_wp_bt[40]; extern int xk_wp_n; static uint32_t inst[1024]; static int np, ini; uint32_t *pg = (uint32_t *)((uintptr_t)xb_base + (xk_wp_dir & ~0xFFFu)); int q;       /* se compara la página vigilada con la anterior: palabras nuevas con aspecto de decimal 1.0..8.0 = escritura sospechosa */
            for (q = 0; q < 1024; q++) { uint32_t vv = pg[q]; if (ini && vv != inst[q] && vv >= 0x3F000000u && vv < 0x41000000u && np < 8) { np++; fprintf(stderr, "[b3boot] ESCRITURA SOSPECHOSA en %X: %X -> %X; ultima traza de escritura a la pagina:\n", (xk_wp_dir & ~0xFFFu) + q * 4u, inst[q], vv); if (xk_wp_n) backtrace_symbols_fd(xk_wp_bt, xk_wp_n, 2); } inst[q] = vv; } ini = 1; xk_wp_n = 0; }
        xk_wp_rearmar = 0; mprotect((void *)((uintptr_t)xb_base + (xk_wp_dir & ~0xFFFu)), 0x1000, PROT_READ); } }
#endif
#endif
        {   /* variables de tiempo del núcleo (KeTickCount en ms, KeInterruptTime y KeSystemTime en unidades de 100 ns) */
            extern uint32_t xk_blk_tick, xk_blk_interrupt, xk_blk_system;
            uint64_t t_us = ahora_us(), t100 = t_us * 10u;
            if (xk_blk_tick) R32(xk_blk_tick) = (uint32_t)(t_us / 1000u);
            if (xk_blk_interrupt) { R32(xk_blk_interrupt) = (uint32_t)t100; R32(xk_blk_interrupt + 4) = (uint32_t)(t100 >> 32); R32(xk_blk_interrupt + 8) = (uint32_t)(t100 >> 32); }
            if (xk_blk_system) { uint64_t ft = t100 + 132000000000000000ull; R32(xk_blk_system) = (uint32_t)ft; R32(xk_blk_system + 4) = (uint32_t)(ft >> 32); R32(xk_blk_system + 8) = (uint32_t)(ft >> 32); }
        }
        { extern void xk_vig2(const char *, const char *, void *, void *); xk_vig2("T-pre-ISR", 0, 0, 0); }
        unsigned long long per_vb_ = (R32(0x567534u) == 0x567560u || R32(0x567534u) == 0x567548u || R32(0x567534u) == 0x5679E8u) ? 16667ull : 33333ull;      /* bloqueo de fotogramas: 60 fps en la parte 3D (carrera y carga 3D), 30 fps en menús, títulos y vídeos */
#ifdef __vita__
        /* (18-dic) carrera a 30 fps fijos (fps30): el vblank del juego sigue al barrido REAL de la pantalla (sceDisplayGetVcount) en vez del reloj.
         * La imagen se presenta cada 2 barridos reales; con el vblank por reloj, desfasado, unos fotogramas simulaban 1 paso y otros 3
         * (efecto goma con 30 fps constantes). Así cada fotograma presentado ve exactamente 2 vblanks. */
        extern volatile int b3_fps30_carrera; static uint32_t vc_ult_; const int vb_real_ = b3_fps30_carrera && R32(0x567534u) == 0x567560u;
        uint32_t vc_ = 0;
        if (vb_real_) { extern int sceDisplayGetVcount(void); vc_ = (uint32_t)sceDisplayGetVcount(); if (vc_ - vc_ult_ > 6u) vc_ult_ = vc_ - 1u; }
        if (isr_obj && (vb_real_ ? vc_ != vc_ult_ : ahora_us() - ult_vblank >= per_vb_)) {
            if (vb_real_) { vc_ult_++; ult_vblank = ahora_us(); } else
#else
        if (isr_obj && ahora_us() - ult_vblank >= per_vb_) {            /* vblank a 60 Hz de tiempo real (antes: cada 16 ticks, que en la Vita dependían de cuántas funciones ejecutara el juego) */
#endif
            { unsigned long long ah = ahora_us(); ult_vblank = (ah - ult_vblank > 100000ull) ? ah : ult_vblank + per_vb_; }
            tic++;          /* vblank (~60 Hz): se llama directamente al manejador de vblank de D3D (0x357140),
                                                      * que es lo que el DPC de la interrupción de la GPU ejecutaría con PCRTC_INTR.VBLANK activo */
            extern uint32_t fn_00357140(uint32_t);
            isr_activa++;
            { static uint32_t pc_ = 0xFFFFFFFFu, po_ = 0xFFFFFFFFu; uint32_t c_ = R32(isr_obj + 8); if (c_ != pc_ || isr_obj != po_) { boot_log("ISRCTX isr_obj=%X ctx=%X (antes obj=%X ctx=%X) hsm=%X", isr_obj, c_, po_, pc_, R32(0x567534u)); { extern void xk_print_ult(const char *); xk_print_ult("cambio ctx ISR"); } pc_ = c_; po_ = isr_obj; } }
            { unsigned long long q0 = ahora_us(); xk_donde = 3; if (!isr_ctx_fijo) { uint32_t v_ = R32(isr_obj + 8); if (v_ >= 0x10000u && v_ < 0x4000000u) isr_ctx_fijo = v_; } { extern uint32_t vblank_nativa(uint32_t); static int vn_ = -1; uint32_t c_ = isr_ctx_fijo ? isr_ctx_fijo : R32(isr_obj + 8); if (vn_ < 0) { vn_ = xk_bandera("ux0:data/burnout3/vblank_nativo.on"); if (vn_) boot_log("VBLANK: ISR y cola de flips nativos"); } if (vn_) vblank_nativa(c_); else fn_00357140(c_); } xk_donde = 0; t_isr_us += ahora_us() - q0; }
            nv_flip_espera = 0;
            { static unsigned nv; if (++nv % 100 == 0 && (nv < 1000 || (xk_sem_modo() && nv % 300 == 0 && nv < 60000))) { uint32_t c = R32(isr_obj + 8); boot_log("ISRDBG n=%u cnt=%u 1bc=%u slot0=%X %X %X slot1=%X %X %X", nv, R32(c + 0x1c0), R32(c + 0x1bc), R32(c + 0x174), R32(c + 0x178), R32(c + 0x17c), R32(c + 0x180), R32(c + 0x184), R32(c + 0x188)); } }
            if (isr_activa > 0) isr_activa--;
        }
        for (i = 0; i < XK_MAX_TIM; i++) {
            if (!tim[i].activo || ahora_us() < tim[i].vence_us) continue;
            xk_donde = 4;
            R32(tim[i].timer + 4) = 1;
            if (tim[i].dpc) {
                uint32_t d = tim[i].dpc, rutina = R32(d + 0xC);
                if (rutina && (rutina < 0x10000u || rutina >= 0x400000u)) { boot_log("TIMER %X: DPC %X con rutina inválida %X (periodo %u us); se desactiva", tim[i].timer, d, rutina, (unsigned)tim[i].periodo_us); tim[i].activo = 0; continue; }
                if (rutina == 0x341F61u) {      /* DPC de temporización del D3D (lista de devoluciones en ctx+0x1D0): con un nodo fuera del montón desenlazaba/ponía a cero la tabla de funciones del render del juego (0x7596xx) */
                    uint32_t c = R32(d + 0x10), cab = c + 0x1D0u, n = R32(cab), k = 0; int mal = 0;
                    for (; n != cab && k < 256; k++) { if (n < 0x00800000u || n >= 0x03FFFFF0u || (n & 3u)) { mal = 1; break; } n = R32(n); }
                    if (k >= 256) mal = 1;
                    if (mal) { static unsigned nmal; if (nmal++ < 5) boot_log("TIMER D3D: lista de devoluciones corrupta (ctx=%X cabeza=%X nodo=%X tras %u): se vacía", c, R32(cab), n, k); R32(cab) = cab; R32(cab + 4) = cab; }
                }
                xk_dpc_rut = rutina; xk_dpc_ctx = R32(d + 0x10); xk_donde = 5;
                if (rutina) ((void (*)(uint32_t, uint32_t, uint32_t, uint32_t))xb_fn_dir(rutina))(d, R32(d + 0x10), 0, 0);
                xk_donde = 4;
            }
            if (tim[i].periodo_us) tim[i].vence_us += tim[i].periodo_us; else tim[i].activo = 0;
        }
    }
static int hilo_temporizadores(SceSize n, void *argp)
{
    (void)n; (void)argp;
#ifdef XB_HOST
    xk_tid_local = 0x100;
#endif
    xk_tid_timer = xk_tid();
    xk_hilo_rol("temporiz", ROL_INVITADO);
    gil_lock();
    for (;;) {
        { static unsigned lat; ++lat; if ((lat <= 5 || lat == 20 || lat == 100 || lat == 500 || (lat % 2000u) == 1) && lat < 12000u) boot_log("TIMER hilo vivo (%u) isr=%X t=%llu ms", lat, isr_obj, (unsigned long long)(sceKernelGetProcessTimeWide() / 1000u)); }
        sceKernelUnlockMutex(gil, 1);
        sceKernelDelayThread(1000);
        timer_espera = 1;
        gil_lock();
        timer_espera = 0;
        timer_cuerpo();
    }
    return 0;
}
static void asegurar_hilo_temporizadores(void)
{
    static int hecho;
    if (hecho) return;
    hecho = 1;
#ifdef __vita__
    tick_activo = 1; boot_log("TIMER: reloj/ISR en el hilo principal (sin hilo aparte)"); return;
#endif
    hilos_vivos++;
    { SceUID id = sceKernelCreateThread("xb_temporizadores", hilo_temporizadores, 0x80, 0x40000, 0, xk_mascara_rol(ROL_INVITADO), NULL); int r = id < 0 ? id : sceKernelStartThread(id, 0, NULL); boot_log("TIMER hilo: crear=%X arrancar=%X", (unsigned)id, (unsigned)r); }
}
/* Vigía fino (OPT-IN: ux0:data/burnout3/vigia_fino.on): un hilo en el núcleo 0 gira sobre [0x557E24] (estado del frontend) y, en cuanto toma un valor fuera de rango, copia al instante el anillo de
 * funciones del hilo principal para ver qué función la acaba de escribir (el vigilante normal avisa con retraso). */
/* GRABADORA DEL CHOQUE (18-nov, choque_traza.on): un hilo en el núcleo 0 espera a que el director de cámara 0x4CFEE0 active el modo 6
 * (máscara +0xC20 bit 6 = choque del jugador) y entonces, durante 10 s:
 *   - traza: lee sin parar xb_fn_actual (número XB_COV de la función elevada/nativa que se está ejecutando) y guarda cada cambio con su
 *     tiempo (µs desde el choque) → ux0:data/burnout3/choque_traza.bin (pares u32 tiempo, u32 número; cobertura_tab.c da la dirección);
 *   - zonas: cada segundo copia los directores (0x4CFEE0..0x4D1800), los jugadores (0x737AC0..0x73C000) y la tabla de coches
 *     (0x64B700..0x64B900) → choque_zonas.bin (11 tomas seguidas);
 *   - al acabar, toda la memoria de la Xbox (64 MB) → choque_mem.bin.  Una sola vez por arranque. */
static int hilo_choque(SceSize n, void *argp)
{
    static const uint32_t zi_[3] = { 0x4CFEE0u, 0x737AC0u, 0x64B700u }, zf_[3] = { 0x4D1800u, 0x73C000u, 0x64B900u };
    uint32_t *tr; uint32_t ntr = 0, cap = 1u << 20, ult = 0xFFFFFFFFu, zt = 0, z; uint8_t *zb; unsigned long long t0, ah, sig;
    (void)n; (void)argp;
    for (z = 0; z < 3; z++) zt += zf_[z] - zi_[z];
    tr = (uint32_t *)malloc(cap * 8u); zb = (uint8_t *)malloc((size_t)zt * 11u);
    if (!tr || !zb) { boot_log("CHOQUE: sin memoria para la grabadora"); return 0; }
    boot_log("CHOQUE: grabadora armada (espera al modo 6 del director)");
    for (;;) { if (R32(0x567534u) == 0x567560u && (R32(0x4CFEE0u + 0xC20u) & 0x40u)) break; sceKernelDelayThread(2000); }
    t0 = sceKernelGetProcessTimeWide(); sig = t0; boot_log("CHOQUE: empieza la grabación t=%llu ms", t0 / 1000ull);
    {   unsigned k = 0;
        for (;;) {
            uint32_t v = xb_fn_actual; ah = sceKernelGetProcessTimeWide();
            if (v != ult && ntr < cap) { tr[2u * ntr] = (uint32_t)(ah - t0); tr[2u * ntr + 1u] = v; ntr++; ult = v; }
            if (ah >= sig && k < 11u) { uint8_t *d = zb + (size_t)zt * k; for (z = 0; z < 3; z++) { memcpy(d, (const void *)xb_ptr(zi_[z]), zf_[z] - zi_[z]); d += zf_[z] - zi_[z]; } k++; sig += 1000000ull; }
            if (ah - t0 > 10000000ull && k >= 11u) break;
            sceKernelDelayThread(20);      /* sin pausa el hilo congelaba el juego a los 0,9 s */
        }
    }
    boot_log("CHOQUE: grabación terminada: %u cambios de función; escribiendo ficheros", ntr);
    {   SceUID fd = sceIoOpen("ux0:data/burnout3/choque_traza.bin", SCE_O_WRONLY | SCE_O_CREAT | SCE_O_TRUNC, 0666); if (fd >= 0) { sceIoWrite(fd, tr, ntr * 8u); sceIoClose(fd); }
        fd = sceIoOpen("ux0:data/burnout3/choque_zonas.bin", SCE_O_WRONLY | SCE_O_CREAT | SCE_O_TRUNC, 0666); if (fd >= 0) { sceIoWrite(fd, zb, zt * 11u); sceIoClose(fd); }
        fd = sceIoOpen("ux0:data/burnout3/choque_mem.bin", SCE_O_WRONLY | SCE_O_CREAT | SCE_O_TRUNC, 0666); if (fd >= 0) { uint32_t o; for (o = 0; o < 0x4000000u; o += 0x100000u) sceIoWrite(fd, (const void *)xb_ptr(o), 0x100000u); sceIoClose(fd); } }
    boot_log("CHOQUE: ficheros escritos (choque_traza.bin, choque_zonas.bin %u bytes por toma, choque_mem.bin)", zt);
    free(tr); free(zb);
    return 0;
}
static uint32_t xk_vf_dir = 0x557E24u;      /* (18-nov) dirección que vigila el hilo fino (vigia_dir.txt) */
static volatile uint32_t xk_vf_dinamica;
void xk_vf_armar(uint32_t dir) { xk_vf_dinamica = dir; }      /* (20-nov) el hilo fino pasa a vigilar dir (si está activo: vigia_fino.on) */
static int hilo_vigia_fino(SceSize n, void *argp)
{
    volatile uint32_t *p = (volatile uint32_t *)xb_ptr(xk_vf_dir); uint32_t last = *p; static int nsnap;
    if (xk_vf_dir != 0x557E24u) {      /* cualquier cambio de la dirección pedida: se anotan las funciones recientes (ve también copias en bloque) */
        int nv_ = 0; uint32_t armada_ = 0; (void)n; (void)argp;
        for (;;) {
            if (xk_vf_dinamica && xk_vf_dinamica != armada_) {      /* (20-nov) rearmado desde el código (xk_vf_armar): dirección calculada en ejecución */
                armada_ = xk_vf_dinamica; xk_vf_dir = armada_; p = (volatile uint32_t *)xb_ptr(armada_); last = *p; nv_ = 0;
                boot_log("VIGIAFINO rearmado en [%X] = %X", armada_, last);
            }
            { uint32_t v = *p; static int solo_malos_ = -1; if (solo_malos_ < 0) { solo_malos_ = xk_bandera("ux0:data/burnout3/vigia_malos.on"); }   /* (20-nov) vigia_malos.on: solo valores que no son punteros */
              if (v != last && solo_malos_ && (v == 0 || (v >= 0x10000u && v < 0x4000000u))) { last = v; } else
              if (v != last && nv_ < 20) { char ab[600]; extern void xk_anillo_txt3(int, char *, int, int, int); ab[0] = 0; xk_anillo_txt3(0, ab, 600, 0, 40); boot_log("VIGIAFINO [%X] %X -> %X | %s", xk_vf_dir, last, v, ab); nv_++; } last = v; }
            sceKernelDelayThread(50);
        }
    }
    (void)n; (void)argp;
    for (;;) {
        uint32_t v = *p;
        if (v != last) {
            if (v > 0x20u && last <= 0x20u && nsnap < 3) {
                uintptr_t snap[32]; uint32_t ix = xb_ais[0]; int q;
                for (q = 0; q < 32; q++) snap[q] = xb_anillos[0][(ix - 1u - (uint32_t)q) & 1023u];
                { char ab[400]; int o = 0; for (q = 0; q < 32 && o < 380; q++) o += snprintf(ab + o, 14, "%X ", (unsigned)snap[q]); ab[o] = 0; boot_log("VIGIAFINO [557E24] %X -> %X anillo(más reciente primero): %s", last, v, ab); }
                nsnap++;
            }
            last = v;
        }
    }
    return 0;
}
void __attribute__((no_instrument_function)) xk_tick_si_toca(void)
{
    static unsigned long long ultimo;
    unsigned long long ahora;
    if (!tick_activo || xk_en_tick || xk_tid() != xk_tid_principal) return;     /* solo el hilo principal (pila grande) ejecuta el reloj/ISR */
    ahora = ahora_us();
    if (ahora - ultimo < 1000) return;
    ultimo = ahora;
    xk_en_tick = 1;
    { static int tr; if (!tr && R32(0x567534) == 0x5678C8u && getenv_trail()) { tr = 1; xb_trail_on = 1; } }
    {   /* (20-nov) verificador de la lista de voces del sonido (cabecera 0x41BC10, nodo: +0 siguiente, +4 anterior): la corrupción de fondo deja
         * enlaces con valores pequeños (0x28) y el juego acaba congelado recorriéndola. Cada ~1 ms se recorre; la primera rotura se anota con
         * las últimas funciones del hilo principal (anillo) para saber quién la rompió. */
        static unsigned nrot_; static uint32_t ult_ok_;
        if (nrot_ < 6 && R32(0x41BC10) != 0) {
            uint32_t n = R32(0x41BC10), ant = 0x41BC10u; int k_ = 0, malo = 0;
            while (n != 0x41BC10u && k_++ < 600) { if (n < 0x10000u || n >= 0x4000000u || R32(n + 4) != ant) { malo = 1; break; } ant = n; n = R32(n); }
            if (malo) { char ab[600]; extern void xk_anillo_txt3(int, char *, int, int, int); ab[0] = 0; xk_anillo_txt3(0, ab, 600, 0, 40);
                boot_log("VOCESROTA nodo=%X (+0=%X +4=%X) anterior_bueno=%X tras %d pasos hsm=%X ult_ok_hace=%u | %s", n, (n >= 0x10000u && n < 0x4000000u) ? R32(n) : 0, (n >= 0x10000u && n < 0x4000000u) ? R32(n + 4) : 0, ant, k_, R32(0x567534), ult_ok_, ab); nrot_++; ult_ok_ = 0; }
            else ult_ok_++;
        }
    }
    { xk_donde = 10;   /* vigilante de variables del flujo de pantallas: cada cambio con las últimas llamadas del hilo principal */
        static const uint32_t dv[16] = { 0x4D5778, 0x4D4604, 0x4D4608, 0x4D43C8 + 0x238, 0x557E24, 0x4D45F8, 0x4D5774, 0x557E28, 0x550354, 0x550358, 0x55CF4C, 0x4D45FC, 0x4AEAE8, 0x4AF104, 0x4D573C, 0x4D5744 }; static uint32_t vv[16]; static int vi; int k;
        if (!sdg()) { xk_donde = 11;   /* diferencias de llamadas al núcleo desde el último cambio de 557E24 (qué hace el juego entre dos estados de página) */
            static uint32_t p557 = 0xFFFFFFFFu; static unsigned long prev_c[512]; uint32_t c557 = R32(0x557E24);
            if (vi && c557 != p557) { char kb[500]; int o = 0, q, n = 0; extern unsigned long xk_cnt_ord[512]; extern const char *xk_nom_ord[512];
                for (q = 0; q < 512 && o < 450; q++) { unsigned long d = xk_cnt_ord[q] - prev_c[q]; if (d && xk_nom_ord[q] && strncmp(xk_nom_ord[q], "Rtl", 3) && strncmp(xk_nom_ord[q], "KeSetEvent", 10) && n < 24) { o += snprintf(kb + o, 40, "%s:%lu ", xk_nom_ord[q], d); n++; } }
                kb[o] = 0; boot_log("KDELTA (557E24 %X -> %X) %s", p557, c557, kb); for (q = 0; q < 512; q++) prev_c[q] = xk_cnt_ord[q]; }
            p557 = c557;
        }
        for (k = 0; k < 16; k++) { uint32_t c = R32(dv[k]); if (vi && c != vv[k]) { static int nw; if (k == 11 || k >= 12 || nw++ < 400) { char rb[400]; int q, o = 0; { unsigned seen[20]; int ns = 0, j; for (q = 1; q <= 1023 && ns < 20; q++) { unsigned e = (unsigned)xb_anillos[0][(xb_ais[0] - q) & 1023u]; for (j = 0; j < ns && seen[j] != e; j++); if (j == ns) { seen[ns++] = e; o += snprintf(rb + o, 14, "%X ", e); } } } rb[o] = 0; { extern volatile unsigned xk_ui_c, xk_ui_d; boot_log("WATCH [%X] %X -> %X t=%llu ms ui=%u/%u | %s", dv[k], vv[k], c, ahora / 1000u, xk_ui_c, xk_ui_d, rb); } } } vv[k] = c; }
        if (!sdg()) { xk_donde = 12;   /* flujo de música del menú: estado del objeto de flujo (+0x234) y puntero al reproductor (+0x258 del modo) */
            uint32_t pl = R32(0x4D43C8 + 0x258), so = (pl && pl < 0x4000000u) ? R32(pl + 0x16C) : 0, st = (so && so < 0x4000000u) ? R32(so + 0x234) : 0xFFFFFFFFu, pe = (pl && pl < 0x4000000u) ? R32(pl + 0x170) : 0xFFFFFFFFu;
            static uint32_t pst = 0xFFFFFFFEu, ppl, ppe = 0xFFFFFFFEu; if (vi && (st != pst || pl != ppl || pe != ppe)) { static int nm; if (nm++ < 120) boot_log("MUSICA player=%X stream=%X estado234=%X [pl+170]=%X t=%llu ms", pl, so, st, pe, ahora / 1000u); } pst = st; ppl = pl; ppe = pe;
        }
        vi = 1;
        {   /*DIAG*/ static uint32_t iv[3]; static int ini; static const uint32_t ia[3] = { 0x36BC1C, 0x36BC20, 0x36BCA8 }; int q;   /* vigía de las entradas de la tabla de importaciones del núcleo usadas por el asignador (fn_001D5AC7) */
            for (q = 0; q < 3; q++) { uint32_t c = R32(ia[q]); if (!ini) iv[q] = c; else if (c != iv[q]) { char ab[300]; extern void xk_anillo_txt3(int, char *, int, int, int); ab[0] = 0; xk_anillo_txt3(0, ab, 300, 0, 16); boot_log("IMPORT %X cambio %X -> %X | %s", ia[q], iv[q], c, ab); iv[q] = c; } }
            {   static uint32_t pv_ = 0xFFFFFFFFu; static int np_; uint32_t c = R32(0x2020); if (pv_ == 0xFFFFFFFFu) { pv_ = c; boot_log("FS20 inicial %X", c); { extern volatile uint32_t *xb_watch_p; extern uint32_t xb_watch_v; unsigned wd_ = 0x2020; FILE *wf_ = fopen("ux0:data/burnout3/vigia_dir.txt", "r"); if (wf_) { if (fscanf(wf_, "%x", &wd_) != 1) wd_ = 0x2020; fclose(wf_); } xb_watch_v = R32(wd_); xb_watch_p = (volatile uint32_t *)xb_ptr(wd_); xk_vf_dir = wd_; boot_log("VIGILANTE armado en [%X] = %X", wd_, xb_watch_v); { if (xk_bandera("ux0:data/burnout3/choque_traza.on")) { SceUID idc = sceKernelCreateThread("xb_choque", hilo_choque, 0xB0, 0x10000, 0, SCE_KERNEL_CPU_MASK_USER_0, NULL); int rc = idc < 0 ? idc : sceKernelStartThread(idc, 0, NULL); boot_log("CHOQUE hilo: crear=%X arrancar=%X", (unsigned)idc, (unsigned)rc); } } { if (xk_bandera("ux0:data/burnout3/vigia_fino.on")) { SceUID idf = sceKernelCreateThread("xb_vigia_fino", hilo_vigia_fino, 0xB0, 0x10000, 0, SCE_KERNEL_CPU_MASK_USER_0, NULL); int rf = idf < 0 ? idf : sceKernelStartThread(idf, 0, NULL); boot_log("VIGIAFINO hilo: crear=%X arrancar=%X", (unsigned)idf, (unsigned)rf); } } } } else if (c != pv_ && np_++ < 12) { char ab[300]; extern void xk_anillo_txt3(int, char *, int, int, int); ab[0] = 0; xk_anillo_txt3(0, ab, 300, 0, 16); boot_log("FS20 cambio %X -> %X | %s", pv_, c, ab); boot_log("FS20 volcado 2000..2060: %X %X %X %X %X %X %X %X %X %X %X %X %X %X %X %X %X %X %X %X %X %X %X %X", R32(0x2000), R32(0x2004), R32(0x2008), R32(0x200C), R32(0x2010), R32(0x2014), R32(0x2018), R32(0x201C), R32(0x2020), R32(0x2024), R32(0x2028), R32(0x202C), R32(0x2030), R32(0x2034), R32(0x2038), R32(0x203C), R32(0x2040), R32(0x2044), R32(0x2048), R32(0x204C), R32(0x2050), R32(0x2054), R32(0x2058), R32(0x205C)); pv_ = c; } else pv_ = c; }
            {   static int nc_; uint32_t dv_ = R32(0x35FEE8), cu = dv_ ? R32(dv_) : 0x2670000u; if (nc_ < 6 && (cu < 0x2670000u || cu > 0x2880000u)) { char ab[300]; extern void xk_anillo_txt3(int, char *, int, int, int); ab[0] = 0; xk_anillo_txt3(0, ab, 300, 0, 24); boot_log("CURSOR malo dev=%X cursor=%X limite=%X | %s", dv_, cu, R32(dv_ + 4), ab); nc_++; } }
            ini = 1; }
        { xk_donde = 13;   /* saltos de estado por variable de entorno (versión de Mac): B3_SALTA="ESTADO:h1,h2;ESTADO:h1,h2" — cuando la máquina del frontend está en ESTADO con la página activa (557E24 == 5) se pasa al estado (h1,h2) */
            static const char *e_ = (const char *)-1; static unsigned long long u_;
            if (e_ == (const char *)-1) e_ = getenv("B3_SALTA");
            if (e_ && R32(0x557E24) == 5 && ahora > u_ + 3000000ull) {
                const char *q_ = e_; uint32_t est = R32(0x567534);
                while (*q_) { unsigned a_ = 0, h1_ = 0, h2_ = 0; int c_ = 0; if (sscanf(q_, "%x:%x,%x%n", &a_, &h1_, &h2_, &c_) >= 3 && c_ > 0) { if (a_ == est) { extern void fn_000147A0(uint32_t, uint32_t, uint32_t, uint32_t); u_ = ahora; boot_log("SALTA: estado %X -> (%X,%X)", est, h1_, h2_); fn_000147A0(0x567530, h1_, h2_, 0); break; } q_ += c_; while (*q_ == ';') q_++; } else break; }
            }
        }
        { xk_donde = 15;   /* COMPLETAR TRANSICIÓN: el controlador (0x5502F0) en estado de carga (1) con carga acabada (flags +0x66/+0x67) y modo listo (0x17) solo termina la transición si
             * [+0x65] (fundido de salida completado) vale 1; en la Vita ese flag queda a 0 (no hay fundido) y el controlador no avanza: se fuerza. */
            uint8_t *cc = (uint8_t *)P(0x5502F0); static int nf;
            if (cc[0x69] == 1 && cc[0x66] && cc[0x67] && !cc[0x65] && R32(0x4D4604) == 0x17) { if (nf++ < 20) boot_log("TRANSICION: [ctrl+65] forzado a 1 (controlador estado 1, carga completa)"); cc[0x65] = 1; }
        }
        if (!sdg()) { xk_donde = 16;   /* CTRL: bytes del controlador de transiciones (0x5502F0 +0x58..+0x6C) y estados de página, solo cuando cambian */
            uint8_t *cc = (uint8_t *)P(0x5502F0); static uint8_t pv[0x18]; static uint32_t pa, pb, pf; static int nc; uint32_t a = R32(0x557E24), b = R32(0x4D4604), f = R32(0x4D45F8);
            if (nc < 500 && (memcmp(pv + 8, cc + 0x60, 12) || a != pa || b != pb || f != pf)) { nc++; memcpy(pv, cc + 0x58, sizeof pv); pa = a; pb = b; pf = f;
                boot_log("CTRL t=%llu 557E24=%X 4D4604=%X 4D45F8=%X | %02X%02X%02X%02X %02X%02X%02X%02X %02X%02X%02X%02X %02X%02X%02X%02X %02X%02X%02X%02X %02X%02X%02X%02X", ahora / 1000u, a, b, f,
                    pv[0], pv[1], pv[2], pv[3], pv[4], pv[5], pv[6], pv[7], pv[8], pv[9], pv[10], pv[11], pv[12], pv[13], pv[14], pv[15], pv[16], pv[17], pv[18], pv[19], pv[20], pv[21], pv[22], pv[23]); }
        }
        if (!sdg()) { xk_donde = 17;   /* IDIOMA: página de idioma (objeto 0x55C950): subestado +0x90 y banderas de carga asíncrona +0x8C/+0x8D/+0x8E; solo cuando cambian */
            static uint32_t pi = 0xFFFFFFFFu; static int ni; uint32_t k = R32(0x55C950 + 0x90) ^ (R32(0x55C950 + 0x8C) << 8) ^ (R32(0x55C950 + 0x84) << 3);
            if (ni < 100 && k != pi) { ni++; pi = k; boot_log("IDIOMA t=%llu sub+90=%u b8C=%02X b8D=%02X b8E=%02X +84=%X +88=%X", ahora / 1000u, R32(0x55C950 + 0x90), *(uint8_t *)P(0x55C950 + 0x8C), *(uint8_t *)P(0x55C950 + 0x8D), *(uint8_t *)P(0x55C950 + 0x8E), R32(0x55C950 + 0x84), R32(0x55C950 + 0x88)); }
        }
        {   /* ux0:data/burnout3/anillo.on: vuelca al registro el anillo de llamadas de todos los hilos (sin cerrar la app): para ver dónde está atascado cada uno */
            static unsigned long long ua; if (ahora - ua > 2000000ull) { ua = ahora; if (xk_bandera_consumir("ux0:data/burnout3/anillo.on")) { extern void xk_volcar_seq(void); extern void xk_volcar_muestras(void); extern void xk_traza_ultimas(unsigned);  boot_log("ANILLO.ON: volcado de hilos"); xk_volcar_seq(); xk_volcar_muestras(); xk_traza_ultimas(40); } }
        }
        { xk_donde = 18;   /* VOLCAR: si existe ux0:data/burnout3/volcar.on se fuerza un fallo para obtener un volcado (psp2dmp) con la pila de cada hilo */
            static unsigned long long uv; if (ahora - uv > 2000000ull) { uv = ahora; if (xk_bandera_consumir("ux0:data/burnout3/volcar.on")) {  boot_log("VOLCAR: provocando fallo para volcado"); *(volatile int *)0 = 1; } }
        }
        {   /* (6-dic) DESBLOQUEAR TODO para pruebas: con ux0:data/burnout3/desbloquear.on, en el menú principal (perfil ya cargado), se hace lo mismo que
             * «Unlock All» del menú de depuración del original (página 0x55A664, caso 0 de fn_0007B240: fn_0001C0E0 con eax = [0x44D37C]). Una sola vez. */
            static unsigned long long ud; static int hecho_d; if (!hecho_d && ahora - ud > 2000000ull) { SceIoStat std_; ud = ahora;
                if (R32(0x44D37C) && R32(0x567530 + 4) == 0x5675F0u && R32(0x557E24) == 5 && xk_bandera("ux0:data/burnout3/desbloquear.on")) { extern void fn_0001C0E0(void);
                    hecho_d = 1; sceIoRemove("ux0:data/burnout3/desbloquear.on"); ((uint32_t (*)(uint32_t))fn_0001C0E0)(R32(0x44D37C)); boot_log("DESBLOQUEAR: Unlock All aplicado al perfil %X", R32(0x44D37C)); } }
        }
        if (!sdg()) { xk_donde = 19;   /* TEXTOS: cuando la página 0x567A20 está activa, volcado de las cadenas que usa el diálogo (tabla de textos [[0x4D56EC]+0xC], UTF-16) */
            static int hecho_t; if (!hecho_t && R32(0x567530 + 4) == 0x567A20 && R32(0x557E24) == 5) { static const int ids[] = { 0x8C1, 0x8B8, 0x86, 0x84, 0xC9, 0x1D6, 0x1D7, 0x1D8, 0x1D9, 0x27E, 0x27F, 0x34, 0x4E, 0x68, 0x1A, 0x0, 0x1, 0x2 }; int q; uint32_t tb = R32(R32(0x4D56EC) + 0xC);
                hecho_t = 1; boot_log("TEXTOS tabla=%X (4D56EC=%X)", tb, R32(0x4D56EC)); { uint32_t vt = R32(0x55C8D4); boot_log("PAGINA55C8D4 vt=%X m0=%X m1=%X m2=%X m3=%X +4=%X +8=%X +C=%X", vt, R32(vt), R32(vt + 4), R32(vt + 8), R32(vt + 12), R32(0x55C8D4 + 4), R32(0x55C8D4 + 8), R32(0x55C8D4 + 12)); }
                for (q = 0; q < 18; q++) { uint32_t sp = tb ? R32(tb + ids[q] * 4) : 0; char t[80]; int k; for (k = 0; k < 70 && sp && R32(sp + k * 2) != 0xFFFFFFFFu; k++) { uint16_t w = *(uint16_t *)P(sp + k * 2); if (!w) break; t[k] = w < 127 ? (char)w : '?'; } t[k] = 0; boot_log("TEXTO[%X] -> %X \"%s\" w0=%X w1=%X w2=%X w3=%X", ids[q], sp, t, sp ? R32(sp) : 0, sp ? R32(sp + 4) : 0, sp ? R32(sp + 8) : 0, sp ? R32(sp + 12) : 0); } }
        }
        if (!sdg()) { xk_donde = 21;   /* TABLA HSM: pares (a, b) -> estado de la máquina del frontend (una vez) */
            static int hecho_h; if (!hecho_h && R32(0x567530 + 0xC)) { uint32_t e = R32(0x567530 + 0xC); int k; hecho_h = 1;
                for (k = 0; k < 40; k++, e += 16) { uint32_t x = R32(e), y = R32(e + 4); if (!x && !y) break; boot_log("HSMTAB %08X %08X -> estado %X (vt=%X m0=%X)", x, y, R32(e + 8) + 0x567530, R32(R32(e + 8) + 0x567530), R32(R32(R32(e + 8) + 0x567530))); } }
        }
        {   /*DIAG: cambios del modo/controlador de transición (4D4604, 4D4608, ses+240, ctrl +65/66/67/69)*/
            static uint32_t pv[5] = {0xFFFFFFFFu, 0, 0, 0, 0}; static int nc; uint32_t v[5] = { R32(0x4D4604), R32(0x4D4608), R32(0x4D43C8 + 0x240), (uint32_t)*(uint8_t *)P(0x5502F0 + 0x65) | (uint32_t)*(uint8_t *)P(0x5502F0 + 0x66) << 8 | (uint32_t)*(uint8_t *)P(0x5502F0 + 0x67) << 16, (uint32_t)*(uint8_t *)P(0x5502F0 + 0x69) }; int q, d = 0;
            for (q = 0; q < 5; q++) if (v[q] != pv[q]) d = 1;
            if (d && nc++ < 400) { boot_log("CAMBIOCTL t=%llu 4604=%X 4608=%X ses240=%X flags656667=%06X ctrl69=%X hsm=%X", ahora / 1000u, v[0], v[1], v[2], v[3], v[4], R32(0x567534)); { extern void xk_print_ult(const char *); xk_print_ult("cambioctl"); } for (q = 0; q < 5; q++) pv[q] = v[q]; }
        }
        if (!sdg()) { xk_donde = 22;   /* HSM: estado de la máquina de estados del frontend (objeto 0x567530, estado actual en +4) y reloj de página */
            static uint32_t ph = 0xFFFFFFFFu, pa2 = 0xFFFFFFFFu; static int nh; uint32_t h = R32(0x567530 + 4), a2 = R32(0x557E24);
            if (nh < 300 && (h != ph || a2 != pa2)) { nh++; ph = h; pa2 = a2; { uint32_t t1 = R32(0x557E1C), t2 = R32(0x557BF8);
                boot_log("HSM t=%llu estado=%X (+0=%X +8=%X +10=%X +14=%X) 557E24=%X 557E28=%X 557E2C=%X reloj557E1C=%.3f 557BF8=%.3f", ahora / 1000u, h, h ? R32(h) : 0, h ? R32(h + 8) : 0, h ? R32(h + 0x10) : 0, h ? R32(h + 0x14) : 0, a2, R32(0x557E28), R32(0x557E2C), *(float *)&t1, *(float *)&t2); } }
        }
        { xk_donde = 23;   /* CARGA BLOQUEANTE (solo con carga_bloqueante.on): si el modo lleva >1 s en "pendiente" (0x18) y nadie lo carga (el cambio de pantalla normal lo hace el controlador de transiciones o un bucle
             * bloqueante de la página), se ejecuta aquí el mismo bucle que usa el juego: llamar a su cargador (0x15290) hasta que el modo llegue a 0x17. */
            static unsigned long long t18; static int hecho, activo; uint32_t m = R32(0x4D4604);
            { static unsigned long long ud; if (ahora - ud > 5000000ull) { ud = ahora; boot_log("CTRLDBG 64..69=%02X %02X %02X %02X %02X %02X 411FB0=%X ses240=%X 254=%X 258=%X [254]+0..=%X %X %X %X", *(uint8_t *)P(0x5502F0 + 0x64), *(uint8_t *)P(0x5502F0 + 0x65), *(uint8_t *)P(0x5502F0 + 0x66), *(uint8_t *)P(0x5502F0 + 0x67), *(uint8_t *)P(0x5502F0 + 0x68), *(uint8_t *)P(0x5502F0 + 0x69), R32(0x411FB0), R32(0x4D43C8 + 0x240), R32(0x4D43C8 + 0x254), R32(0x4D43C8 + 0x258), R32(R32(0x4D43C8 + 0x254) ? R32(0x4D43C8 + 0x254) : 0x3F00), R32(R32(0x4D43C8 + 0x254) + 4), R32(R32(0x4D43C8 + 0x254) + 8), R32(R32(0x4D43C8 + 0x254) + 12)); /*DIAG*/ boot_log("CARGAdbg m=%X activo=%d hecho=%d t18=%llu main=%X sig=%X xmv+4C=%X +5C=%X +60=%08X +40=%X +44=%X +48=%X +50=%X", m, activo, hecho, t18 / 1000u, R32(0x4D5778), R32(0x4D4608), R32(0x4D4598 + 0x4C), R32(0x4D4598 + 0x5C), R32(0x4D4598 + 0x60), R32(0x4D4598 + 0x40), R32(0x4D4598 + 0x44), R32(0x4D4598 + 0x48), R32(0x4D4598 + 0x50)); } }
            if (R32(0x4D4608) == 0x1A) activo = 1;      /* solo tras pasar el título (pantalla 0x1A = frontend principal): durante el arranque cargan los bucles del juego */
            /* Both loading (4) and running (5) phases can need the original loader pumped here. */
            if (!activo || (m != 0x18 && m != 2) || (R32(0x4D5778) != 5 && R32(0x4D5778) != 4)) { t18 = 0; if (m == 0x17) hecho = 0; }
            else if (!hecho && cb_activo()) { if (!t18) t18 = ahora; else if (ahora - t18 > 30000000ull) {
                extern uint32_t fn_00015290(uint32_t); uint32_t sp = xb_pila_sp; int it; hecho = 1; boot_log("CARGA BLOQUEANTE: modo 0x18 sin cargador (juego=%u ctrl estado=%u, 557E24=%X)", R32(0x4D5778), *(uint8_t *)P(0x5502F0 + 0x69), R32(0x557E24));
                for (it = 0; it < 600 && R32(0x4D4604) != 0x17; it++) { fn_00015290(0x4D43C8); xb_pila_sp = sp; if (R32(0x4D4604) != 0x17) sceKernelDelayThread(8000); }
                boot_log("CARGA BLOQUEANTE: terminada tras %d llamadas, 4D4604=%X", it, R32(0x4D4604)); } }
        }
    }
    { xk_donde = 24;   /* diagnóstico: cambios del estado del gestor de ficheros del juego (objeto 0x4AF15C, estado en +4; 6 = aviso de disco) */
        static uint32_t ult = 0xFFFFFFFFu; uint32_t g = R32(0x4AF15C), st = g ? R32(g + 4) : 0xFFFFFFFEu;
        if (st != ult && ult != 0xFFFFFFFEu) { static int n; if (n++ < 200) boot_log("DISCO estado %u -> %u (t=%llu ms, xb_cnt=%u, objeto=%X)", (unsigned)ult, (unsigned)st, (unsigned long long)ahora_ms_nuc(), (unsigned)(*(volatile uint32_t *)&xb_cnt_ref), g); }
        ult = st;
        { static unsigned long long u5; unsigned long long t5 = ahora_ms_nuc(); if (t5 - u5 >= 5000) { u5 = t5; if (xk_diag()) {   /*DIAG*/ int q_; for (q_ = 0; q_ < 8; q_++) if (xk_esp[q_].activa) { uint32_t o_ = xk_esp[q_].obj ? xk_esp[q_].arg : obj_hdr(xk_esp[q_].arg); boot_log("ESPERA hilo=%X arg=%X (%s) desde hace %llu ms; objeto=%X tipo=%u estado=%d", xk_esp[q_].tid, xk_esp[q_].arg, xk_esp[q_].obj ? "KeWait" : "NtWait", (unsigned long long)((us() - xk_esp[q_].t0) / 1000u), o_, o_ ? (unsigned)*(uint8_t *)P(o_) : 99u, o_ ? (int)R32(o_ + 4) : -1); } }   /*DIAG*/
xk_donde = 25; if (xk_diag()) { perf_volcar(); } if (xk_diag()) { extern unsigned long long xk_t_av_a, xk_t_av_v, xk_n_av; { extern uint8_t xb_mmio[]; boot_log("NVST pos=%X put=%X espera=%d flips=%u palabras=%lu malas=%lu pila=%X", nv_pos, *(uint32_t *)(xb_mmio + 0x800040), nv_flip_espera, xk_flips, nv_palabras, nv_malas, xb_pila_sp); { static unsigned long ph[2048]; int q, b, t, so; char sb[300]; so = snprintf(sb, 40, "NVMET top:"); for (t = 0; t < 8; t++) { b = -1; for (q = 0; q < 2048; q++) if (nv_hist[q] > ph[q] && (b < 0 || nv_hist[q] - ph[q] > nv_hist[b] - ph[b])) b = q; if (b < 0) break; so += snprintf(sb + so, 32, " %X:%lu", b * 4, nv_hist[b] - ph[b]); ph[b] = nv_hist[b]; } boot_log("%s", sb); for (q = 0; q < 2048; q++) ph[q] = nv_hist[q]; } } boot_log("IO lecturas=%llu bytes=%llu us=%llu av_us=%llu (audio=%llu video=%llu llamadas=%llu)", xk_n_read, xk_b_read, xk_t_read, xk_t_av, xk_t_av_a, xk_t_av_v, xk_n_av); } 
#ifdef __vita__
{ SceKernelFreeMemorySizeInfo mi_; mi_.size = sizeof mi_; if (sceKernelGetFreeMemorySize(&mi_) >= 0) boot_log("MEMLIBRE user=%d cdram=%d phycont=%d", mi_.size_user, mi_.size_cdram, mi_.size_phycont); }
#endif
 boot_log("LATIDO t=%llu ms xb_cnt=%u estado=%u flips=%u | us: salida=%llu gpu=%llu isr=%llu dorm=%llu (n=%llu) esperas=%llu trabajo=[%X:%u %X:%u %X:%u] pausas_main(<0.1,<1,<2,<5,<10,<17,<50,+ms)=%u,%u,%u,%u,%u,%u,%u,%u otras=%u,%u,%u,%u,%u,%u,%u,%u", t5, (unsigned)xb_cnt_ref, (unsigned)st, xk_flips, t_salida_us, t_nv_us, t_isr_us, t_dorm_us, n_dorm, n_wait, xk_trabajo_tid[0], xk_trabajo[0], xk_trabajo_tid[1], xk_trabajo[1], xk_trabajo_tid[2], xk_trabajo[2], xk_hist_pausa[0][0], xk_hist_pausa[0][1], xk_hist_pausa[0][2], xk_hist_pausa[0][3], xk_hist_pausa[0][4], xk_hist_pausa[0][5], xk_hist_pausa[0][6], xk_hist_pausa[0][7], xk_hist_pausa[1][0], xk_hist_pausa[1][1], xk_hist_pausa[1][2], xk_hist_pausa[1][3], xk_hist_pausa[1][4], xk_hist_pausa[1][5], xk_hist_pausa[1][6], xk_hist_pausa[1][7]); } }
    }
    { uint32_t sp = xb_pila_sp; xk_donde = 26; timer_cuerpo(); xk_donde = 27; xb_pila_sp = sp; }
    xk_en_tick = 0;
}
#else
void xk_tick_si_toca(void) {}
static unsigned long long ahora_us(void) { return 0; }
static void asegurar_hilo_temporizadores(void) {}
#endif
/* KeSetTimerEx(timer, vencimiento (LARGE_INTEGER relativo si es negativo), periodo en ms, dpc) */
uint32_t xk_KeSetTimerEx(uint32_t timer, uint32_t lo, uint32_t hi, uint32_t periodo_ms, uint32_t dpc)
{
    long long v = (long long)(((uint64_t)hi << 32) | lo);
    unsigned long long us = v < 0 ? (unsigned long long)(-v) / 10 : 0;
    int i, libre = -1;
    for (i = 0; i < XK_MAX_TIM; i++) { if (tim[i].activo && tim[i].timer == timer) { libre = i; break; } if (!tim[i].activo && libre < 0) libre = i; }
    if (libre < 0) return 0;
#ifdef XB_HOST
    boot_log("KeSetTimerEx timer=%X dpc=%X periodo=%ums rutina=%X ctx=%X", timer, dpc, periodo_ms, dpc ? R32(dpc + 0xC) : 0, dpc ? R32(dpc + 0x10) : 0);
    if (getenv("B3_WP") && (timer == 0x806388u || getenv("B3_WPI"))) { extern uint32_t xk_wp_dir; const char *e = getenv("B3_WP"); if (e) { xk_wp_dir = (uint32_t)strtoul(e, 0, 16); { extern volatile int xk_wp_rearmar; xk_wp_rearmar = 1; } { extern volatile uint32_t *xb_watch_p; extern uint32_t xb_watch_v; xb_watch_v = R32(xk_wp_dir); xb_watch_p = (volatile uint32_t *)((uintptr_t)xb_base + xk_wp_dir); } } }
    if (timer == 0x806388u) { uint32_t q; for (q = dpc & ~15u; q > 0x800000u; q -= 16) if (R32(q + 4) == 0x5842594Bu) { boot_log("bloque xespacio previo: hdr=%X tam=%X (datos %X..%X) dpc=%X", q, R32(q), q + 16, q + R32(q), dpc); break; } }
#endif
    { static unsigned nts; if (nts++ < 60) boot_log("KeSetTimerEx #%u timer=%X dpc=%X periodo=%ums rutina=%X ctx=%X us=%llu", nts, timer, dpc, periodo_ms, dpc ? R32(dpc + 0xC) : 0, dpc ? R32(dpc + 0x10) : 0, us); }
    if (dpc && R32(dpc + 0xC) == 0x341F61u) { boot_log("XNET: temporizador periódico de la pila de red omitido (la Vita no emula la tarjeta de red)"); return 0; }      /* DIAG prueba: el DPC lento de XNet (fn_00341F61) recorre colas con retrollamadas basura al empezar la carrera */
    R32(timer + 4) = 0;
    tim[libre].activo = 1; tim[libre].timer = timer; tim[libre].dpc = dpc;
    tim[libre].vence_us = ahora_us() + us; tim[libre].periodo_us = (unsigned long long)periodo_ms * 1000ull;
    asegurar_hilo_temporizadores();
    return 0;
}
uint32_t xk_KeSetTimer(uint32_t timer, uint32_t lo, uint32_t hi, uint32_t dpc) { return xk_KeSetTimerEx(timer, lo, hi, 0, dpc); }
uint32_t xk_KeCancelTimer(uint32_t timer)
{
    int i;
    { static unsigned nct; if (nct++ < 60) boot_log("KeCancelTimer #%u timer=%X", nct, timer); }
    for (i = 0; i < XK_MAX_TIM; i++) if (tim[i].activo && tim[i].timer == timer) { tim[i].activo = 0; return 1; }
    return 0;
}
/* interrupciones: de momento solo se registran (la GPU simulada no las genera todavía) */
uint32_t xk_HalGetInterruptVector(uint32_t nivel, uint32_t pirql) { if (pirql) R32(pirql) = nivel; return 0x30u + nivel; }
uint32_t xk_KeInitializeInterrupt(uint32_t in, uint32_t rutina, uint32_t ctx, uint32_t vector, uint32_t irql, uint32_t modo, uint32_t compartida)
{
    memset(P(in), 0, 0x20);
    R32(in + 4) = rutina; R32(in + 8) = ctx; R32(in + 0xC) = vector;
    (void)irql; (void)modo; (void)compartida;
    return 0;
}
uint32_t xk_KeConnectInterrupt(uint32_t in)
{
    if (R32(in + 0xC) == 0x33u) { isr_obj = in; isr_ctx_fijo = 0; }      /* solo la GPU (IRQ 3): la NIC, el audio, etc. no tienen quien las dispare aquí */
    else boot_log("KeConnectInterrupt: vector %X (no es la GPU) ignorado", R32(in + 0xC));
    asegurar_hilo_temporizadores();
    return 1;
}
/* KeInsertQueueDpc(dpc, arg1, arg2): el DPC se ejecuta enseguida (sin planificador de DPC) */
uint32_t xk_KeInsertQueueDpc(uint32_t dpc, uint32_t a1, uint32_t a2)
{
    uint32_t rutina = R32(dpc + 0xC);
    { static unsigned c_; if (++c_ <= 5) boot_log("KeInsertQueueDpc(%X): rutina %X ctx %X", dpc, rutina, R32(dpc + 0x10)); }
    if (rutina) ((void (*)(uint32_t, uint32_t, uint32_t, uint32_t))xb_fn_dir(rutina))(dpc, R32(dpc + 0x10), a1, a2);
    return 1;
}
uint32_t xk_HalRegisterShutdownNotification(uint32_t reg, uint32_t alta) { (void)reg; (void)alta; return 0; }
uint32_t xk_KeQueryBasePriorityThread(uint32_t hilo) { (void)hilo; return 0; }
uint32_t xk_KeSetBasePriorityThread(uint32_t hilo, uint32_t inc) { (void)hilo; (void)inc; return 0; }
/* ---- memoria: consultas ---- */
uint32_t xk_MmGetPhysicalAddress(uint32_t dir) { return dir & 0x03FFFFFFu; }       /* la RAM física es el espejo de las direcciones virtuales */
uint32_t xk_MmQueryAllocationSize(uint32_t dir) { return xespacio_tam(dir); }
/* MM_STATISTICS: antes sin implementar (devolvía 0 sin escribir nada): quien la consultaba (D3D / gestor de memoria) leía basura de su pila, p. ej. los decimales 1.0, 1.0625..., y construía listas de bloques libres con extremos imposibles (0x3F87FFF8) */
uint32_t xk_MmQueryStatistics(uint32_t pe)
{
    uint32_t total = 0x4000u, libre = xespacio_libre() / 0x1000u, usado, i;
    if (pe < 0x10000u || pe >= 0x03FFFFC0u) return 0xC000000Du;
    if (libre > total) libre = total;
    usado = total - libre;
    for (i = 4; i < 0x24; i += 4) *(uint32_t *)xb_ptr(pe + i) = 0;
    *(uint32_t *)xb_ptr(pe + 0x04) = total;                 /* TotalPhysicalPages */
    *(uint32_t *)xb_ptr(pe + 0x08) = libre;                 /* AvailablePages */
    *(uint32_t *)xb_ptr(pe + 0x0C) = usado * 0x1000u;       /* VirtualMemoryBytesCommitted */
    *(uint32_t *)xb_ptr(pe + 0x10) = 0x80000000u;           /* VirtualMemoryBytesReserved */
    *(uint32_t *)xb_ptr(pe + 0x18) = 0x100u;                /* PoolPagesCommitted */
    *(uint32_t *)xb_ptr(pe + 0x1C) = 0x20u;                 /* StackPagesCommitted */
    *(uint32_t *)xb_ptr(pe + 0x20) = 0x400u;                /* ImagePagesCommitted */
    return 0;
}
uint32_t xk_ExQueryPoolBlockSize(uint32_t dir) { return xespacio_tam(dir); }
uint32_t xk_KeStallExecutionProcessor(uint32_t us) { (void)us; return 0; }
uint32_t xk_NtClose(uint32_t h)
{
    int i = H2I(h);
    if (h >= 0x5000u && h < OBJ_H(XK_MAX_OBJ)) { int k = (int)((h - 0x5000u) / 4u); if (obj[k].uso) { xespacio_free(obj[k].hdr); obj[k].uso = 0; } return 0; }
    if (i >= 0 && i < XK_MAX_H && ftab[i].uso) { if (ftab[i].f) fclose(ftab[i].f); ftab[i].uso = 0; }
    return 0;
}
/* últimas lecturas de ficheros .xwb (búfer del juego, tamaño, posición en el fichero, ruta del anfitrión): el decodificador WMA abre la canción directamente del disco */
static struct { uint32_t buf, n; long pos; char ruta[256]; } xk_lect[16]; static unsigned xk_lect_i;
int xk_origen_lectura(uint32_t buf, char *ruta, int cap, long *pos)
{
    int k; buf &= 0x0FFFFFFFu;
    for (k = 1; k <= 16; k++) { unsigned j = (xk_lect_i - (unsigned)k) & 15u;
        if (xk_lect[j].n && buf >= xk_lect[j].buf && buf < xk_lect[j].buf + xk_lect[j].n) { strncpy(ruta, xk_lect[j].ruta, (size_t)cap - 1); ruta[cap - 1] = 0; *pos = xk_lect[j].pos + (long)(buf - xk_lect[j].buf); return 1; } }
    return 0;
}
/* NtReadFile(h, evento, apc, apcctx, &iosb, búfer, longitud, &desplazamiento) */
/* (15-nov) Lectura de fichero sin el candado del juego: los hilos de carga/streaming del juego leían de la tarjeta con el candado tomado y el hilo principal se quedaba
 * parado lo que durase la lectura (parones de hasta 0,5 s en cualquier fase del fotograma). En la Xbox esas lecturas no detienen a los demás hilos. El principal no lo suelta
 * (nadie más lo necesita mientras él espera su propia lectura y evita traspasos). lectura_con_gil.on vuelve a lo anterior. */
/* (15-nov tarde) Con la lectura fuera del candado, el par «colocar posición + leer» de un mismo fichero dejó de ser atómico: dos hilos que leen el MISMO manejador
 * (el streaming de la pista usa uno solo con desplazamientos explícitos) podían moverse la posición entre sí y cargar datos de otro sitio (mundo sin dibujar en
 * algunas carreras). xk_fich_ocup[i] se toma antes del fseek y se suelta al terminar el fread. */
static volatile int xk_fich_ocup[XK_MAX_H];
static size_t xk_leer_sin_gil(void *dst, size_t n, FILE *f, volatile int *ocup, unsigned long long *io_us, int track_stream)
{
    unsigned long long start;
#ifdef __vita__
    static int con_ = -1; size_t r; uint32_t sp;
    if (con_ < 0) { con_ = xk_bandera("ux0:data/burnout3/lectura_con_gil.on"); }
    if (con_ || xk_tid() == xk_tid_principal) {
        start = us();
        r = fread(dst, 1, n, f);
        *io_us = us() - start;
        if (ocup) __sync_lock_release(ocup);
        return r;
    }
    const int in_race = R32(0x567534u) == 0x567560u;
    const int needs_handoff = track_stream || in_race;
    if (track_stream) xk_stream_tid = xk_tid();
    sp = xb_pila_sp; gil_dueno = 0; sceKernelUnlockMutex(gil, 1);
    start = us();
    r = fread(dst, 1, n, f);
    *io_us = us() - start;
    if (ocup) __sync_lock_release(ocup);      /* el fichero queda libre ANTES de volver a pedir el candado (quien espere el fichero lo tiene tomado) */
    const uint32_t owner_at_wait = gil_dueno;
    const uint32_t main_before = __atomic_load_n(&gil_acquires_main, __ATOMIC_RELAXED);
    const uint32_t aux_before = __atomic_load_n(&gil_acquires_aux, __ATOMIC_RELAXED);
    const unsigned long long wait_start = us();
    if (needs_handoff)
        __atomic_add_fetch(&gil_stream_ready, 1u, __ATOMIC_RELEASE);
    gil_lock(); xb_pila_sp = sp;
    if (needs_handoff)
        __atomic_sub_fetch(&gil_stream_ready, 1u, __ATOMIC_RELEASE);
    const unsigned long long wait_us = us() - wait_start;
    if (track_stream) {
        static unsigned reads, over50, over250;
        static unsigned long long maximum;
        if (wait_us > maximum) maximum = wait_us;
        if (wait_us >= 50000ull) ++over50;
        if (wait_us >= 250000ull) ++over250;
        if (++reads == 32) {
            boot_log("STREAMGIL/32 max_wait_us=%llu over50=%u over250=%u",
                     maximum, over50, over250);
            reads = over50 = over250 = 0;
            maximum = 0;
        }
    }
    if (in_race) {
        static unsigned reads, over50, over250;
        static unsigned long long maximum;
        if (wait_us > maximum) maximum = wait_us;
        if (wait_us >= 50000ull) ++over50;
        if (wait_us >= 250000ull) ++over250;
        if (++reads == 32) {
            boot_log("RACEGIL/32 max_wait_us=%llu over50=%u over250=%u",
                     maximum, over50, over250);
            reads = over50 = over250 = 0;
            maximum = 0;
        }
    }
    if (wait_us >= 50000ull) {
        static unsigned reports;
        if (reports++ < 120)
            boot_log("READGIL waiter=%X initial_owner=%X wait_us=%llu io_us=%llu bytes=%u main_turns=%u aux_turns=%u",
                     xk_tid(), owner_at_wait, wait_us, *io_us, (unsigned)r,
                     __atomic_load_n(&gil_acquires_main, __ATOMIC_RELAXED) - main_before,
                     __atomic_load_n(&gil_acquires_aux, __ATOMIC_RELAXED) - aux_before - 1u);
    }
    return r;
#else
    (void)ocup;
    (void)track_stream;
    start = us();
    size_t r = fread(dst, 1, n, f);
    *io_us = us() - start;
    return r;
#endif
}
uint32_t xk_NtReadFile(uint32_t h, uint32_t ev, uint32_t apc, uint32_t ctx, uint32_t pio, uint32_t buf, uint32_t n, uint32_t poff)
{
    int i = H2I(h); size_t r;
    if (buf < 0x00010000u && n >= 0x20) { static unsigned nbs; if (nbs++ < 20) { char ab[400]; extern void xk_anillo_txt3(int, char *, int, int, int); ab[0] = 0; { extern void xk_anillo_actual(char *, int, int); xk_anillo_actual(ab, 400, 24); } boot_log("DIAGREAD destino bajo: [%s] buf=%X n=%X off=%X | %s", (i >= 0 && i < XK_MAX_H) ? ftab[i].nt : "?", buf, n, poff ? R32(poff) : 0, ab); } }   /*DIAG*/
    if (buf >= 0x00010000u && buf < 0x00800000u && n >= 0x20) { static unsigned nbr; if (nbr++ < 20) boot_log("NtReadFile A DATOS DEL JUEGO: [%s] buf=%X n=%X off=%X", (i >= 0 && i < XK_MAX_H) ? ftab[i].nt : "?", buf, n, poff ? R32(poff) : 0); }
    if (i >= 0 && i < XK_MAX_H && strstr(ftab[i].nt, ".xmv")) boot_log("READ XMV h=%X buf=%X n=%X off=%X ev=%X apc=%X", h, buf, n, poff ? R32(poff) : 0, ev, apc);
    { static unsigned nr; if (nr == 5000) { extern void xk_bt_aqui(void); xk_bt_aqui(); }
    { static struct { char nt[64]; unsigned n; unsigned long bytes; } pf[96]; static unsigned lastp; int q, f = -1; if (i >= 0 && i < XK_MAX_H) { for (q = 0; q < 96; q++) if (pf[q].nt[0] && !strncmp(pf[q].nt, ftab[i].nt, 63)) { f = q; break; } if (f < 0) for (q = 0; q < 96; q++) if (!pf[q].nt[0]) { strncpy(pf[q].nt, ftab[i].nt, 63); f = q; break; } if (f >= 0) { pf[f].n++; pf[f].bytes += n; } } if (++lastp % 400 == 0) { for (q = 0; q < 96; q++) if (pf[q].nt[0] && !strstr(pf[q].nt, ".bum")) boot_log("READS %s: %u lecturas, %lu bytes", pf[q].nt, pf[q].n, pf[q].bytes); } }
    if (++nr > 5000 && nr < 5012) boot_log("NtReadFile#%u [%s dir=%d f=%p] h=%X buf=%X n=%X poff=%X off=%X ev=%X apc=%X pio=%X", nr, (i >= 0 && i < XK_MAX_H) ? ftab[i].nt : "?", (i >= 0 && i < XK_MAX_H) ? ftab[i].dir : -1, (i >= 0 && i < XK_MAX_H) ? (void *)ftab[i].f : 0, h, buf, n, poff, poff ? R32(poff) : 0, ev, apc, pio); }
    if (i >= 0 && i < XK_MAX_H && ftab[i].uso && !ftab[i].f && ftab[i].dir && !strcmp(ftab[i].nt, "\\Device\\Harddisk0\\partition0")) {
        /* disco crudo (partición 0): sectores de configuración de red de la HDD (sector >= 8): firma 0x79132568, versión 1, pie 0xAA550000
         * y suma de verificación (suma de palabras con acarreo cíclico, negada) válidos y el resto a cero = configuración por defecto */
        uint32_t off = (poff && !(R32(poff) == 0xFFFFFFFFu && R32(poff + 4) == 0xFFFFFFFFu)) ? R32(poff) : 0, k;
        memset(P(buf), 0, n);
        for (k = 0; k + 0x200 <= n; k += 0x200) {
            if (((off + k) >> 9) >= 8) {
                uint32_t *w = (uint32_t *)P(buf + k), j; uint64_t acc = 0;
                w[0] = 0x79132568u; w[1] = 1; w[2] = 1; w[127] = 0xAA550000u; w[126] = 0;
                for (j = 0; j < 128; j++) acc += w[j];
                acc = (acc & 0xFFFFFFFFu) + (acc >> 32); acc = (acc & 0xFFFFFFFFu) + (acc >> 32);
                w[126] = ~(uint32_t)acc;
            }
        }
        iosb(pio, 0, n); return 0;
    }
    if (i < 0 || i >= XK_MAX_H || !ftab[i].uso || !ftab[i].f) { iosb(pio, 0xC0000008u, 0); return 0xC0000008u; }
    if ((uint64_t)(buf & 0x0FFFFFFFu) + n > 0x4000000u) { boot_log("NtReadFile: buffer fuera de rango"); iosb(pio, 0xC0000005u, 0); return 0xC0000005u; }
#ifdef __vita__
    { unsigned ne_ = 0; while (__sync_lock_test_and_set(&xk_fich_ocup[i], 1)) { sceKernelDelayThread(200); if (++ne_ == 1) { static unsigned nl_; if (nl_++ < 20) boot_log("LECTURA: dos hilos sobre el mismo fichero [%s] (espera)", ftab[i].nt); } } }
#endif
#ifdef __vita__
    {   /* (14-dic) streamed.dat (tramos de la pista, ~6 MB) entero en RAM: se lee de la tarjeta una vez, fuera de la carrera, y después
         * cada lectura del juego es una copia de memoria (antes, lecturas de la tarjeta durante la carrera). streamed_tarjeta.on lo desactiva */
        static int on_ = -1; static char ruta_[256]; static uint8_t *d_; static long n_; static SceUID uid_ = -1;
        if (on_ < 0) { SceIoStat st_; on_ = sceIoGetstat("ux0:data/burnout3/streamed_tarjeta.on", &st_) < 0; }
        if (on_ && strstr(ftab[i].nt, "streamed.dat")) {
            if (strcmp(ruta_, ftab[i].ruta) && R32(0x567534u) != 0x567560u) {      /* otra pista: se carga (no en plena carrera) */
                SceIoStat st_; SceUID fd_;
                if (uid_ >= 0) { sceKernelFreeMemBlock(uid_); uid_ = -1; d_ = 0; n_ = 0; } ruta_[0] = 0;
                if (sceIoGetstat(ftab[i].ruta, &st_) >= 0 && st_.st_size > 0 && st_.st_size < (64 << 20) && (fd_ = sceIoOpen(ftab[i].ruta, SCE_O_RDONLY, 0)) >= 0) {
                    long tam_ = (long)st_.st_size; unsigned long long t0_ = us();
                    uid_ = sceKernelAllocMemBlock("b3_streamed", SCE_KERNEL_MEMBLOCK_TYPE_USER_RW, (SceSize)((tam_ + 0xFFFFF) & ~0xFFFFF), NULL);
                    if (uid_ >= 0 && sceKernelGetMemBlockBase(uid_, (void **)&d_) >= 0) {
                        long h_ = 0; int k_;
                        while (h_ < tam_ && (k_ = sceIoRead(fd_, d_ + h_, (SceSize)(tam_ - h_ > (1 << 20) ? (1 << 20) : tam_ - h_))) > 0) h_ += k_;
                        if (h_ == tam_) { n_ = tam_; snprintf(ruta_, sizeof ruta_, "%s", ftab[i].ruta); boot_log("STREAMED en RAM: %s %ld KB en %llu ms", ruta_, n_ >> 10, (us() - t0_) / 1000ull); }
                        else { sceKernelFreeMemBlock(uid_); uid_ = -1; d_ = 0; }
                    } else if (uid_ >= 0) { sceKernelFreeMemBlock(uid_); uid_ = -1; d_ = 0; }
                    sceIoClose(fd_);
                }
            }
            if (d_ && !strcmp(ruta_, ftab[i].ruta)) {
                if (xk_tid() != xk_tid_principal) xk_stream_tid = xk_tid();      /* (18-dic) el hilo de tramos se marcaba solo en las lecturas de la tarjeta
                    (xk_leer_sin_gil): desde el 14-dic, con streamed.dat en RAM, perdía su tajada propia y la cesión tras 200 ms de espera, y los tramos
                    llegaban tarde (parones y suelo o escenario sin dibujar al avanzar por la pista) */
                long off_ = (poff && !(R32(poff) == 0xFFFFFFFFu && R32(poff + 4) == 0xFFFFFFFFu)) ? (long)R32(poff) : ftell(ftab[i].f);
                size_t c_ = off_ >= n_ ? 0 : (size_t)(n_ - off_ < (long)n ? n_ - off_ : (long)n);
                if (c_) memcpy(P(buf), d_ + off_, c_);
                fseek(ftab[i].f, off_ + (long)c_, SEEK_SET);
                __sync_lock_release(&xk_fich_ocup[i]);
                if (c_ == 0 && n) { iosb(pio, 0xC0000011u, 0); return 0xC0000011u; }
                iosb(pio, 0, (uint32_t)c_);
                if (ev) xk_NtSetEvent(ev, 0);
                if (apc) ((void (*)(uint32_t, uint32_t, uint32_t))xb_fn_dir(apc))(ctx, pio, 0);
                return 0;
            }
        }
    }
#endif
    if (poff && !(R32(poff) == 0xFFFFFFFFu && R32(poff + 4) == 0xFFFFFFFFu)) fseek(ftab[i].f, (long)R32(poff), SEEK_SET);
    if ((buf & 0x0FFFFFFFu) < 0x800000u) { static int nl_; if (nl_++ < 40) boot_log("DIAGREAD destino en la imagen del XBE: buf=%X n=%X ruta=%s tid=%X ev=%X apc=%X", buf, n, ftab[i].ruta, xk_tid(), ev, apc); }   /*DIAG*/
    static long xk_rd_p0; { long p0 = ftell(ftab[i].f); xk_rd_p0 = p0; unsigned long long q = us(), io_us; r = xk_leer_sin_gil(P(buf), n, ftab[i].f, &xk_fich_ocup[i], &io_us,
                           strstr(ftab[i].nt, "streamed.dat") != NULL); const unsigned long long total_us = us() - q; xk_t_read += total_us; xk_n_read++; xk_b_read += r;
      if (total_us > 50000ull) { static unsigned nl_; if (nl_++ < 120) boot_log("LECTURA lenta: %llu ms n=%X [%s] principal=%d io_us=%llu otros_us=%llu", total_us / 1000ull, n, ftab[i].nt, xk_tid() == xk_tid_principal, io_us, total_us - io_us); }
      if (r && strstr(ftab[i].nt, ".xwb")) { unsigned j = xk_lect_i++ & 15u; xk_lect[j].buf = buf & 0x0FFFFFFFu; xk_lect[j].n = (uint32_t)r; xk_lect[j].pos = p0; strncpy(xk_lect[j].ruta, ftab[i].ruta, 255); xk_lect[j].ruta[255] = 0; } }
    if (xk_diagp && r > 0x80 && i >= 0 && i < XK_MAX_H && strstr(ftab[i].nt, "streamed.dat")) { extern void xk_zona_vig_alta(uint32_t); xk_zona_vig_alta(buf & 0x0FFFFFFFu); }      /* DIAG 17-nov */
    if (i >= 0 && i < XK_MAX_H && strstr(ftab[i].nt, ".dat")) { static unsigned nd; static unsigned long tot; tot += (unsigned long)(r > 0 ? r : 0); if (nd++ < 400 || (nd % 500) == 0) boot_log("READ DAT #%u [%s] pos=%lX off=%X n=%X -> %d total=%lu buf=%X", nd, ftab[i].nt, (unsigned long)xk_rd_p0, poff ? R32(poff) : 0xFFFFFFFFu, n, (int)r, tot, buf); }
    if (i >= 0 && i < XK_MAX_H && strstr(ftab[i].nt, ".xwb")) { static unsigned nx; if (nx++ < 120) boot_log("READ XWB [%s] off=%X n=%X -> %u ev=%X apc=%X buf=%X", ftab[i].nt, poff ? R32(poff) : 0xFFFFFFFFu, n, (unsigned)r, ev, apc, buf); }
    if (r == 0 && n) { iosb(pio, 0xC0000011u, 0); return 0xC0000011u; }      /* STATUS_END_OF_FILE */
    iosb(pio, 0, (uint32_t)r);
    if (ev) xk_NtSetEvent(ev, 0);                     /* E/S solapada: la lectura ya terminó; se señala el evento */
    if (apc) ((void (*)(uint32_t, uint32_t, uint32_t))xb_fn_dir(apc))(ctx, pio, 0);      /* y se ejecuta la rutina de finalización (APC) */
    return 0;
}
uint32_t xk_NtWriteFile(uint32_t h, uint32_t ev, uint32_t apc, uint32_t ctx, uint32_t pio, uint32_t buf, uint32_t n, uint32_t poff)
{
    int i = H2I(h); size_t r;
    if (i < 0 || i >= XK_MAX_H || !ftab[i].uso || !ftab[i].f) { iosb(pio, 0xC0000008u, 0); return 0xC0000008u; }
    if (poff && !(R32(poff) == 0xFFFFFFFFu && R32(poff + 4) == 0xFFFFFFFFu)) fseek(ftab[i].f, (long)R32(poff), SEEK_SET);
    r = fwrite(P(buf), 1, n, ftab[i].f);
    iosb(pio, 0, (uint32_t)r);
    if (ev) xk_NtSetEvent(ev, 0);
    if (apc) ((void (*)(uint32_t, uint32_t, uint32_t))xb_fn_dir(apc))(ctx, pio, 0);
    return 0;
}
/* NtQueryDirectoryFile(h, evento, apc, ctx, &iosb, info, longitud, clase, máscara, reiniciar): (20-nov) enumeración real de la carpeta
 * del host, una entrada por llamada, en la FILE_DIRECTORY_INFORMATION de Xbox (nombre ANSI en +0x40). Antes devolvía siempre
 * «vacío»: el juego guardaba el perfil (u:\<partida>\SaveMeta.xbx) pero LOAD PROFILE lo mostraba como «Empty». */
/* (20-nov) fecha de modificación del fichero del host en FILETIME (100 ns desde 1601); 2015 si no se puede leer */
static uint64_t xk_ftime(const char *ruta)
{
    char r[300]; size_t l; snprintf(r, sizeof r, "%s", ruta); l = strlen(r); if (l > 1 && r[l - 1] == '/') r[l - 1] = 0;
#ifdef __vita__
    {   /* stat() de newlib en la Vita da las fechas ~55 años desplazadas: se usa la SceDateTime de sceIoGetstat */
        SceIoStat st; if (sceIoGetstat(r, &st) >= 0 && st.st_mtime.year > 1601) {
            int64_t y = st.st_mtime.year; uint32_t m = st.st_mtime.month, d = st.st_mtime.day, era, yoe, doy, doe; int64_t dias;
            y -= m <= 2; era = (uint32_t)(y / 400); yoe = (uint32_t)(y - (int64_t)era * 400);
            doy = (153 * (m > 2 ? m - 3 : m + 9) + 2) / 5 + d - 1; doe = yoe * 365 + yoe / 4 - yoe / 100 + doy;
            dias = (int64_t)era * 146097 + doe - 719468 + 134774;
            return ((uint64_t)dias * 86400ull + st.st_mtime.hour * 3600ull + st.st_mtime.minute * 60ull + st.st_mtime.second) * 10000000ull;
        }
    }
#else
    { struct stat st; if (stat(r, &st) == 0 && st.st_mtime > 0) return ((uint64_t)st.st_mtime + 11644473600ull) * 10000000ull; }
#endif
    return 0x01D0000000000000ull;
}
static void xk_ftime4(uint32_t dst, const char *ruta) { uint64_t f = xk_ftime(ruta); int k; for (k = 0; k < 4; k++) { R32(dst + 8u * k) = (uint32_t)f; R32(dst + 8u * k + 4u) = (uint32_t)(f >> 32); } }
static int xk_comodin(const char *p, const char *s)
{
    if (!*p) return !*s;
    if (*p == '*') { for (;; s++) { if (xk_comodin(p + 1, s)) return 1; if (!*s) return 0; } }
    if (!*s) return 0;
    if (*p != '?' && tolower((unsigned char)*p) != tolower((unsigned char)*s)) return 0;
    return xk_comodin(p + 1, s + 1);
}
static int xk_dir_entrada(const char *ruta, const char *patron, int k, char *nombre, size_t max, int *esdir, uint64_t *tam)
{
    int n = 0, hallado = 0;
#ifdef __vita__
    SceUID d = sceIoDopen(ruta); SceIoDirent e;
    if (d < 0) return 0;
    memset(&e, 0, sizeof e);
    while (sceIoDread(d, &e) > 0) {
        if (!strcmp(e.d_name, ".") || !strcmp(e.d_name, "..") || (patron[0] && !xk_comodin(patron, e.d_name))) { memset(&e, 0, sizeof e); continue; }
        if (n++ == k) { snprintf(nombre, max, "%s", e.d_name); *esdir = SCE_S_ISDIR(e.d_stat.st_mode); *tam = *esdir ? 0 : (uint64_t)e.d_stat.st_size; hallado = 1; break; }
        memset(&e, 0, sizeof e);
    }
    sceIoDclose(d);
#else
    DIR *d = opendir(ruta); struct dirent *e;
    if (!d) return 0;
    while ((e = readdir(d)) != NULL) {
        if (!strcmp(e->d_name, ".") || !strcmp(e->d_name, "..") || (patron[0] && !xk_comodin(patron, e->d_name))) continue;
        if (n++ == k) { char c[600]; struct stat st; snprintf(nombre, max, "%s", e->d_name); snprintf(c, sizeof c, "%s/%s", ruta, e->d_name);
            *esdir = stat(c, &st) == 0 && S_ISDIR(st.st_mode); *tam = *esdir ? 0 : (uint64_t)st.st_size; hallado = 1; break; }
    }
    closedir(d);
#endif
    return hallado;
}
uint32_t xk_NtQueryDirectoryFile(uint32_t h, uint32_t ev, uint32_t apc, uint32_t ctx, uint32_t pio, uint32_t info, uint32_t n, uint32_t clase, uint32_t nombre, uint32_t reiniciar)
{
    int i = H2I(h), esdir = 0; char ruta[300], nom[256]; uint64_t tam = 0; size_t l; uint32_t st;
    (void)apc; (void)ctx; (void)clase;
    if (i < 0 || i >= XK_MAX_H || !ftab[i].uso) { iosb(pio, 0xC0000008u, 0); return 0xC0000008u; }
    if (nombre) { char m[160]; cadena_nt(nombre, m, sizeof m); snprintf(ftab[i].patron, sizeof ftab[i].patron, "%s", m); ftab[i].dpos = 0; }
    if (reiniciar & 0xFFu) ftab[i].dpos = 0;
    if (!strcmp(ftab[i].patron, "*.*")) ftab[i].patron[0] = '*', ftab[i].patron[1] = 0;
    snprintf(ruta, sizeof ruta, "%s", ftab[i].ruta); l = strlen(ruta); if (l > 1 && ruta[l - 1] == '/') ruta[l - 1] = 0;
    if (!xk_dir_entrada(ruta, ftab[i].patron, ftab[i].dpos, nom, sizeof nom, &esdir, &tam)) {
        st = ftab[i].dpos == 0 && nombre ? 0xC000000Fu : 0x80000006u;          /* sin coincidencias: NO_SUCH_FILE; fin: NO_MORE_FILES */
        { static unsigned nl_; if (nl_++ < 30) boot_log("NtQueryDirectoryFile [%s] patrón '%s' #%d: fin (%X)", ftab[i].nt, ftab[i].patron, ftab[i].dpos, st); }
        iosb(pio, st, 0); if (ev) xk_NtSetEvent(ev, 0); return st;
    }
    l = strlen(nom);
    if (n < 0x40u + l) { iosb(pio, 0x80000005u, 0); if (ev) xk_NtSetEvent(ev, 0); return 0x80000005u; }   /* BUFFER_OVERFLOW */
    {   uint8_t *o = (uint8_t *)P(info); uint64_t ft; char c_[600]; snprintf(c_, sizeof c_, "%s/%s", ruta, nom); ft = xk_ftime(c_);   /* fecha real del fichero */
        memset(o, 0, 0x40);
        memcpy(o + 0x08, &ft, 8); memcpy(o + 0x10, &ft, 8); memcpy(o + 0x18, &ft, 8); memcpy(o + 0x20, &ft, 8);
        memcpy(o + 0x28, &tam, 8); { uint64_t al = (tam + 0x3FFFu) & ~0x3FFFull; memcpy(o + 0x30, &al, 8); }
        *(uint32_t *)(o + 0x38) = esdir ? 0x10u : 0x80u;
        *(uint32_t *)(o + 0x3C) = (uint32_t)l;
        memcpy(o + 0x40, nom, l);
    }
    { static unsigned nl_; if (nl_++ < 30) boot_log("NtQueryDirectoryFile [%s] patrón '%s' #%d: '%s' %s %llu", ftab[i].nt, ftab[i].patron, ftab[i].dpos, nom, esdir ? "dir" : "fich", (unsigned long long)tam); }
    ftab[i].dpos++;
    iosb(pio, 0, 0x40u + (uint32_t)l);
    if (ev) xk_NtSetEvent(ev, 0);
    return 0;
}
/* NtQueryInformationFile(h, &iosb, info, longitud, clase) */
uint32_t xk_NtQueryInformationFile(uint32_t h, uint32_t pio, uint32_t info, uint32_t n, uint32_t clase)
{
    int i = H2I(h);
    if (i < 0 || i >= XK_MAX_H || !ftab[i].uso) { iosb(pio, 0xC0000008u, 0); return 0xC0000008u; }
    if (clase == 5) {                                          /* FileStandardInformation */
        long sz = 0;
        if (ftab[i].f) { long p = ftell(ftab[i].f); fseek(ftab[i].f, 0, SEEK_END); sz = ftell(ftab[i].f); fseek(ftab[i].f, p, SEEK_SET); }
        memset(P(info), 0, 24);
        R32(info) = (uint32_t)((sz + 2047) & ~2047); R32(info + 8) = (uint32_t)sz; R32(info + 16) = 1; *(uint8_t *)P(info + 21) = (uint8_t)ftab[i].dir;
        iosb(pio, 0, 24);
    } else if (clase == 34) {                                  /* FileNetworkOpenInformation: 4 tiempos, asignado, tamaño, atributos */
        long sz = 0;
        if (ftab[i].f) { long p = ftell(ftab[i].f); fseek(ftab[i].f, 0, SEEK_END); sz = ftell(ftab[i].f); fseek(ftab[i].f, p, SEEK_SET); }
        memset(P(info), 0, 56); xk_ftime4(info, ftab[i].ruta);
        R32(info + 32) = (uint32_t)((sz + 2047) & ~2047); R32(info + 40) = (uint32_t)sz;
        R32(info + 48) = ftab[i].dir ? 0x10u : 0x80u;
        iosb(pio, 0, 56);
    } else if (clase == 14) {                                  /* FilePositionInformation */
        memset(P(info), 0, 8);
        if (ftab[i].f) R32(info) = (uint32_t)ftell(ftab[i].f);
        iosb(pio, 0, 8);
    } else if (clase == 4) {                                   /* FileBasicInformation: 4 tiempos (fecha del fichero), atributos */
        memset(P(info), 0, 36); xk_ftime4(info, ftab[i].ruta);
        R32(info + 32) = ftab[i].dir ? 0x10u : 0x80u;
        iosb(pio, 0, 36);
    } else { iosb(pio, 0xC0000003u, 0); return 0xC0000003u; }  /* STATUS_INVALID_INFO_CLASS */
    return 0;
}
uint32_t xk_NtSetInformationFile(uint32_t h, uint32_t pio, uint32_t info, uint32_t n, uint32_t clase)
{
    int i = H2I(h);
    (void)n;
    if (i < 0 || i >= XK_MAX_H || !ftab[i].uso) return 0xC0000008u;
    { static unsigned nr; if (clase == 14 && nr++ < 4) boot_log("SETPOS ra=%X h=%X pos=%X", (unsigned)(uintptr_t)__builtin_return_address(0), h, R32(info)); }
    if (xk_diagp && clase == 14 && i >= 0 && strstr(ftab[i].nt, "streamed.dat")) { static unsigned nsd; if (nsd++ < 3000) boot_log("SEEK DAT [%s] -> %X tid=%X", ftab[i].nt, R32(info), (unsigned)xk_tid()); }      /* DIAG 17-nov */
    { static unsigned ns; if (clase == 14 && (++ns % 500) == 1) { char rb[600]; int q, o = 0; boot_log("NtSetInfo pos h=%X [%s] -> %X (clase %u) #%u tid=%X", h, ftab[i].nt, R32(info), clase, ns, (unsigned)xk_tid()); for (q = 1; q <= 40 && o < 560; q++) o += snprintf(rb + o, 14, "%X ", (unsigned)xb_anillo_p[(*xb_ai_p - q) & 1023u]); rb[o] = 0; boot_log("SEEKRING %s", rb); } }
    if (clase == 14 && ftab[i].f) fseek(ftab[i].f, (long)R32(info), SEEK_SET);
    iosb(pio, 0, 0);
    return 0;
}
/* NtQueryVolumeInformationFile(h, &iosb, info, longitud, clase) */
uint32_t xk_NtQueryVolumeInformationFile(uint32_t h, uint32_t pio, uint32_t info, uint32_t n, uint32_t clase)
{
    (void)h;
    boot_log("DBG NtQueryVolumeInformationFile h=%08X io=%08X info=%08X n=%u clase=%u", h, pio, info, n, clase);
    memset(P(info), 0, n > 64 ? 64 : n);
    if (clase == 3) {                                          /* FileFsSizeInformation */
        R32(info) = 0x100000; R32(info + 8) = 0x80000; R32(info + 16) = 32; R32(info + 20) = 512;
    } else if (clase == 4) {                                   /* FileFsDeviceInformation: tipo, características */
        R32(info) = 2; R32(info + 4) = 0;
    } else if (clase == 1) {                                   /* FileFsVolumeInformation */
        R32(info + 12) = 0;
    }
    iosb(pio, 0, n);
    return 0;
}
/* NtQueryFullAttributesFile(&attr, &info): ¿existe? FILE_NETWORK_OPEN_INFORMATION de 56 bytes */
uint32_t xk_NtQueryFullAttributesFile(uint32_t pattr, uint32_t info)
{
    char nt[160], host[300]; FILE *f; long sz = 0;
    cadena_nt(R32(pattr + 4), nt, sizeof nt);
    nt_a_host(nt, host, sizeof host);
    f = fopen(host, "rb");
    if (!f) return 0xC0000034u;
    fseek(f, 0, SEEK_END); sz = ftell(f); fclose(f);
    memset(P(info), 0, 56);
    R32(info + 32) = (uint32_t)sz; R32(info + 24) = (uint32_t)sz; R32(info + 48) = 0x80u;
    return 0;
}

/* ---- vídeo: AvSendTVEncoderOption(base, opción, parámetro, &resultado). Opción 6 = capacidades AV: estándar PAL-I (0x300)
 * y refresco de 50 y 60 Hz (0xC00000); sin cable HD (byte bajo != 4) ni 16:9. D3D lista los modos según esto. ---- */
uint32_t xk_AvSendTVEncoderOption(uint32_t base, uint32_t opcion, uint32_t param, uint32_t pres)
{
    (void)base; (void)param;
    if (opcion == 6 && pres) {
        uint32_t cap = 0x00C00300u;
#ifdef __vita__
        { static int pan = -1; if (pan < 0) { SceIoStat st; pan = sceIoGetstat("ux0:data/burnout3/cuatro_tres.on", &st) < 0; } if (pan) cap |= 0x00010000u; }     /* el D3D lista los modos panorámicos (640x480 con la bandera 0x10) solo si las capacidades AV incluyen 0x10000 */
#else
        if (getenv("B3_WIDE")) cap |= 0x00010000u;
#endif
        R32(pres) = cap;
    }
    if (opcion == 0xF && pres) R32(pres) = (uint32_t)((ahora_us() / 20000u) & 1u);      /* AV_OPTION_GUESS_FIELD: campo que muestra el codificador (50 Hz); D3D cuenta los campos con él */
    return 0;
}

/* AvSetDisplayMode(base, paso, modo, formato, pitch, búfer de vídeo): el búfer que se muestra */
uint32_t xk_fb_dir, xk_fb_pitch, xk_fb_modo;
uint32_t xk_AvSetDisplayMode(uint32_t base, uint32_t paso, uint32_t modo, uint32_t formato, uint32_t pitch, uint32_t fb)
{
    (void)base; (void)paso;
    xk_fb_dir = fb & 0x03FFFFFFu; xk_fb_pitch = pitch; xk_fb_modo = modo;
    boot_log("AvSetDisplayMode modo=%X formato=%X pitch=%X fb=%X", modo, formato, pitch, fb);
    return 0;
}

/* ---- configuración no volátil (EEPROM): ExQueryNonVolatileSetting(índice, &tipo, &valor, longitud, &resultado) ---- */
uint32_t xk_ExQueryNonVolatileSetting(uint32_t idx, uint32_t ptipo, uint32_t pvalor, uint32_t n, uint32_t pres)
{
    uint32_t v = 0;
#ifdef XB_HOST
    if (idx == 8) { extern int backtrace(void **, int); extern void backtrace_symbols_fd(void *const *, int, int); void *bt[12]; int k = backtrace(bt, 12); fprintf(stderr, "[b3boot] XC_VIDEO_FLAGS pedido por:\n"); backtrace_symbols_fd(bt, k, 2); }
#endif
    switch (idx) {
    case 0x7: v = 1; break;                 /* XC_LANGUAGE: inglés */
    case 0x8: {                             /* XC_VIDEO_FLAGS: 0x00010000 = panorámico 16:9 (ux0:data/burnout3/panoramico.on) */
#ifdef __vita__
        static int pan = -1; if (pan < 0) { SceIoStat st; pan = sceIoGetstat("ux0:data/burnout3/cuatro_tres.on", &st) < 0; boot_log("VIDEO: modo %s", pan ? "PANORAMICO 16:9" : "4:3 (cuatro_tres.on)"); }
        v = pan ? 0x00010000u : 0;
        { static int c50 = -1; if (c50 < 0) { c50 = xk_bandera("ux0:data/burnout3/cincuenta_hz.on"); boot_log("VIDEO: %s", c50 ? "50 Hz (cincuenta_hz.on)" : "PAL60 (60 Hz)"); } if (!c50) v |= 0x00400000u; }   /* XC_VIDEO_FLAGS bit PAL60: el juego usa paso de 1/60 s, que es el ritmo al que bloqueamos el vblank */
#else
        v = getenv("B3_WIDE") ? 0x00010000u : 0;
        if (!getenv("B3_50HZ")) v |= 0x00400000u;
#endif
        } break;
    case 0x103: v = 4; break;               /* XC_FACTORY_GAME_REGION: PAL */
    case 0x104: v = 0x00800300u; break;     /* XC_FACTORY_AV_REGION: PAL-I */
    case 0x9: v = 0; break;                 /* XC_AUDIO_FLAGS */
    case 0xA: v = 0; break;                 /* XC_PARENTAL_CONTROL_GAMES */
    default: break;
    }
    if (idx == 0xFFu && pvalor && n) {      /* (28-nov) XC_MAX_OS: bloque de 256 bytes de la EEPROM (zona horaria: desfase y fechas de horario de verano). Solo se
                                             * escribían 4 bytes y GetTimeZoneInformation (1D24EA) tomaba basura de la pila como desfase: la fecha de las partidas salía
                                             * ~55 años adelantada («4/22/2082»). A cero: UTC sin horario de verano */
        memset(xb_ptr(pvalor), 0, n > 0x100u ? 0x100u : n);
        if (ptipo) R32(ptipo) = 3;          /* REG_BINARY */
        if (pres) R32(pres) = n > 0x100u ? 0x100u : n;
        return 0;
    }
    if (ptipo) R32(ptipo) = 4;              /* REG_DWORD */
    if (pvalor && n >= 4) R32(pvalor) = v;
    if (pres) R32(pres) = 4;
    return 0;
}
uint32_t xk_ExSaveNonVolatileSetting(uint32_t idx, uint32_t tipo, uint32_t pvalor, uint32_t n) { (void)idx; (void)tipo; (void)pvalor; (void)n; return 0; }
uint32_t xk_MmPersistContiguousMemory(uint32_t d, uint32_t n, uint32_t p) { (void)d; (void)n; (void)p; return 0; }

/* ---- traza de llamadas (-finstrument-functions): anillo con las últimas funciones ejecutadas ---- */
#ifdef __vita__
#define TRAZA_N 65536            /* en la Vita la memoria va justa: anillos pequeños */
#else
#define TRAZA_N 1048576
#endif
static void *traza[TRAZA_N];
static void *trazal[TRAZA_N];
static unsigned traza_i;
#ifdef XB_HOST
static int xk_traza_texto = -1; static unsigned xk_tskip;       /* en el Mac la traza completa va desactivada (el vigía basta); B3_T=1 la activa */
#else
static int xk_traza_texto = 0; static unsigned xk_tskip;
#endif
static unsigned xk_traza_n = 200000u;
#ifdef __vita__
#include <psp2/io/fcntl.h>
#define SEQ_N 4096
#define SEQ_MAX (1ul << 23)
static uint32_t seq[SEQ_N];
static unsigned seq_n;
static unsigned long seq_total;
void __attribute__((no_instrument_function)) xk_volcar_seq(void)
{
    static int primera = 1;
    int fd;
    if (!seq_n) return;
    fd = sceIoOpen("ux0:data/burnout3/fnseq.bin", SCE_O_WRONLY | SCE_O_CREAT | (primera ? SCE_O_TRUNC : SCE_O_APPEND), 0777);
    primera = 0;
    if (fd >= 0) { sceIoWrite(fd, seq, seq_n * 4); sceIoClose(fd); }
    seq_n = 0;
}
#else
void xk_volcar_seq(void) {}
#endif
void __attribute__((no_instrument_function)) xk_seq_dir(uint32_t dir)
{
#ifdef __vita__
    if (seq_total < SEQ_MAX) { seq[seq_n++] = 0x40000000u | dir; seq_total++; if (seq_n == SEQ_N) xk_volcar_seq(); }
#endif
}
void xk_traza_ultimas(unsigned n)
{
    unsigned i;
#ifdef __vita__
    if (n > 1000) {      /* volcado grande: un solo fichero, escritura única (boot_log es lento) */
        static char big[1 << 17]; unsigned o = 0; SceUID fd;
        for (i = n; i >= 1 && o + 16 < sizeof big; i--) o += (unsigned)snprintf(big + o, 16, "%X\n", (unsigned)(uintptr_t)traza[(traza_i + TRAZA_N - i) % TRAZA_N]);
        fd = sceIoOpen("ux0:data/burnout3/traza.txt", SCE_O_WRONLY | SCE_O_CREAT | SCE_O_TRUNC, 0777);
        if (fd >= 0) { sceIoWrite(fd, big, o); sceIoClose(fd); }
        return;
    }
#endif
    for (i = n; i >= 1; i--) boot_log("  ult fn %p %s", traza[(traza_i + TRAZA_N - i) % TRAZA_N], nombre_fn(traza[(traza_i + TRAZA_N - i) % TRAZA_N]));
}
#if defined(__vita__) || defined(XB_HOST)
/* vigía: cada 10 s vuelca las últimas funciones ejecutadas (para saber dónde está si el juego se queda dando vueltas) */
void xk_volcar_seq(void);
#ifdef XB_HOST
static void *cnt_fn[8]; static unsigned long cnt_n[8];
#endif
uint32_t xk_muestra[16384]; unsigned xk_muestra_n;     /* cada 256ª entrada de función: permite comparar dos ejecuciones (Vita3K / consola) */
#ifdef __vita__
static void volcar_muestras(void)
{
    static char buf[1 << 15]; SceUID fd = sceIoOpen("ux0:data/burnout3/muestras.txt", SCE_O_WRONLY | SCE_O_CREAT | SCE_O_TRUNC, 0777);
    unsigned i, o = 0;
    if (fd < 0) return;
    for (i = 0; i < xk_muestra_n; i++) {
        o += (unsigned)snprintf(buf + o, 12, "%X\n", xk_muestra[i]);
        if (o > sizeof buf - 16) { sceIoWrite(fd, buf, o); o = 0; }
    }
    if (o) sceIoWrite(fd, buf, o);
    sceIoClose(fd);
}
#else
static void volcar_muestras(void) {}
#endif
void xk_volcar_muestras(void) { volcar_muestras(); }
#ifdef __vita__
/* perro sin malloc/stdio: si el hilo principal no avanza 6 s, vuelca (sin usar el montón) el anillo de entradas a funciones y los últimos puntos de cesión en perro.txt */
static void hx(char *b, int *o, unsigned v) { int k; b[(*o)++] = ' '; for (k = 28; k >= 0; k -= 4) b[(*o)++] = "0123456789ABCDEF"[(v >> k) & 15]; }
/* últimas entradas distintas del anillo del hilo principal traducidas a direcciones del juego (texto) */
void xk_anillo_txt3(int th, char *out, int max, int skip, int n)
{
    int q, o = 0, nd = 0; unsigned prev = 0, ix = xb_ais[th]; unsigned k2;
    out[0] = 0;
    for (q = 1; q <= 1000 && nd < skip + n && o + 10 < max; q++) {
        unsigned e = (unsigned)xb_anillos[th][(ix - q) & 1023u];
        if (e != prev) { prev = e;
            if (nd >= skip) { uint32_t best = 0; uintptr_t bf = 0;
                for (k2 = 0; k2 < xb_tabla_fn_n; k2++) { uintptr_t f = (uintptr_t)xb_tabla_fn[k2].fn; if (f <= e && f > bf) { bf = f; best = xb_tabla_fn[k2].dir; } }
                o += snprintf(out + o, 10, "%X ", best); }
            nd++; }
    }
}
void xk_anillo_txt2(char *out, int max, int skip, int n) { xk_anillo_txt3(0, out, max, skip, n); }
void xk_anillo_txt(char *out, int max, int n) { xk_anillo_txt2(out, max, 0, n); }
static uint32_t xb_vw_dummy; volatile uint32_t *xb_vw_p = &xb_vw_dummy; uint32_t xb_vw_v;
void __attribute__((noinline)) xb_vw_hit(void)
{   /* la palabra vigilada (0x4A76B4) ha cambiado: se rearma con el valor nuevo y, si pasó a 0, se registra quién accede ahora */
    static int nlog; uint32_t nuevo = *xb_vw_p, viejo = xb_vw_v; uintptr_t ra = (uintptr_t)__builtin_return_address(0);
    xb_vw_v = nuevo;
    if (nuevo == 0 && viejo != 0 && nlog < 40) { int q; char b[300]; int o = 0; nlog++;
        for (q = 1; q <= 12; q++) o += snprintf(b + o, 14, "%X ", (unsigned)xb_anillos[0][(xb_ais[0] - q) & 1023u]);
        boot_log("VWATCH [4A76B4] %X -> 0: ra=%X tid=%X anillo0: %s", viejo, (unsigned)ra, (unsigned)xk_tid(), b); }
}
volatile int xb_trail_on;
static int getenv_trail(void) { static int v = -1; if (v < 0) { v = xk_bandera("ux0:data/burnout3/rastro.on"); } return v; }
void __attribute__((noinline, no_instrument_function)) xb_trail(uintptr_t a)
{   /* rastro síncrono a fichero de las entradas a funciones desde que se entra en la página 5678C8 (si el proceso muere, la última entrada es la causa) */
    static SceUID fd = -2; static unsigned n; static uint32_t buf[64]; static unsigned nb;
    if (fd == -2) fd = sceIoOpen("ux0:data/burnout3/rastro.bin", SCE_O_WRONLY | SCE_O_CREAT | SCE_O_TRUNC, 0777);
    if (fd < 0) { xb_trail_on = 0; return; }
    buf[nb++] = (uint32_t)a;
    if (nb == 1) { sceIoWrite(fd, buf, nb * 4u); nb = 0; }
    if (++n >= 40000u) { sceIoWrite(fd, buf, nb * 4u); nb = 0; xb_trail_on = 0; sceIoClose(fd); fd = -3; }
}
static int vig2_malo(void)   /*DIAG: ¿alguna de las 4 variables vigiladas está corrupta?*/
{
    uint32_t a_, b_, c_, d_; if (!xb_base) return 0;
    a_ = *(volatile uint32_t *)xb_ptr(0x35F7F8); b_ = *(volatile uint32_t *)xb_ptr(0x35F684); c_ = *(volatile uint32_t *)xb_ptr(0x557E24); d_ = *(volatile uint32_t *)xb_ptr(0x567534);
    { uint32_t e_ = *(volatile uint32_t *)xb_ptr(0x35DA40); if (e_ != 0 && e_ < 0x1000000u) return 1; }
    return a_ != 0 || (b_ != 0 && b_ != 0x35F668u) || c_ > 0x1000u || (d_ != 0 && (d_ < 0x567000u || d_ > 0x568000u));
}
void __attribute__((no_instrument_function)) xk_vig2(const char *donde, const char *nm, void *fn, void *llam)
{
    static int n_; extern void xk_diag_hilo(const char *);
    if (n_ < 3 && vig2_malo()) { n_++; boot_log("VIG2 %s %s fn=%X llam=%X en_tick=%d [35F7F8]=%X [35F684]=%X [557E24]=%X [567534]=%X cur[35DA40]=%X lim[35DA44]=%X", donde, nm ? nm : "", (unsigned)(uintptr_t)fn, (unsigned)(uintptr_t)llam, (int)xk_en_tick, R32(0x35F7F8), R32(0x35F684), R32(0x557E24), R32(0x567534), R32(0x35DA40), R32(0x35DA44)); xk_diag_hilo("vig2"); }
}
void __attribute__((no_instrument_function)) xb_sin_ent(const char *nm)
{   /* las funciones escritas a mano (sin_modulo) no usan xb_local: se anotan aquí en el anillo (para ver dónde se queda un bucle) */
     extern uintptr_t *xb_anillo_p; extern uint32_t *xb_ai_p;
#ifndef XB_HOST
    xb_anillo_p[(*xb_ai_p)++ & 1023u] = (uintptr_t)nm; xb_cnt++;
    {   /* vigilantes por entrada de función nativa: solo con diag_ent.on (cada uno costaba varias lecturas por llamada, y hay miles por fotograma) */
        static int dg_ = -1; if (__builtin_expect(dg_ < 0, 0)) { SceIoStat st_; dg_ = sceIoGetstat("ux0:data/burnout3/diag_ent.on", &st_) >= 0 || sceIoGetstat("ux0:data/burnout3/vigslot.on", &st_) >= 0; }
        if (__builtin_expect(dg_, 0)) { extern void xk_vig2(const char *, const char *, void *, void *); xk_vig2("ENTRA-sin", nm, 0, 0); xk_vig_slots(nm); } }
    xk_sin_ult = nm;
#ifdef __vita__
    { extern void pr_activar(void); if (nm[6] == '1' && nm[7] == '7' && (!strcmp(nm, "fn_00017260") || !strcmp(nm, "fn_00017170") || !strcmp(nm, "fn_00017120"))) pr_activar(); }      /* inicio de la actualización: arranca el perfil jerárquico del fotograma */
#endif
    if (__builtin_expect(xb_trail_on, 0)) xb_trail((uintptr_t)nm);
#endif
}
/* (20-nov) fin de carrera → pausa: quién pide la pausa (4D5740) y con qué valores de los dispositivos del jugador (fn_00017AE0 mira +0x74) */
void xb_diag_pausa(const char *fn, uint32_t jug)
{
    static unsigned n; char ab[500]; uint32_t sp, l, k; extern void fn_00017CC0(int8_t, uint32_t, uint32_t); extern void xk_anillo_txt3(int, char *, int, int, int);
    if (n++ >= 8) return;
    sp = xb_pila_sp; xb_pila_sp = (xb_pila_sp - 16) & ~15u; l = xb_pila_sp;
    fn_00017CC0((int8_t)jug, 0x4AE5CC, l);
    ab[0] = 0; xk_anillo_txt3(0, ab, 500, 0, 30);
    boot_log("PAUSAPIDE %s jugador=%u hsm=%X 4AF104=%X | %s", fn, jug, R32(0x567534), R32(0x4AF104), ab);
    for (k = 0; k < 4; k++) { uint32_t c = R32(l + k * 4), e = c ? R32(c + 4) : 0;
        if (c) boot_log("PAUSAPIDE   disp %u: c=%X e=%X e+8=%X e+0x74=%08X e+0x31=%X e+0x15=%X c+0x184=%08X", k, c, e, e ? (unsigned)(R32(e + 8) & 0xFF) : 0, e ? R32(e + 0x74) : 0, e ? (unsigned)(R32(e + 0x31) & 0xFF) : 0, e ? (unsigned)(R32(e + 0x15) & 0xFF) : 0, R32(c + 0x184)); }
    xb_pila_sp = sp;
}
void xb_rep_enorme(const char *fn, uint32_t ecx, uint32_t edi, uint32_t esi)
{   /* una instrucción rep con un contador enorme (probable valor basura): se avisa (y la función sigue, cediendo el turno) */
    if (ecx <= 0x100000u) {      /* (20-nov) fin de carrera: rep que pasa por encima de D_004D573C (se pone a 0 al cruzar la meta) */
        static unsigned nv; if (nv++ < 40) boot_log("REP4D573C en %s: ecx=%X edi=%X esi=%X valor=%X hsm=%X", fn, ecx, edi, esi, R32(0x4D573C), R32(0x567534));
        return;
    }
    static unsigned nr; if (nr++ < 20) boot_log("REP ENORME en %s: ecx=%X edi=%X esi=%X", fn, ecx, edi, esi);
}
void cany(const char *nm, int fase)
{   /* canarios del bloque que se borra: se avisa de la primera función (entrada/salida) tras la que cambian a 0 o a FFF80FDB */
    static uint32_t pa = 0xFFFFFFFEu, pb = 0xFFFFFFFEu, pc = 0xFFFFFFFEu; static int nl; uint32_t a = R32(0x4A76B4), b = R32(0x4D4604), c = R32(0x4AF15C);
    if (pa != 0xFFFFFFFEu && ((pa != 0 && a == 0) || (pb != 0 && b == 0) || (pc != 0 && c == 0) || a == 0xFFF80FDBu || b == 0xFFF80FDBu || c == 0xFFF80FDBu) && (a != pa || b != pb || c != pc) && nl++ < 30)
        boot_log("CANY %s fase=%d: [4A76B4] %X->%X [4D4604] %X->%X [4AF15C] %X->%X", nm, fase, pa, a, pb, b, pc, c);
    pa = a; pb = b; pc = c;
}
static void v2_volcar(const char *tag)
{
    int th, q; char b[700];
    for (th = 0; th < NANI; th++) { unsigned ix = xb_ais[th], prev = 0; int o = 0, nd = 0; if (!xb_ani_tid[th]) continue;
        for (q = 1; q <= 1000 && nd < 40 && o < 640; q++) { unsigned e = (unsigned)xb_anillos[th][(ix - q) & 1023u]; if (e != prev) { uint32_t best = 0; uintptr_t bf = 0; unsigned k2; prev = e;
                if (e > 0x1000u && !strncmp((const char *)(uintptr_t)e, "fn_", 3)) best = (uint32_t)strtoul((const char *)(uintptr_t)e + 3, 0, 16); else for (k2 = 0; k2 < xb_tabla_fn_n; k2++) { uintptr_t f = (uintptr_t)xb_tabla_fn[k2].fn; if (f <= e && f > bf) { bf = f; best = xb_tabla_fn[k2].dir; } }
                if (best >= 0x356000u && best < 0x35D000u) continue; o += snprintf(b + o, 12, "%X ", best); nd++; } }
        b[o] = 0; boot_log("VIGIA2 %s hilo[%d] tid=%X ix=%u: %s", tag, th, xb_ani_tid[th], ix, b); }
}

volatile uintptr_t xb_ult_mmio;   /*DIAG*/
uintptr_t xk_ent_anillo[6][48]; unsigned xk_ent_i[6];   /*DIAG*/
uint32_t xk_fmt_ult[4];   /*DIAG*/
uintptr_t xk_tr_f[8][64], xk_tr_c[8][64]; unsigned xk_tr_i[8];   /*DIAG*/
void xk_diag_hilo(const char *t)   /*DIAG: últimas 64 (fn,llamador) del hilo actual, de más antigua a más reciente*/
{
    unsigned t_ = (unsigned)(xk_tid() & 7u), q_; char b_[64 * 20 + 16]; int o_ = 0;
    for (q_ = 0; q_ < 64; q_++) { unsigned j_ = (xk_tr_i[t_] + q_) & 63u; o_ += snprintf(b_ + o_, 20, "%X<%X ", (unsigned)xk_tr_f[t_][j_], (unsigned)xk_tr_c[t_][j_]); }
    b_[o_] = 0; boot_log("HILO64 %s tid=%X: %s", t, (unsigned)xk_tid(), b_);
}
void xk_diag_anillo(const char *t)   /*DIAG: últimas 48 funciones entradas por el hilo actual*/
{
    unsigned sl_ = (unsigned)(xb_ai_p - xb_ais), q_; char b_[48 * 12 + 16]; int o_ = 0;
    if (sl_ < 6) for (q_ = 48; q_ >= 1; q_--) o_ += snprintf(b_ + o_, 12, "%X ", (unsigned)xk_ent_anillo[sl_][(xk_ent_i[sl_] + 96u - q_) % 48u]);
    b_[o_] = 0; boot_log("ANILLO48 %s slot=%u: %s", t, sl_, b_);
}
void xk_volcar_cmd(void) { extern void prf_pila_volcar(void); { unsigned t_, k_; for (t_ = 0; t_ < 3; t_++) { char b_[48 * 14 + 8]; int o_ = 0; for (k_ = 0; k_ < 48; k_++) { uintptr_t f_ = xk_ent_anillo[t_][(xk_ent_i[t_] + k_) % 48u]; o_ += snprintf(b_ + o_, 14, "%ld ", (long)(f_ - ((uintptr_t)&xk_punto & ~1u))); } b_[o_] = 0; boot_log("ENTRADAS hilo[%u] i=%u: %s", t_, xk_ent_i[t_], b_); } } boot_log("ULTMMIO %lX", (unsigned long)xb_ult_mmio); v2_volcar("cmd"); prf_pila_volcar(); }   /*DIAG: comando 'v' del canal remoto*/
/* Cobertura por escena (B3_COBERTURA + muestreo.on): una escena nueva = cambio de modo de pantalla (0x557E24), de estado HSM (0x567534) o de vídeo abierto; cada una recibe un bit (hasta 63) en xb_esc_bit.
 * Cada 3 s se vuelcan las funciones cuya máscara cambió ("COV n mascara") y al crear la escena "ESC id modo hsm video t_ms"; tools/decomp/censo_cobertura.py las junta con cobertura_tab.c. */
char xk_esc_video[40]; uint64_t xb_cov[20000]; volatile uint64_t xb_esc_bit = 1;
extern const unsigned xb_cov_n; extern const uint32_t xb_cov_dir[];
static void esc_seguir(void)
{
    static uint32_t k_m[64], k_h[64]; static char k_v[64][40]; static unsigned nesc, ult_id = 99; static uint64_t previo[20000]; static unsigned long long t_vol;
    uint32_t m = R32(0x557E24), h = R32(0x567534); unsigned i, id = 99;
    for (i = 0; i < nesc; i++) if (k_m[i] == m && k_h[i] == h && !strcmp(k_v[i], xk_esc_video)) { id = i; break; }
    if (id == 99 && nesc < 63) { id = nesc++; k_m[id] = m; k_h[id] = h; snprintf(k_v[id], 40, "%s", xk_esc_video); boot_log("ESCNUEVA %u modo=%X hsm=%X video=%s t=%llu ms", id, (unsigned)m, (unsigned)h, xk_esc_video, sceKernelGetProcessTimeWide() / 1000ull); }
    if (id != 99 && id != ult_id) { xb_esc_bit = 1ull << id; ult_id = id; boot_log("ESC %u t=%llu ms", id, sceKernelGetProcessTimeWide() / 1000ull); }
    if (sceKernelGetProcessTimeWide() - t_vol > 3000000ull) {
        char b[600]; int o = 0; t_vol = sceKernelGetProcessTimeWide();
        for (i = 1; i < xb_cov_n && i < 20000; i++) if (xb_cov[i] != previo[i]) { previo[i] = xb_cov[i]; o += snprintf(b + o, 40, " %X:%llX", (unsigned)xb_cov_dir[i], (unsigned long long)previo[i]); if (o > 440) { boot_log("COV%s", b); o = 0; } }
        if (o) boot_log("COV%s", b);
    }
}
/* Muestreo a 1 kHz de la fase en curso (xk_donde / gl_ult_fase): cada 10 s vuelca las más vistas ("MDONDE"). Activo con ux0:data/burnout3/muestreo.on */
volatile unsigned long long xk_poll_t0;
volatile unsigned long long xk_fot_t0;      /* (21-nov) inicio del fotograma en curso (fn_000166B0), para MPICO */
static int hilo_muestreo(SceSize n, void *argp)
{
    xk_hilo_rol("muestreo", ROL_AUX);
    static unsigned h[512], hg[16]; unsigned long long ult = sceKernelGetProcessTimeWide(); unsigned tot = 0; extern volatile unsigned gl_ult_fase; (void)n; (void)argp;
    for (;;) {
        unsigned long long ahora; unsigned d = xk_donde, g = gl_ult_fase; sceKernelDelayThread(1000);
        h[d & 511u]++; hg[g & 15u]++; tot++;
        {   /* (21-nov) MPICO: dónde está el hilo principal durante los fotogramas de carrera que pasan de 80 ms (parones) */
            static uintptr_t pr_[512]; static unsigned pn_[512], pdo_[64], pt_; static unsigned long long pu_; unsigned long long a_ = sceKernelGetProcessTimeWide(), f0_ = xk_fot_t0;
            if (f0_ && a_ - f0_ > 60000ull && a_ - f0_ < 5000000ull && R32(0x567534) != 0x567548u) {      /* (18-dic) también en los menús */
                uintptr_t e_ = xb_anillos[0][(xb_ais[0] - 1) & 1023u]; unsigned hh_ = (unsigned)((e_ >> 1) * 2654435761u) >> 23, q_ = 0;
                while (q_ < 512 && pr_[hh_] && pr_[hh_] != e_) { hh_ = (hh_ + 1) & 511u; q_++; }
                if (q_ < 512) { pr_[hh_] = e_; pn_[hh_]++; } pdo_[d & 63u]++; pt_++; }
            {   /* (21-nov) MGPU: reparto del hilo de la GPU en carrera (muestreo cada ~1 ms): fuera de nv_poll, leyendo la cola, o en un método */
                extern volatile uint32_t nv_met_actual, nv_sub; static unsigned mg_[2048], mt_, mfuera_, mlee_, ms17_[256], ms1f_[256]; static unsigned long long ml_;
                if (R32(0x567534) == 0x567560u) { uint32_t mm_ = nv_met_actual, sb_ = nv_sub; mt_++;
                    if (!xk_poll_t0) mfuera_++; else if (!(mm_ & 0x80000000u)) mlee_++; else { mg_[(mm_ >> 2) & 2047u]++; if ((mm_ & 0x1FFCu) == 0x17FCu) ms17_[sb_ & 255u]++; else if ((mm_ & 0x1FFCu) == 0x1FC0u) ms1f_[sb_ & 255u]++; } }
                if (!ml_) ml_ = a_;
                if (a_ - ml_ > 10000000ull) { ml_ = a_;
                    if (mt_) { char c_[700]; int o2_ = 0, t2_, j2_, b2_; o2_ += snprintf(c_, 90, "MGPU muestras=%u fuera_poll=%u leer_cola=%u | met:", mt_, mfuera_, mlee_);
                        for (t2_ = 0; t2_ < 16; t2_++) { b2_ = -1; for (j2_ = 0; j2_ < 2048; j2_++) if (mg_[j2_] && (b2_ < 0 || mg_[j2_] > mg_[b2_])) b2_ = j2_; if (b2_ < 0) break; o2_ += snprintf(c_ + o2_, 24, " %X:%u", b2_ * 4, mg_[b2_]); mg_[b2_] = 0; }
                        boot_log("%s", c_);
                        o2_ = snprintf(c_, 40, "MGPUSUB 17FC:"); for (j2_ = 0; j2_ < 256 && o2_ < 300; j2_++) if (ms17_[j2_]) o2_ += snprintf(c_ + o2_, 20, " %d:%u", j2_, ms17_[j2_]);
                        o2_ += snprintf(c_ + o2_, 20, " | 1FC0:"); for (j2_ = 0; j2_ < 256 && o2_ < 650; j2_++) if (ms1f_[j2_]) o2_ += snprintf(c_ + o2_, 20, " %d:%u", j2_, ms1f_[j2_]);
                        boot_log("%s", c_); }
                    memset(mg_, 0, sizeof mg_); memset(ms17_, 0, sizeof ms17_); memset(ms1f_, 0, sizeof ms1f_); mt_ = mfuera_ = mlee_ = 0; }
            }
            {   /* MPICOGPU: método y fase de GL del hilo de la GPU durante los nv_poll de más de 50 ms en carrera */
                extern volatile uint32_t nv_met_actual; static unsigned gm_[2048], gf_[16], gt_; unsigned long long p0_ = xk_poll_t0;
                if (p0_ && a_ - p0_ > 50000ull && R32(0x567534) == 0x567560u) { gm_[(nv_met_actual >> 2) & 2047u]++; gf_[g & 15u]++; gt_++; }
                if (pu_ && a_ - pu_ > 10000000ull && gt_) { char c_[600]; int o2_ = 0, t2_, j2_, b2_; o2_ += snprintf(c_, 60, "MPICOGPU muestras=%u fase_gl:", gt_);
                    for (j2_ = 0; j2_ < 16; j2_++) if (gf_[j2_]) o2_ += snprintf(c_ + o2_, 20, " %d:%u", j2_, gf_[j2_]);
                    o2_ += snprintf(c_ + o2_, 12, " | met:");
                    for (t2_ = 0; t2_ < 10; t2_++) { b2_ = -1; for (j2_ = 0; j2_ < 2048; j2_++) if (gm_[j2_] && (b2_ < 0 || gm_[j2_] > gm_[b2_])) b2_ = j2_; if (b2_ < 0) break; o2_ += snprintf(c_ + o2_, 24, " %X:%u", b2_ * 4, gm_[b2_]); gm_[b2_] = 0; }
                    boot_log("%s", c_); memset(gm_, 0, sizeof gm_); memset(gf_, 0, sizeof gf_); gt_ = 0; }
            }
            if (!pu_) pu_ = a_;
            if (a_ - pu_ > 10000000ull) { pu_ = a_;
                if (pt_) { char b_[900]; int o_ = 0, t_, j_, bb_; o_ += snprintf(b_, 80, "MPICO base=%lX muestras=%u donde:", (unsigned long)(uintptr_t)hilo_muestreo, pt_);
                    for (j_ = 0; j_ < 64; j_++) if (pdo_[j_] * 20u >= pt_) o_ += snprintf(b_ + o_, 20, " %d:%u", j_, pdo_[j_]);
                    o_ += snprintf(b_ + o_, 12, " | fn:");
                    for (t_ = 0; t_ < 14 && o_ < 840; t_++) { bb_ = -1; for (j_ = 0; j_ < 512; j_++) if (pn_[j_] && (bb_ < 0 || pn_[j_] > pn_[bb_])) bb_ = j_; if (bb_ < 0) break;
                        { unsigned dx_ = 0, k2_; for (k2_ = 0; k2_ < xb_tabla_fn_n; k2_++) if (((uintptr_t)xb_tabla_fn[k2_].fn & ~1u) == (pr_[bb_] & ~1u)) { dx_ = xb_tabla_fn[k2_].dir; break; }
                          o_ += snprintf(b_ + o_, 30, " %X:%u", dx_ ? dx_ : (unsigned)pr_[bb_], pn_[bb_]); } pn_[bb_] = 0; }
                    boot_log("%s", b_); }
                memset(pr_, 0, sizeof pr_); memset(pn_, 0, sizeof pn_); memset(pdo_, 0, sizeof pdo_); pt_ = 0; }
        }
#ifdef B3_COBERTURA
        esc_seguir();
#endif
        {   /* perfil plano por función del juego: última dirección de entrada del anillo del hilo que tiene el GIL (hilo 0 = principal, solo en la fase 27 = código del juego; los demás cuentan siempre que lo tienen);
             * se vuelca como MFUN y se resuelve fuera con scripts/perfil_muestreo.py */
            /* censo por escena: la clave incluye el estado HSM (R32(0x567534)); MHSM da por escena las muestras totales, con el hilo principal dueño del GIL (ejecutando) y fuera de él (esperando) */
            static uintptr_t fra[16384]; static unsigned fn_[16384], fth[16384], fhs[16384], ftot, fdev; static unsigned long long fult; extern volatile uint32_t gil_dueno; uint32_t dn_ = gil_dueno; unsigned th = 0, k0;
            static unsigned hs_tot[64], hs_ej[64], hs_f[64][256]; static uint32_t hs_id[64]; uint32_t hsm_ = R32(0x567534); unsigned qh = (hsm_ >> 3) & 63u, tq = 0;
            while (tq < 64 && hs_id[qh] && hs_id[qh] != hsm_ + 1u) { qh = (qh + 1) & 63u; tq++; }
            hs_id[qh] = hsm_ + 1u; hs_tot[qh]++; hs_f[qh][d & 255u]++;
            for (k0 = 0; k0 < NANI; k0++) if (xb_ani_tid[k0] && xb_ani_tid[k0] == dn_) { th = k0; break; }
            if (th == 0 && dn_ && xb_ani_tid[0] == dn_) hs_ej[qh]++;
            if (th > 0 || d == 27u) {
                uintptr_t e = xb_anillos[th][(xb_ais[th] - 1) & 1023u]; unsigned hh = (unsigned)(((e >> 1) ^ th ^ (hsm_ * 40503u)) * 2654435761u) >> 18, tt = 0;
                while (tt < 16384 && fra[hh] && (fra[hh] != e || fth[hh] != th || fhs[hh] != hsm_)) { hh = (hh + 1) & 16383u; tt++; }
                if (tt < 16384) { fra[hh] = e; fth[hh] = th; fhs[hh] = hsm_; fn_[hh]++; } ftot++;
            } else fdev++;
            if (!fult) fult = sceKernelGetProcessTimeWide();
            if (sceKernelGetProcessTimeWide() - fult > 10000000ull) {
                int t2, j2, b2, q2; boot_log("MFUN base=%lX juego=%u otras_fases=%u", (unsigned long)(uintptr_t)hilo_muestreo, ftot, fdev);
                for (q2 = 0; q2 < 64; q2++) if (hs_id[q2] && hs_tot[q2]) { char fb_[700]; int fo_ = 0, f_; boot_log("MHSM %X total=%u ejecuta=%u", (unsigned)(hs_id[q2] - 1u), hs_tot[q2], hs_ej[q2]);
                    for (f_ = 0; f_ < 256 && fo_ < 650; f_++) if (hs_f[q2][f_] * 100u >= hs_tot[q2]) fo_ += snprintf(fb_ + fo_, 20, " %d:%u", f_, hs_f[q2][f_]);
                    fb_[fo_] = 0; boot_log("MFASE %X%s", (unsigned)(hs_id[q2] - 1u), fb_); hs_tot[q2] = hs_ej[q2] = 0; memset(hs_f[q2], 0, sizeof hs_f[q2]); }
                for (t2 = 0; t2 < 160; t2++) { b2 = -1; for (j2 = 0; j2 < 16384; j2++) if (fra[j2] && (b2 < 0 || fn_[j2] > fn_[b2])) b2 = j2; if (b2 < 0 || fn_[b2] < 2) break; boot_log("MFUN hsm=%X th=%u ra=%lX n=%u", (unsigned)fhs[b2], fth[b2], (unsigned long)fra[b2], fn_[b2]); fn_[b2] = 0; }
                memset(fra, 0, sizeof fra); memset(fn_, 0, sizeof fn_); ftot = fdev = 0; fult = sceKernelGetProcessTimeWide();
            }
        }
        ahora = sceKernelGetProcessTimeWide();
        { static int tab_hecha; if (!tab_hecha && ahora > 25000000ull) { char tb[900]; int to = 0; uint32_t a; tab_hecha = 1; for (a = 0x7596B0u; a <= 0x7597B4u; a += 4) to += snprintf(tb + to, 20, "%X:%X ", a & 0xFFFu, R32(a)); tb[to] = 0; boot_log("TABLA RW (t=25s) 7596B0..7597B4: %s | [759598]=%X [41AF1C]=%X", tb, R32(0x759598), R32(0x41AF1C)); } }
        if (ahora - ult > 10000000ull) {
            char sb[500]; int so = 0, t, b, j; unsigned long long dt = ahora - ult;
            so += snprintf(sb, 60, "MDONDE n=%u en %llu ms:", tot, dt / 1000ull);
            for (t = 0; t < 12; t++) { b = -1; for (j = 0; j < 512; j++) if (h[j] && (b < 0 || h[j] > h[b])) b = j; if (b < 0) break; so += snprintf(sb + so, 24, " %d:%u", b, h[b]); h[b] = 0; }
            boot_log("%s", sb); so = 0; so += snprintf(sb, 20, "MGL:"); for (j = 0; j < 16; j++) if (hg[j]) so += snprintf(sb + so, 20, " %d:%u", j, hg[j]);
            boot_log("%s", sb); memset(h, 0, sizeof h); memset(hg, 0, sizeof hg); tot = 0; ult = ahora;
        }
    }
    return 0;
}
static int hilo_vigia2(SceSize n, void *argp)
{   /* vigía rápido (0,3 ms): el borrado de memoria avanza por direcciones crecientes (~126 ms para 220 KB); al primer cambio a 0 se vuelcan las últimas funciones de cada hilo */
    xk_hilo_rol("vigia2", ROL_AUX);
    (void)n; (void)argp;
    { if (xk_bandera("ux0:data/burnout3/vw.on")) { volatile uint32_t *w = (volatile uint32_t *)((uint8_t *)P(0) + 0x4A76B4); xb_vw_v = *w; xb_vw_p = w; boot_log("VWATCH armado"); } }
    for (;;) {
        static uint32_t ant = 0xFFFFFFFFu; uint32_t v = *(volatile uint32_t *)((uint8_t *)P(0) + 0x4A76B4);
        static uintptr_t base0; static unsigned nbc;
        if (!base0) base0 = xb_base;
        else if (xb_base != base0) {   /* la variable xb_base (justo debajo del espacio del juego) la pisó una escritura con dirección "negativa" del juego: se restaura y se vuelcan las últimas llamadas */
            uintptr_t malo = xb_base; xb_base = base0;
            if (nbc++ < 4) { boot_log("XBBASE CORRUPTO: valor=%X (restaurado %X) pila_sp=%X sin=%s donde=%u", (unsigned)malo, (unsigned)base0, xb_pila_sp, xk_sin_ult ? xk_sin_ult : "?", xk_donde); v2_volcar("XBBASE"); }
        }
        sceKernelDelayThread(200);
        if (ant != 0xFFFFFFFFu && ant != 0 && v == 0) { v2_volcar("INICIO"); boot_log("VIGIA2 INICIO us=%llu pila_sp=%X", (unsigned long long)sceKernelGetProcessTimeWide(), xb_pila_sp); { unsigned dl = 0; SceUID fq = sceIoOpen("ux0:data/burnout3/vdelay.txt", SCE_O_RDONLY, 0); if (fq >= 0) { char tb[16] = {0}; sceIoRead(fq, tb, 15); sceIoClose(fq); dl = (unsigned)atoi(tb); }
            if (dl) { sceKernelDelayThread(dl); boot_log("VIGIA2: provocando fallo para volcado a mitad del borrado (retardo %u us)", dl); *(volatile int *)0 = 1; } } }
        ant = v;
    }
    return 0;
}
static int hilo_perro(SceSize n, void *argp)
{
    xk_hilo_rol("perro", ROL_AUX);
    static char rb[16384]; (void)n; (void)argp;
    for (;;) {   /* cada 100 ms: instantánea (se sobrescribe) del anillo de entradas a funciones del hilo principal; si el proceso muere, la última muestra dice qué ejecutaba justo antes */
        int o = 0, q, ndist = 0; unsigned prev = 0, ix = xb_ais[0]; SceUID fd; 
        sceKernelDelayThread(100 * 1000);
#ifdef __vita__
        {   static int con = -1; static unsigned long long ult_c; unsigned long long ahora_c = sceKernelGetProcessTimeWide();
            if (con < 0) { con = xk_bandera("ux0:data/burnout3/censo.on"); ult_c = ahora_c; }
            if (con && ahora_c - ult_c >= 10000000ull) { extern uint8_t xb_mmio[]; censo_volcar(ahora_c - ult_c); { char xb_[800]; xespacio_informe(xb_, (int)sizeof xb_); boot_log("%s", xb_); } { char sc_[400]; int o_ = 0, q_; for (q_ = 0; q_ < 32; q_++) if (xk_swcod[q_]) o_ += snprintf(sc_ + o_, 20, "%d:%lu ", q_, xk_swcod[q_]); sc_[o_] = 0; boot_log("SWCOD %s (código 8 saltados en la GPU: %lu)", sc_, xk_sw8_saltados); } boot_log("CRITSEC entradas=%llu contendidas=%llu espera=%llu ms (principal: %llu veces, %llu ms) ultima=%X", xk_cs_n, xk_cs_cont, xk_cs_us / 1000u, xk_cs_cont_main, xk_cs_us_main / 1000u, xk_cs_ult); { extern void xk_ea_volcar(void (*)(const char *, ...), uintptr_t); xk_ea_volcar(boot_log, (uintptr_t)&xk_punto); } xk_evt_volcar(); boot_log("SWWAIT metodos=%llu espera_gpu=%llu ms", cn_swwait_n, cn_swwait_us / 1000u); boot_log("BLOCKONFENCE %llu llamadas, %llu ms acumulados", xk_n_bof, xk_t_bof_us / 1000u); boot_log("MED swap=%llu/%llu dib350120=%llu/%llu f353700=%llu/%llu fence=%llu/%llu kick=%llu/%llu space=%llu/%llu 97E0=%llu/%llu EBA0=%llu/%llu f359590=%llu/%llu f353520=%llu/%llu (ms/llamadas)", xk_m_t[0]/1000u, xk_m_n[0], xk_m_t[1]/1000u, xk_m_n[1], xk_m_t[2]/1000u, xk_m_n[2], xk_m_t[3]/1000u, xk_m_n[3], xk_m_t[4]/1000u, xk_m_n[4], xk_m_t[5]/1000u, xk_m_n[5], xk_m_t[6]/1000u, xk_m_n[6], xk_m_t[7]/1000u, xk_m_n[7], xk_m_t[8]/1000u, xk_m_n[8], xk_m_t[9]/1000u, xk_m_n[9]); { static unsigned long long p0, f0, o0, s0, n0, q0, w0; boot_log("GPUT/10s: poll=%llu ms (%llu polls) espera_flip=%llu ms ocioso=%llu ms | swap_espera_principal=%llu ms en %llu swaps", (cn_poll_us - p0) / 1000, cn_polls - w0, (cn_flipesp_us - f0) / 1000, (cn_ocioso_us - o0) / 1000, (cn_swapesp_us - s0) / 1000, cn_swaps - n0); if (hq_on > 0) { static unsigned long long b0_, v0_, a0_, e0_; static unsigned f0_; extern volatile unsigned xk_flips; unsigned df_ = xk_flips - f0_; boot_log("COLAP/10s: copiado=%llu KB (%llu KB/fot) vueltas=%llu atras=%llu espera=%llu ms fotogramas=%u retraso_gpu=%u KB", (hq_bytes - b0_) >> 10, df_ ? ((hq_bytes - b0_) >> 10) / df_ : 0ull, hq_vueltas - v0_, hq_atras - a0_, (hq_esperas_us - e0_) / 1000ull, df_, (unsigned)((hq_wr - nv_pos) >> 10)); b0_ = hq_bytes; v0_ = hq_vueltas; a0_ = hq_atras; e0_ = hq_esperas_us; f0_ = xk_flips; } p0 = cn_poll_us; f0 = cn_flipesp_us; o0 = cn_ocioso_us; s0 = cn_swapesp_us; n0 = cn_swaps; w0 = cn_polls; (void)q0; }
        { extern int xk_gp_on; extern unsigned long long xk_gp_dib_us, xk_gp_ini_us, xk_gp_flip_us; extern unsigned xk_gp_dib_n, xk_gp_ini_n, xk_gp_flip_n;
          if (xk_gp_on > 0) { { extern unsigned long long xk_gp_nat_us; extern unsigned xk_gp_nat_n; boot_log("GPUPERF/10s: emitir_dibujos=%llu ms (%u) abrir_dibujos=%llu ms (%u) propios=%llu ms (%u) flip=%llu ms (%u)", xk_gp_dib_us / 1000, xk_gp_dib_n, xk_gp_ini_us / 1000, xk_gp_ini_n, xk_gp_nat_us / 1000, xk_gp_nat_n, xk_gp_flip_us / 1000, xk_gp_flip_n); { extern void nat_t_leer(unsigned long long *); unsigned long long t_[5]; nat_t_leer(t_); boot_log("GPUPERF/10s propios: estado+prog=%llu ms indices+vbo=%llu ms texturas=%llu ms constantes=%llu ms atrib+dibujo=%llu ms", t_[0] / 1000, t_[4] / 1000, t_[1] / 1000, t_[2] / 1000, t_[3] / 1000); } { extern void nat_te_leer(unsigned long long *); unsigned long long e_[6]; nat_te_leer(e_); boot_log("GPUPERF/10s por tipo: foto=%llu ms instancias=%llu ms up=%llu ms variantes=%llu ms pista=%llu ms total=%llu ms", e_[0] / 1000, e_[1] / 1000, e_[2] / 1000, e_[3] / 1000, e_[4] / 1000, e_[5] / 1000); } }
                              { extern unsigned long long xk_gp_nat_us; extern unsigned xk_gp_nat_n; xk_gp_nat_us = 0; xk_gp_nat_n = 0; } xk_gp_dib_us = xk_gp_ini_us = xk_gp_flip_us = 0; xk_gp_dib_n = xk_gp_ini_n = xk_gp_flip_n = 0; } }
            boot_log("GILHOLD main=%llu us otros=%llu us (n=%u) max_otro=%llu us tid=%X ra=%X", gil_hold_main, gil_hold_otro, gil_n_otro, gil_max_otro, gil_tid_max, gil_ra_max);
            { static unsigned long long g0, gn0, c0_, cn0, w0_; { static unsigned y0[4]; boot_log("PRINCIPAL/10s: espera_GIL=%llu ms (%llu) gil_ceder_a=%llu ms (%llu) sw_atendidos=%llu | motivos xk_gil_ceder: tajada=%u espera_activa=%u temporiz=%u", (cn_m_gil_us - g0) / 1000, cn_m_gil_n - gn0, (cn_m_ceder_us - c0_) / 1000, cn_m_ceder_n - cn0, cn_sw_n - w0_, cn_why[0] - y0[0], cn_why[1] - y0[1], cn_why[2] - y0[2]); y0[0] = cn_why[0]; y0[1] = cn_why[1]; y0[2] = cn_why[2]; }
            { static unsigned long long v0, vn0, m0_; boot_log("COLA/10s: vaciar_cola=%llu ms en %llu llamadas | metodos_sw=%llu ms", (cn_vac_us - v0) / 1000, cn_vac_n - vn0, (cn_swm_us - m0_) / 1000); v0 = cn_vac_us; vn0 = cn_vac_n; m0_ = cn_swm_us;
              {   int t_, j_, b_, co_ = 0; char cb_[300]; for (t_ = 0; t_ < 5; t_++) { b_ = -1; for (j_ = 0; j_ < 16; j_++) if (va_fn[j_] && (b_ < 0 || va_us[j_] > va_us[b_])) b_ = j_; if (b_ < 0 || !va_us[b_]) break;
                  { uint32_t best_ = 0; uintptr_t bf_ = 0; unsigned k2_; for (k2_ = 0; k2_ < xb_tabla_fn_n; k2_++) { uintptr_t f_ = (uintptr_t)xb_tabla_fn[k2_].fn; if (f_ <= va_fn[b_] && f_ > bf_) { bf_ = f_; best_ = xb_tabla_fn[k2_].dir; } } co_ += snprintf(cb_ + co_, 60, " %X:%llums(%u)", best_, va_us[b_] / 1000ull, va_n[b_]); }
                  va_us[b_] = 0; va_n[b_] = 0; va_fn[b_] = 0; }
                boot_log("VACIAR callers (fn:ms(n)):%s", cb_); }
              { int k_, o_ = 0; char sb_[200]; for (k_ = 0; k_ < 8; k_++) if (vs_n[k_]) { o_ += snprintf(sb_ + o_, 40, " sitio%d:%llums(%u)", k_, vs_us[k_] / 1000ull, vs_n[k_]); vs_us[k_] = 0; vs_n[k_] = 0; } boot_log("VACIAR por sitio:%s", sb_); } } g0 = cn_m_gil_us; gn0 = cn_m_gil_n; c0_ = cn_m_ceder_us; cn0 = cn_m_ceder_n; w0_ = cn_sw_n; }
            {   int t_, j_, b_; char cb_[400]; int co_ = 0; for (t_ = 0; t_ < 6; t_++) { b_ = -1; for (j_ = 0; j_ < 64; j_++) if (ce_fn[j_] && (b_ < 0 || ce_us[j_] > ce_us[b_])) b_ = j_; if (b_ < 0 || !ce_us[b_]) break;
                { uint32_t best_ = 0; uintptr_t bf_ = 0; unsigned k2_; for (k2_ = 0; k2_ < xb_tabla_fn_n; k2_++) { uintptr_t f_ = (uintptr_t)xb_tabla_fn[k2_].fn; if (f_ <= ce_fn[b_] && f_ > bf_) { bf_ = f_; best_ = xb_tabla_fn[k2_].dir; } } co_ += snprintf(cb_ + co_, 90, " %X[%s]:%llums(%u)", best_, ce_nom[b_] ? ce_nom[b_] : "?", ce_us[b_] / 1000ull, ce_n[b_]); }
                ce_us[b_] = 0; ce_n[b_] = 0; ce_fn[b_] = 0; }
                boot_log("CEDER causas (fn:ms(n)):%s", cb_); }
            boot_log("GPUDBG fq_issued=%u fq_done=%u mark=%u/%u", fq_issued, fq_done, mark_issued, mark_done);
            boot_log("GPUDBG en_hilo=%d pos=%X put=%X get=%X flip_espera=%d sw_pend=%d irql_alto=%d donde=%u flips=%u", (int)gpu_en_hilo, nv_pos, *(volatile uint32_t *)(xb_mmio + 0x800040), *(volatile uint32_t *)(xb_mmio + 0x800044), (int)nv_flip_espera, (int)gpu_sw_pend, (int)xk_irql_alto, (unsigned)xk_donde, xk_flips); ult_c = ahora_c; } }
#endif
        { const char *t = "ANILLO"; for (q = 0; t[q]; q++) rb[o++] = t[q]; }
        hx(rb, &o, xb_cnt);
        for (q = 1; q <= 300 && ndist < 60; q++) { unsigned e = (unsigned)xb_anillos[0][(ix - q) & 1023u]; if (e != prev) { hx(rb, &o, e); prev = e; ndist++; } }
        rb[o++] = '\n';
        if (xk_diagp) {   /* los mismos puntos traducidos a direcciones de funciones del juego (la de mayor puntero <= entrada, entre las de la tabla); caro: solo con diag.on */
            const char *t = "GUEST"; unsigned k2, ndist2 = 0, prev2 = 0;
            for (q = 0; t[q]; q++) rb[o++] = t[q];
            for (q = 1; q <= 300 && ndist2 < 40 && o < 1700; q++) { unsigned e = (unsigned)xb_anillos[0][(ix - q) & 1023u]; if (e != prev2) { uint32_t best = 0; uintptr_t bf = 0; prev2 = e;
                    for (k2 = 0; k2 < xb_tabla_fn_n; k2++) { uintptr_t f = (uintptr_t)xb_tabla_fn[k2].fn; if (f <= e && f > bf) { bf = f; best = xb_tabla_fn[k2].dir; } }
                    hx(rb, &o, best); ndist2++; } }
            rb[o++] = '\n';
        }
        {   /* muestreo estadístico (10 Hz): función de entrada más reciente del hilo principal; cada 10 s se vuelcan las 10 más vistas */
            static uint32_t mdir[256]; static unsigned mcnt[256], mtot, nm; unsigned e = (unsigned)xb_anillos[0][(ix - 1) & 1023u], k2; uint32_t best = 0; uintptr_t bf = 0; int j;
            if (xk_diagp) for (k2 = 0; k2 < xb_tabla_fn_n; k2++) { uintptr_t f = (uintptr_t)xb_tabla_fn[k2].fn; if (f <= e && f > bf) { bf = f; best = xb_tabla_fn[k2].dir; } }
            for (j = 0; j < 256 && mdir[j] && mdir[j] != best; j++) {}
            if (j < 256) { mdir[j] = best; mcnt[j]++; } mtot++;
            {   /* (17-nov) mismo muestreo con XB_COV de la última función que entró (fiable; el anillo puede no actualizarse) */
                static uint32_t cdir[64]; static unsigned ccnt[64], cn_; uint32_t c_ = xb_fn_actual; int i_;
                for (i_ = 0; i_ < 64 && cdir[i_] && cdir[i_] != c_; i_++) {} if (i_ < 64) { cdir[i_] = c_; ccnt[i_]++; }
                if (++cn_ >= 100) { char cb_[300]; int co_ = 0, t_, b_; co_ += snprintf(cb_, 40, "MUESTREOCOV n=%u:", cn_);
                    for (t_ = 0; t_ < 8; t_++) { b_ = -1; for (i_ = 0; i_ < 64; i_++) if (cdir[i_] && (b_ < 0 || ccnt[i_] > ccnt[b_])) b_ = i_; if (b_ < 0 || !ccnt[b_]) break; co_ += snprintf(cb_ + co_, 30, " %u:%u", cdir[b_], ccnt[b_]); ccnt[b_] = 0; }
                    boot_log("%s", cb_); memset(cdir, 0, sizeof cdir); memset(ccnt, 0, sizeof ccnt); cn_ = 0; } }
            if (++nm >= 100) {
                char sb[400]; int so = 0, t, b;
                so += snprintf(sb, 40, "MUESTREO n=%u:", mtot);
                for (t = 0; t < 10; t++) { b = -1; for (j = 0; j < 256; j++) if (mdir[j] && (b < 0 || mcnt[j] > mcnt[b])) b = j; if (b < 0 || !mcnt[b]) break; so += snprintf(sb + so, 30, " %X:%u", mdir[b], mcnt[b]); mcnt[b] = 0; }
                boot_log("%s", sb); memset(mdir, 0, sizeof mdir); memset(mcnt, 0, sizeof mcnt); mtot = 0; nm = 0;
            }
        }
        {   /* cuelgues: dueño del GIL, contadores de anillo por hilo (si avanzan, ese hilo corre) y esperas activas del núcleo */
            int th, q, w; extern volatile uint32_t gil_dueno; w = snprintf(rb + o, 60, "GILDUENO=%X esp=%d\n", (unsigned)gil_dueno, (int)gil_esp); if (w > 0) o += w;
            for (th = 0; th < NANI && xb_ani_tid[th]; th++) { unsigned qq; w = snprintf(rb + o, 60, "RING th=%X ix=%u e=", (unsigned)xb_ani_tid[th], xb_ais[th]); if (w > 0) o += w; for (qq = 1; qq <= 40; qq++) { w = snprintf(rb + o, 12, "%X ", (unsigned)xb_anillos[th][(xb_ais[th] - qq) & 1023u]); if (w > 0) o += w; } rb[o++] = 10; }
            for (q = 0; q < 8 && xk_esp[q].tid; q++) { w = snprintf(rb + o, 90, "ESP th=%X activa=%d obj=%d arg=%X\n", xk_esp[q].tid, xk_esp[q].activa, xk_esp[q].obj, xk_esp[q].arg); if (w > 0) o += w; }
        }
        { extern uint8_t xb_mmio[]; int w = snprintf(rb + o, 200, "PB cur=%X lim=%X pila_sp=%X put=%X get=%X pos=%X\n", R32(0x35DA40), R32(0x35DA44), xb_pila_sp, *(uint32_t *)(xb_mmio + 0x800040), *(uint32_t *)(xb_mmio + 0x800044), nv_pos); if (w > 0) o += w; }
        { int w = snprintf(rb + o, 160, "DBG %X %X %X %X %u %X %X %X\n", xk_dbg[0], xk_dbg[1], xk_dbg[2], xk_dbg[3], xk_dbg[4], xk_dbg[5], xk_dbg[6], xk_dbg[7]); if (w > 0) o += w; }
        { extern volatile unsigned gl_ult_fase, gl_ult_a, gl_ult_b; extern volatile int xk_av_fase; int w = snprintf(rb + o, 140, "GLULT fase=%u a=%X b=%X donde=%u av=%d dpc=%X ctx=%X sin=%s\n", gl_ult_fase, gl_ult_a, gl_ult_b, xk_donde, xk_av_fase, xk_dpc_rut, xk_dpc_ctx, xk_sin_ult ? xk_sin_ult : "-"); if (w > 0) o += w; }
        {   /* un único descriptor abierto (sin recrear el fichero cada 100 ms: tanta metadata saturaba la tarjeta y bloqueaba todo el proceso en la E/S) y una vez por segundo */
            static SceUID fdp = -2; static unsigned pn; (void)fd;
            if (fdp == -2) fdp = sceIoOpen("ux0:data/burnout3/perro.txt", SCE_O_WRONLY | SCE_O_CREAT | SCE_O_TRUNC, 0777);
            if (fdp >= 0 && (++pn % 2u) == 0) { while (o < 4090 && o > 0) rb[o++] = ' '; sceIoLseek(fdp, 0, SCE_SEEK_SET); sceIoWrite(fdp, rb, (unsigned)o); }
        }
    }
    return 0;
}
#endif
static int hilo_vigia(SceSize n, void *argp)
{
    xk_hilo_rol("vigia", ROL_AUX);
    (void)n; (void)argp;
#ifdef __vita__
    {   /* perro guardián SIN E/S: si el hilo del juego no ejecuta funciones durante ~15 s, provoca una caída a propósito (el volcado psp2core
         * trae el PC/LR de todos los hilos) */
        unsigned ultimo = 0xFFFFFFFFu; int quietos = 0;
        for (;;) {
            sceKernelDelayThread(1 * 1000 * 1000);
            {  if (xb_cnt == ultimo) { if (++quietos == 8) { int q; char rb[900]; int o = 0; SceUID fdv; extern uint32_t xb_ais[]; extern uintptr_t xb_anillos[][1024]; unsigned ix = xb_ais[0], prev = 0;
                    o += snprintf(rb + o, 20, "VIGIA SIN AVANCE ring:"); for (q = 1; q <= 600 && o < 850; q++) { unsigned e = (unsigned)xb_anillos[0][(ix - q) & 1023u]; if (e != prev) { o += snprintf(rb + o, 12, " %X", e); prev = e; } }
                    o += snprintf(rb + o, 30, " | puntos:"); for (q = 1; q <= 8 && o < 890; q++) o += snprintf(rb + o, 12, " %X", (unsigned)perf_anillo[(perf_ai - q) & 31]); rb[o++] = '\n';
                    fdv = sceIoOpen("ux0:data/burnout3/vigia.txt", SCE_O_WRONLY | SCE_O_CREAT | SCE_O_APPEND, 0777); if (fdv >= 0) { sceIoWrite(fdv, rb, (unsigned)o); sceIoClose(fdv); } } if (quietos >= 150) { *(volatile int *)0 = 1; } } else { quietos = 0; ultimo = xb_cnt; } }      /* antes que la E/S: si el sistema de ficheros se atasca no debe impedir el volcado */
            { extern void heapprof_tick(void); heapprof_tick(); }
            sceKernelPowerTick(SCE_KERNEL_POWER_TICK_DISABLE_AUTO_SUSPEND | SCE_KERNEL_POWER_TICK_DISABLE_OLED_OFF | SCE_KERNEL_POWER_TICK_DISABLE_OLED_DIMMING);     /* sin entrada del usuario la consola apagaba la pantalla y suspendía el juego a los pocos segundos */
            {   /* latido en fichero (sobrescrito): si sigue cambiando, el proceso vive; dice cuál fue la última llamada al núcleo */
                char b[300]; SceUID fd; int nb;  struct mallinfo mi2 = mallinfo(); SceKernelFreeMemorySizeInfo mi; mi.size = sizeof mi; mi.size_user = mi.size_cdram = mi.size_phycont = -1; sceKernelGetFreeMemorySize(&mi);
                nb = snprintf(b, sizeof b, "t=%llu ms xb_cnt=%u gil_esp=%d hilos=%d libre_user=%d cdram=%d phycont=%d heap_arena=%d heap_usado=%d ult_k=%s n=%u FLUJO %X %X %X %X %X flips=%u\n", (unsigned long long)(sceKernelGetProcessTimeWide() / 1000u), (unsigned)xb_cnt, gil_esp, hilos_vivos, mi.size_user, mi.size_cdram, mi.size_phycont, mi2.arena, mi2.uordblks, xk_ult_nombre ? xk_ult_nombre : "-", xk_ult_n, R32(0x4a7560 + 0x2E1E8), R32(0x4d4604), R32(0x4d4608), R32(0x4D5778), R32(0x557e24), xk_flips);
                fd = sceIoOpen("ux0:data/burnout3/vigia.txt", SCE_O_WRONLY | SCE_O_CREAT | SCE_O_APPEND, 0777);
                if (fd >= 0) { sceIoWrite(fd, b, (unsigned)nb); sceIoClose(fd); }
            }
        }
    }
#endif
    for (;;) {
        unsigned i, t;
        { const char *vs = getenv("B3_VIGSEG"); sceKernelDelayThread((vs ? atoi(vs) : 8) * 1000 * 1000); }
        t = traza_i;
#ifdef __vita__
        {   /* latido en un fichero aparte (si boot.log deja de crecer pero este sí, el proceso sigue vivo) */
            char b[96]; SceUID fd = sceIoOpen("ux0:data/burnout3/vigia.txt", SCE_O_WRONLY | SCE_O_CREAT | SCE_O_APPEND, 0777);
            int nb = snprintf(b, sizeof b, "t=%llu ms entradas=%u gil_esp=%d hilos=%d\n", (unsigned long long)(sceKernelGetProcessTimeWide() / 1000u), t, gil_esp, hilos_vivos);
            if (fd >= 0) { sceIoWrite(fd, b, (unsigned)nb); sceIoClose(fd); }
        }
#endif
        boot_log("VIGIA: entradas=%u; últimas funciones:", t);
#ifdef __vita__
        { unsigned q; char b[400]; int o = 0; for (q = 1; q <= 12 && o < 380; q++) o += snprintf(b + o, 20, "%X ", (unsigned)(uintptr_t)traza[(t + TRAZA_N - q) % TRAZA_N]); boot_log("VIGIA ult: %s", b); }
#endif
#ifdef XB_HOST
        { int q; for (q = 0; q < 8; q++) if (cnt_fn[q]) boot_log("CNT %s = %lu", nombre_fn(cnt_fn[q]), cnt_n[q]); }
        { extern uint8_t xb_mmio[]; { static unsigned long prev[512]; int q; for (q = 0; q < 512; q++) { if (xk_cnt_ord[q] - prev[q] > 0) boot_log("KCALLS %s +%lu", xk_nom_ord[q], xk_cnt_ord[q] - prev[q]); prev[q] = xk_cnt_ord[q]; } }
        { extern uint8_t xb_mmio[]; { static int fd; uint32_t cs = *(uint32_t *)(xb_mmio + 0x600800) & 0x03FFFFFFu; if (!cs) cs = xk_fb_dir; if (cs) { char nm[48]; FILE *f; snprintf(nm, 48, "/tmp/b3_scan%d.ppm", fd++); f = fopen(nm, "wb"); uint32_t y, x; if (f) { fprintf(f, "P6\n640 480\n255\n"); for (y = 0; y < 480; y++) for (x = 0; x < 640; x++) { uint32_t p = R32(cs + y * xk_fb_pitch + x * 4); fputc((p >> 16) & 255, f); fputc((p >> 8) & 255, f); fputc(p & 255, f); } fclose(f); } } }
        boot_log("PADMEM start=%X A=%X conectado=%X up=%X", R32(0x4AE664 + 0x74), R32(0x4AE664 + 0x84), *(uint8_t *)P(0x4AE664 + 8), R32(0x4AE664 + 0x44));
        boot_log("CARGA estado15FD0=%X mainst=%X cola788=%X 78c=%X", R32(0x4a7560 + 0x2E1E8), R32(0x4D5778), R32(0x4AF19C + 0x788), R32(0x4AF19C + 0x78C));
        boot_log("FLUJO mov4604=%X sig4608=%X ses238=%X ses23c=%X main5778=%X 557e24=%X", R32(0x4d4604), R32(0x4d4608), R32(0x4d43c8 + 0x238), R32(0x4d43c8 + 0x23c), R32(0x4d5778), R32(0x557e24));
        boot_log("PCRTC_START=%X PVIDEO_OFFSET=%X", *(uint32_t *)(xb_mmio + 0x600800), *(uint32_t *)(xb_mmio + 0x8900)); }
        { static int seg; const char *e = getenv("B3_NVDUMP"); seg += 10; if (e && seg == atoi(e)) nv_volcar_stream(); }
        { extern void nv2a_prof_volcar(void); static int pv; if (getenv("B3_PROF") && ++pv % 3 == 0) { nv2a_prof_volcar(); boot_log("PROF flips=%u", xk_flips); } }
        if (nv_gpu > 0) { uint32_t d, t; static int nf; char ruta[64]; nv2a_estadisticas(&d, &t); snprintf(ruta, sizeof ruta, "/tmp/b3_frame_%d.ppm", nf++ % 6); nv2a_volcar_ppm(ruta); boot_log("GPU dibujos=%u triangulos=%u -> %s", d, t, ruta); }
        { extern uint8_t xb_mmio[]; static int pv; if (pv++ == 3) { uint32_t o; for (o = 0x1000; o < 0x1000000; o += 4) { uint32_t v = *(uint32_t *)(xb_mmio + o); if (v && !(o >= 0x800000 && o < 0x810000) && o != 0x600800) boot_log("MMIO %X = %X", o, v); } } }
        boot_log("D3DDEV=%X xb_pila_sp=%X", *(uint32_t *)xb_ptr(0x35FEE8), xb_pila_sp); nv_volcar(); boot_log("NV PUT=%X GET=%X", *(uint32_t *)(xb_mmio + 0x800040), *(uint32_t *)(xb_mmio + 0x800044)); }
#endif
#ifdef XB_HOST
        { extern void xk_bt_principal(void); xk_bt_principal(); }
#endif
        xk_volcar_seq();                 /* vuelca también la secuencia de funciones (la proceso aunque se mate la aplicación) */
        for (i = 10; i >= 1; i--) boot_log("  fn %p %s", traza[(t + TRAZA_N - i) % TRAZA_N], nombre_fn(traza[(t + TRAZA_N - i) % TRAZA_N]));
    }
    return 0;
}
void xk_vigia_inicio(void)
{
    {
#ifdef __vita__
      { SceUID idv = sceKernelCreateThread("xb_vigia2", hilo_vigia2, 0x40, 0x4000, 0, xk_mascara_rol(ROL_AUX), NULL); if (idv >= 0) sceKernelStartThread(idv, 0, NULL); }
      { extern void xk_banderas_arrancar(void); xk_banderas_arrancar(); }      /* (19-dic) caché de banderas de prueba (xk_bandera) */
      { if (xk_bandera("ux0:data/burnout3/muestreo.on")) { SceUID idm = sceKernelCreateThread("xb_muestreo", hilo_muestreo, 0xB8, 0x4000, 0, xk_mascara_rol(ROL_AUX), NULL); if (idm >= 0) sceKernelStartThread(idm, 0, NULL); } }
      { SceUID idp = sceKernelCreateThread("xb_perro", hilo_perro, 0xB8, 0x4000, 0, xk_mascara_rol(ROL_AUX), NULL); if (idp >= 0) sceKernelStartThread(idp, 0, NULL); }
      { if (xk_bandera("ux0:data/burnout3/perfil.on")) { extern int hilo_perfil(SceSize, void *); SceUID idf = sceKernelCreateThread("xb_perfil", hilo_perfil, 0xB0, 0x4000, 0, xk_mascara_rol(ROL_AUX), NULL); if (idf >= 0) sceKernelStartThread(idf, 0, NULL); } }
#endif
      SceUID id = sceKernelCreateThread("xb_vigia", hilo_vigia, 0x80, 0x4000, 0, xk_mascara_rol(ROL_AUX), NULL); int r = id < 0 ? id : sceKernelStartThread(id, 0, NULL); boot_log("VIGIA hilo: crear=%X arrancar=%X", (unsigned)id, (unsigned)r); }
}
#else
void xk_vigia_inicio(void) {}
#endif
#ifdef XB_HOST
static void *cnt_fn[8]; static unsigned long cnt_n[8]; static int cnt_ini;
static void __attribute__((no_instrument_function)) cnt_init(void)
{
    const char *e = getenv("B3_CNT"); char buf[256], *tok; int k = 0;
    cnt_ini = 1;
    if (!e) return;
    strncpy(buf, e, 255); buf[255] = 0;
    for (tok = strtok(buf, ","); tok && k < 8; tok = strtok(0, ",")) { char nm[32]; snprintf(nm, 32, "fn_%08X", (unsigned)strtoul(tok, 0, 16)); cnt_fn[k++] = dlsym(RTLD_DEFAULT, nm); }
}
#endif
/* contadores ligeros de entradas (solo las funciones compiladas con -finstrument-functions por docs/decomp/traza_fn.txt) */
#define FNC_N 16384
static void *fnc_fn[FNC_N]; static unsigned fnc_n[FNC_N], fnc_ult[FNC_N];
uint32_t xk_dbg_hits; volatile unsigned xk_ui_c, xk_ui_d;
void fnc_volcar(void)
{
    boot_log("FNCDBG hits874C0=%u", xk_dbg_hits);
    char b[1000]; int i, o = 0;
    for (i = 0; i < FNC_N; i++) { unsigned d; if (!fnc_fn[i]) continue; d = fnc_n[i] - fnc_ult[i]; fnc_ult[i] = fnc_n[i]; if (!d) continue; o += snprintf(b + o, 40, "%X:%u ", (unsigned)(uintptr_t)fnc_fn[i], d); if (o > 940) { b[o] = 0; boot_log("FNCNT %X %lX %s", R32(0x567534), (unsigned long)(uintptr_t)fnc_volcar, b); o = 0; } }
    if (o) { b[o] = 0; boot_log("FNCNT %X %lX %s", R32(0x567534), (unsigned long)(uintptr_t)fnc_volcar, b); }
}
#ifdef XB_HOST
/* cobertura: cada 5 s se vuelca a /tmp/b3_cov.txt la dirección de cada función elevada ejecutada (para regenerar docs/decomp/frias.txt) */
static void cov_volcar(void)
{
    FILE *f = fopen("/tmp/b3_cov.txt", "w"); unsigned i; extern void xk_punto(void);
    if (!f) return;
    fprintf(f, "BASE %lx\n", (unsigned long)(uintptr_t)&xk_punto);
    for (i = 0; i < FNC_N; i++) if (fnc_fn[i]) fprintf(f, "%lx %u\n", (unsigned long)(uintptr_t)fnc_fn[i], (unsigned)fnc_n[i]);
    fclose(f);
}
#endif
#ifndef B3_TRAZA_COMPLETA
#ifdef XB_HOST
void *xk_ult_fn[16]; unsigned xk_ult_i;
void xk_print_ult(const char *t) { unsigned q_; boot_log("ULT %s:", t); for (q_ = 1; q_ <= 16; q_++) { Dl_info di_; void *f_ = xk_ult_fn[(xk_ult_i - q_) & 15u]; if (dladdr(f_, &di_) && di_.dli_sname) boot_log("  %s", di_.dli_sname); } }
#else
void xk_print_ult(const char *t) { (void)t; }
#endif
#ifdef __vita__
#define PRF_N 64
#define PRF_LISTA(X) X(000166B0) X(00017170) X(001CA8F0) X(001CD9E0) X(001CCAC0) X(001CD290) X(001F5C00) X(001F6070) X(0020B320) X(001F5BD0) X(001C6B90) X(001C68C0) X(000F8020) X(00021B50) X(00018280) X(00019B20) X(0003DBF0) X(0002F430) X(001D9650) X(001EFC50) X(001D9570) X(001DDCD0) X(00156740) X(00019A10)
#define PRF_DECL(n) extern void fn_##n(void);
PRF_LISTA(PRF_DECL)
#define PRF_ADDR(n) (uintptr_t)&fn_##n,
static const uintptr_t prf_ok[] = { PRF_LISTA(PRF_ADDR) };
static int prf_permitida(uintptr_t fn) { unsigned i; fn &= ~1u; for (i = 0; i < sizeof prf_ok / sizeof prf_ok[0]; i++) if ((prf_ok[i] & ~1u) == fn) return 1; return 0; }
static struct { uintptr_t fn; unsigned long long us; unsigned n; } prf_t[PRF_N];
static struct { uintptr_t fn; unsigned long long t0; } prf_pila[NANI][64]; static unsigned prf_sp[NANI];
void __attribute__((no_instrument_function)) prf_entrar(uintptr_t fn)
{
    unsigned sl = (unsigned)(xb_ai_p - xb_ais); if (sl >= NANI || !prf_permitida(fn)) return;
    if (prf_sp[sl] < 64) { prf_pila[sl][prf_sp[sl]].fn = fn; prf_pila[sl][prf_sp[sl]].t0 = sceKernelGetProcessTimeWide(); } prf_sp[sl]++;
}
void __attribute__((no_instrument_function)) prf_salir(uintptr_t fn)
{
    unsigned sl = (unsigned)(xb_ai_p - xb_ais), h, k; if (sl >= NANI || !prf_sp[sl] || !prf_permitida(fn)) return;
    prf_sp[sl]--; if (prf_sp[sl] >= 64 || prf_pila[sl][prf_sp[sl]].fn != fn) return;
    { unsigned long long d = sceKernelGetProcessTimeWide() - prf_pila[sl][prf_sp[sl]].t0; h = (unsigned)((fn >> 1) * 2654435761u) >> 26;
      for (k = 0; k < PRF_N; k++, h = (h + 1) & (PRF_N - 1)) { if (prf_t[h].fn == fn) { prf_t[h].us += d; prf_t[h].n++; return; } if (!prf_t[h].fn) { prf_t[h].fn = fn; prf_t[h].us = d; prf_t[h].n = 1; return; } } }
}
void prf_pila_volcar(void)
{   /*DIAG: pila de funciones del perfil activas en cada hilo (comando 'v')*/
    unsigned t, i; char b[400];
    for (t = 0; t < NANI; t++) { int o = 0; for (i = 0; i < prf_sp[t] && i < 64 && o < 360; i++) o += snprintf(b + o, 14, "%ld ", (long)(prf_pila[t][i].fn - ((uintptr_t)&xk_punto & ~1u))); b[o] = 0; if (o) boot_log("PILAPRF hilo[%u] sp=%u: %s", t, prf_sp[t], b); }
}
void prf_volcar(void)
{
    unsigned i; char b[600]; int o = 0;
    for (i = 0; i < PRF_N; i++) if (prf_t[i].fn) { { unsigned dx = (unsigned)prf_t[i].fn, k2; for (k2 = 0; k2 < xb_tabla_fn_n; k2++) if (((uintptr_t)xb_tabla_fn[k2].fn & ~1u) == ((uintptr_t)prf_t[i].fn & ~1u)) { dx = xb_tabla_fn[k2].dir; break; } o += snprintf(b + o, 40, "%X:%llu/%u ", dx, prf_t[i].us, prf_t[i].n); } if (o > 540) { b[o] = 0; boot_log("PROF %s", b); o = 0; } prf_t[i].us = 0; prf_t[i].n = 0; }
    if (o) { b[o] = 0; boot_log("PROF %s", b); }
}
#else
void prf_pila_volcar(void) {}
void prf_volcar(void) {}
#endif
#ifdef XB_HOST
void __attribute__((no_instrument_function)) xk_vigia1(const char *donde, void *fn, void *llamador)
{   /* vigilante de una dirección (B3_VIGIA1=hex): informa de cada cambio de valor con la pila nativa y las últimas funciones */
    static int ini_; static uint32_t dir_, prev_, mask_ = 0xFFFFFFFFu, lo_, hi_ = 0xFFFFFFFFu; static int nl_;
    if (!ini_) { const char *e = getenv("B3_VIGIA1"), *m = getenv("B3_VIGIA1_MASK"), *r = getenv("B3_VIGIA1_RANGO"); ini_ = 1; if (m) mask_ = (uint32_t)strtoul(m, 0, 16); if (r) { char *p; lo_ = (uint32_t)strtoul(r, &p, 16); if (*p == ',') hi_ = (uint32_t)strtoul(p + 1, 0, 16); } if (e) { dir_ = (uint32_t)strtoul(e, 0, 16); prev_ = 0; if (xb_base) { extern uint8_t xb_mmio[]; prev_ = dir_ >= 0xFD000000u ? *(volatile uint32_t *)(xb_mmio + (dir_ - 0xFD000000u)) : R32(dir_); } } }
    if (dir_ && xb_base) { extern uint8_t xb_mmio[]; uint32_t v = dir_ >= 0xFD000000u ? *(volatile uint32_t *)(xb_mmio + (dir_ - 0xFD000000u)) : R32(dir_); if ((v & mask_) != (prev_ & mask_) && v >= lo_ && v < hi_) { if (nl_++ < 12) { int q; extern void xk_bt_aqui(void); boot_log("VIGIA1 [%X]: %X -> %X (en %s: fn=%p llamador=%p); ultimas:", dir_, prev_, v, donde, fn, llamador); for (q = 1; q <= 8; q++) boot_log("  ult[%d]=%p", q, xk_ult_fn[(xk_ult_i - 1u - (unsigned)q) & 15u]); xk_bt_aqui(); } } prev_ = v; }
}
#endif
/* modo ligero (ux0:data/burnout3/env_B3_LIGERO.on): los ganchos solo sirven para diagnosticar (anillos, trazas, perfil, vigilantes); la cesión de hilos y el tick van por xk_punto, no por aquí */
static int hook_lig = -1;

#ifdef __vita__
/* perfil de profundidad limitada de la actualización del juego (fn_00017260): tiempo inclusivo por función hasta PR_D niveles, solo en el hilo principal */
#define PR_D 7
#define PR_N 512
extern void fn_00351430(void);
static int pr_act, pr_depth; static struct { uintptr_t fn; unsigned long long t0; } pr_pila[PR_D + 2];
static struct { uintptr_t fn; unsigned long long us; unsigned n; unsigned char d; } pr_t[PR_N];
static inline __attribute__((no_instrument_function, always_inline)) void pr_entrar(uintptr_t fn)
{
    if (xk_tid() != xk_tid_principal) return;
    if (!pr_act) return;
    if ((fn & ~1u) == ((uintptr_t)&fn_00351430 & ~1u)) { pr_act = 0; pr_depth = 0; return; }      /* D3DDevice_Swap: fin del fotograma */
    pr_depth++;
    if (pr_depth <= PR_D) { pr_pila[pr_depth].fn = fn; pr_pila[pr_depth].t0 = sceKernelGetProcessTimeWide(); }
}
static inline __attribute__((no_instrument_function, always_inline)) void pr_salir(uintptr_t fn)
{
    if (!pr_act || xk_tid() != xk_tid_principal) return;
    if (pr_depth <= PR_D && pr_pila[pr_depth].fn == fn) {
        unsigned long long d = sceKernelGetProcessTimeWide() - pr_pila[pr_depth].t0; unsigned h = (unsigned)((fn >> 1) * 2654435761u) >> 25, k;
        for (k = 0; k < PR_N; k++, h = (h + 1) & (PR_N - 1)) { if (pr_t[h].fn == fn) { pr_t[h].us += d; pr_t[h].n++; break; } if (!pr_t[h].fn) { pr_t[h].fn = fn; pr_t[h].us = d; pr_t[h].n = 1; pr_t[h].d = (unsigned char)pr_depth; break; } }
    }
    if (pr_depth > 0) pr_depth--;
}
void pr_activar(void) { if (xk_tid() == xk_tid_principal && !pr_act) { pr_act = 1; pr_depth = 0; } }
void pr_volcar(void)
{
    unsigned i, j, k2, top[40], nt = 0; char b[1500]; int o = 0;
    for (i = 0; i < PR_N; i++) if (pr_t[i].fn) { for (j = 0; j < nt && pr_t[top[j]].us >= pr_t[i].us; j++) {} if (j < 40) { if (nt < 40) nt++; for (k2 = nt - 1; k2 > j; k2--) top[k2] = top[k2 - 1]; top[j] = i; } }
    for (i = 0; i < nt && o < 1400; i++) { unsigned dx = (unsigned)pr_t[top[i]].fn; for (k2 = 0; k2 < xb_tabla_fn_n; k2++) if (((uintptr_t)xb_tabla_fn[k2].fn & ~1u) == (pr_t[top[i]].fn & ~1u)) { dx = xb_tabla_fn[k2].dir; break; } o += snprintf(b + o, 60, "%X:%llu/%u/d%u ", dx, pr_t[top[i]].us, pr_t[top[i]].n, (unsigned)pr_t[top[i]].d); }
    if (o) { b[o] = 0; boot_log("PROFSIM %s", b); }
    memset(pr_t, 0, sizeof pr_t);
}
#else
void pr_volcar(void) {}
#endif
static inline __attribute__((no_instrument_function, always_inline)) int hook_ligero(void)
{
#ifdef __vita__
    if (__builtin_expect(hook_lig < 0, 0)) { hook_lig = xk_bandera("ux0:data/burnout3/env_B3_LIGERO.on"); }
    return hook_lig;
#else
    return 0;
#endif
}
#ifdef XB_HOST
/* ---- B3_QUIEN (host): qué funciones del juego emiten cada dibujo. Pila de llamadas por hilo (solo con B3_QUIEN) y un registro, en cada función que escribe BEGIN_END
 * (0x417FC) en el búfer de órdenes, de la posición de escritura y de las 14 funciones superiores de la pila; la GPU busca después el registro de la posición que procesa. ---- */
static __thread void *qs_st[128]; static __thread int qs_d; static int quien_on = -1; static void *qs_emi[16]; static int qs_nemi;
typedef struct { uint32_t put; int n; void *f[14]; } qrec_t;
#define QR_N 16384
static qrec_t qr[QR_N]; static volatile unsigned qr_i;
static void __attribute__((no_instrument_function)) quien_init(void)
{
    static const char *nm[] = { "fn_0003BC20", "fn_00044380", "fn_0003DCA0", "fn_000369D0", "fn_001DDF00", "fn_001E7270", "fn_001EBDB0", "fn_003502D0", "fn_003503A0", "fn_00350CF0", "fn_00350120", "fn_003506C0" };
    unsigned k; for (k = 0; k < sizeof nm / sizeof nm[0]; k++) { void *a = dlsym(RTLD_DEFAULT, nm[k]); if (a) qs_emi[qs_nemi++] = a; }
}
static inline void __attribute__((no_instrument_function)) quien_entra(void *fn)
{
    int k;
    if (quien_on < 0) { quien_on = getenv("B3_QUIEN") != 0; if (quien_on) quien_init(); }
    if (quien_on <= 0) return;
    if (qs_d < 128) qs_st[qs_d] = fn; qs_d++;
    for (k = 0; k < qs_nemi; k++) if (qs_emi[k] == fn) {
        uint32_t dev = xb_base ? R32(0x35FEE8) : 0; qrec_t *r = &qr[qr_i++ & (QR_N - 1)]; int d = qs_d < 128 ? qs_d : 128, n = 0, q;
        r->put = (dev && dev < 0x3FFFF00u) ? R32(dev) : 0; for (q = d - 1; q >= 0 && n < 14; q--) r->f[n++] = qs_st[q]; r->n = n; break; }
}
static inline void __attribute__((no_instrument_function)) quien_sale(void) { if (quien_on > 0 && qs_d > 0) qs_d--; }
int __attribute__((no_instrument_function)) xb_quien(uint32_t pos, char *out, int cap)
{
    unsigned i, fin = qr_i, ini = fin > 4096u ? fin - 4096u : 0; int o = 0, k; out[0] = 0;
    for (i = fin; i > ini; i--) { qrec_t *r = &qr[(i - 1) & (QR_N - 1)];
        if (r->put && r->put <= pos && pos - r->put < 0x10000u) { for (k = 0; k < r->n && o < cap - 24; k++) o += snprintf(out + o, (size_t)(cap - o), "%s%s", k ? "<" : "", nombre_fn(r->f[k])); return 1; } }
    return 0;
}
#endif
void __attribute__((no_instrument_function)) __cyg_profile_func_enter(void *fn, void *llamador)
{
    if (!xb_base) return;      /* antes de mapear la memoria del juego: nada que vigilar */
#ifdef XB_HOST
    quien_entra(fn);
#endif
    if (hook_ligero()) return;
#ifdef __vita__
    pr_entrar((uintptr_t)fn);
#endif
#ifdef XB_HOST
    { extern void xb_cuenta_fn(void *); xb_cuenta_fn(fn); }
    { extern volatile int xb_vigila_on; extern void xb_vigila_rearmar(void); { static unsigned cx_; if (xb_vigila_on >= 0 || ((++cx_) & 0x3FFFu) == 0) xb_vigila_rearmar(); } }
#endif
#ifdef __vita__
    {   /*DIAG: últimas 48 funciones entradas por hilo (comando 'v')*/ extern uintptr_t xk_ent_anillo[6][48]; extern unsigned xk_ent_i[6]; unsigned sl_ = (unsigned)(xb_ai_p - xb_ais); if (sl_ < 6) xk_ent_anillo[sl_][xk_ent_i[sl_]++ % 48u] = (uintptr_t)fn; }   /*DIAG*/
    prf_entrar((uintptr_t)fn);
    {   /*DIAG: anillo (fn, llamador) por hilo real*/ extern uintptr_t xk_tr_f[8][64], xk_tr_c[8][64]; extern unsigned xk_tr_i[8]; unsigned t_ = (unsigned)(xk_tid() & 7u); unsigned j_; { extern void fn_00246944(void); if (xk_en_tick || isr_activa || ((uintptr_t)fn & ~1u) == ((uintptr_t)&fn_00246944 & ~1u)) goto sin_anillo_; } j_ = xk_tr_i[t_]++ & 63u; xk_tr_f[t_][j_] = (uintptr_t)fn; xk_tr_c[t_][j_] = (uintptr_t)llamador; sin_anillo_: ; }
    {   /*DIAG: vigilante de la tabla de importaciones del D3D y de la tabla de SetRenderState: se anota el valor inicial y se avisa del primer cambio*/ static unsigned ct_; static int nt_; static uint32_t ini_[64]; static int ini_ok_; static const uint32_t dir_[] = { 0x35F684u, 0x36BC88u, 0x36BC1Cu, 0x36BC20u, 0x35CA28u, 0x35CA4Cu, 0x35CA70u, 0x35CA9Cu, 0x35F7F8u, 0x35DA40u + 0u };
        if (xb_base && nt_ < 6 && (++ct_ & 0x7u) == 0) { unsigned q_; for (q_ = 0; q_ < sizeof dir_ / sizeof dir_[0]; q_++) { uint32_t v_ = *(volatile uint32_t *)xb_ptr(dir_[q_]); if (!ini_ok_) ini_[q_] = v_; else if (v_ != ini_[q_] && dir_[q_] != 0x35DA40u && !xk_en_tick) { extern void xk_diag_hilo(const char *); nt_++; boot_log("VIGIMP [%X] cambió %X -> %X fn=%X llam=%X", dir_[q_], ini_[q_], v_, (unsigned)(uintptr_t)fn, (unsigned)(uintptr_t)llamador); xk_diag_hilo("vigimp"); ini_[q_] = v_; } } ini_ok_ = 1; } }
    if (0) {   /*PARCHE (desactivado para la prueba de VIG2): restaura 4 variables del núcleo del D3D/HSM que algo sobrescribe con floats (corrupción aún sin origen): [35F7F8]=0, [35F684]=35F668, [557E24]<=0x1000, [567534] en 567000..568000*/ static uint32_t g1_, g2_ = 0x35F668u, g3_ = 5, g4_ = 0; static int nr_;
        if (xb_base) { volatile uint32_t *a_ = (volatile uint32_t *)xb_ptr(0x35F7F8), *b_ = (volatile uint32_t *)xb_ptr(0x35F684), *c_ = (volatile uint32_t *)xb_ptr(0x557E24), *d_ = (volatile uint32_t *)xb_ptr(0x567534); int mal_ = 0;
            if (*a_ != 0) { mal_ |= 1; *a_ = g1_; }
            if (*b_ != 0 && *b_ != 0x35F668u) { mal_ |= 2; *b_ = g2_; } else if (*b_) g2_ = *b_;
            if (*c_ > 0x1000u) { mal_ |= 4; *c_ = g3_; } else g3_ = *c_;
            if (*d_ != 0 && (*d_ < 0x567000u || *d_ > 0x568000u)) { mal_ |= 8; *d_ = g4_; } else g4_ = *d_;
            if (mal_ && nr_++ < 20) { extern void xk_diag_hilo(const char *); boot_log("PARCHE restaurado mal=%X en_tick=%d fn=%X llam=%X", mal_, (int)xk_en_tick, (unsigned)(uintptr_t)fn, (unsigned)(uintptr_t)llamador); if (nr_ <= 2) xk_diag_hilo("parche"); } } }
    {   /*DIAG: quién pone 4D4604=0x18 (solicitud de carga de modo)*/ extern uintptr_t xk_ent_anillo[6][48]; extern unsigned xk_ent_i[6]; static uint32_t p18_ = 0; static int n18_; uint32_t c18_ = xb_base ? *(volatile uint32_t *)xb_ptr(0x4D4604) : 0;
        if (c18_ != p18_) { if (c18_ == 0x18u && n18_++ < 12) { unsigned sl_ = (unsigned)(xb_ai_p - xb_ais), q_; char b_[48 * 12 + 16]; int o_ = 0; if (sl_ < 6) for (q_ = 48; q_ >= 1; q_--) o_ += snprintf(b_ + o_, 12, "%X ", (unsigned)xk_ent_anillo[sl_][(xk_ent_i[sl_] + 96u - q_) % 48u]); b_[o_] = 0; boot_log("SET18 fn=%X llam=%X slot=%u ses240=%X ant=%s", (unsigned)(uintptr_t)fn, (unsigned)(uintptr_t)llamador, sl_, *(volatile uint32_t *)xb_ptr(0x4D43C8 + 0x240), b_); } p18_ = c18_; } }
#endif
#ifdef XB_HOST
    xk_ult_fn[xk_ult_i++ & 15u] = fn;
    xk_vigia1("entrada", fn, llamador);
#endif
    unsigned h = (unsigned)(((uintptr_t)fn >> 1) * 2654435761u) >> 18, k; (void)llamador;
#ifdef XB_HOST
    {  extern void xk_punto(void); if ((++xb_cnt & 0x7Fu) == 0) xk_punto(); }      /* en el Mac los puntos de cesión (reloj/ISR de la GPU) se ejecutan desde la instrumentación de funciones */
#endif
    { extern uint32_t xk_dbg_hits; if (((uintptr_t)fn & ~1u) == 0x81352FC4u) xk_dbg_hits++; }
    {   /*DIAG: traza a demanda (fichero traza_ahora): 3000 entradas con su llamador*/ static unsigned ck_, tn_; if ((++ck_ & 0xFFFFFu) == 0) { FILE *ft_ = fopen("ux0:data/burnout3/traza_ahora", "rb"); if (ft_) { fclose(ft_); remove("ux0:data/burnout3/traza_ahora"); tn_ = 3000; } } if (tn_) { tn_--; boot_log("TR %X <- %X th=%X", (unsigned)(uintptr_t)fn, (unsigned)(uintptr_t)llamador, xk_tid()); } }
#ifdef XB_HOST
    {   static unsigned long nent; static int nsnap;       /* cobertura: instantánea de contadores de TODAS las funciones cada 8M entradas */
        if ((++nent & 0x7FFFFFu) == 0 && nsnap < 60) { char nm[256]; FILE *f; unsigned i; snprintf(nm, sizeof nm, "%s/cob_%02d_%X.txt", getenv("B3_COBDIR") ? getenv("B3_COBDIR") : "/tmp", nsnap++, (unsigned)R32(0x567534)); f = fopen(nm, "w"); if (f) { extern void xk_punto(void); fprintf(f, "BASE %lx\n", (unsigned long)(uintptr_t)&xk_punto); for (i = 0; i < FNC_N; i++) if (fnc_fn[i]) fprintf(f, "%lx %u\n", (unsigned long)(uintptr_t)fnc_fn[i], fnc_n[i]); fclose(f); } static int cm; if (R32(0x567534) == (getenv("B3_MEMT") ? (uint32_t)strtoul(getenv("B3_MEMT"), 0, 16) : 0x5676D8u) && R32(0x557E24) == 5u && ++cm == 3 && !getenv("B3_NOMEM")) { snprintf(nm, sizeof nm, "%s/mem.bin", getenv("B3_COBDIR") ? getenv("B3_COBDIR") : "/tmp"); f = fopen(nm, "wb"); if (f) { fwrite(xb_base, 1, 0x4000000, f); fclose(f); } } }
    }
#endif
    {   /* tripwire (diagnóstico): 0x4AEAE8 pasa a NaN / 0x4AF104 cambia; qué función estaba entrando */
        static uint32_t u1 = 0xFFFFFFFFu, u2 = 0xFFFFFFFFu; static int nt; uint32_t a1 = xb_base ? R32(0x4AEAE8u) : 0, a2 = xb_base ? R32(0x4AF104u) : 0;
        if (u1 != 0xFFFFFFFFu && a1 != u1 && (a1 == 0x7FC00000u) && nt++ < 6) boot_log("TRIPWIRE [4AEAE8] %X -> %X detectado al %s fn=%p llamador=%p", u1, a1, "ENTRAR", fn, llamador);
        if (u2 != 0xFFFFFFFFu && a2 != u2 && (a2 == 0x430FEDE9u) && nt++ < 6) boot_log("TRIPWIRE [4AF104] %X -> %X detectado al %s fn=%p llamador=%p", u2, a2, "ENTRAR", fn, llamador);
        u1 = a1; u2 = a2;
    }
    { static uint32_t ult557 = 0xFFFFFFFFu; static int nlog; uint32_t v = R32(0x557E24); if (v != ult557) { if (ult557 != 0xFFFFFFFFu && (nlog++ < 60 || v > 0x20u || ult557 > 0x20u)) boot_log("W557E <- %X (antes %X) detectado al ENTRAR en fn=%p desde %p", v, ult557, fn, llamador); ult557 = v; } }
    for (k = 0; k < 64; k++, h = (h + 1) & (FNC_N - 1)) { if (fnc_fn[h] == fn) { fnc_n[h]++; return; } if (!fnc_fn[h]) { fnc_fn[h] = fn; fnc_n[h] = 1; return; } }
}
void __attribute__((no_instrument_function)) __cyg_profile_func_exit(void *fn, void *llamador)
{
    if (!xb_base) return;      /* antes de mapear la memoria del juego */
#ifdef XB_HOST
    quien_sale();
#endif
    if (hook_ligero()) return;
#ifdef __vita__
    pr_salir((uintptr_t)fn);
    prf_salir((uintptr_t)fn);
#endif
    { extern void xk_vig2(const char *, const char *, void *, void *); xk_vig2("SALE", 0, fn, llamador); }
    {
        static uint32_t uA = 0xFFFFFFFFu; static int nA; uint32_t vA = xb_base ? *(volatile uint32_t *)xb_ptr(0x35DA40) : 0;
        if (vA != uA) { { if (uA >= 0x100000u && vA >= 0x100000u) { struct dgr *e = &dg_ring[dg_ring_n++ & 8191u]; e->f = fn; e->c = llamador; e->a = uA; e->b = vA; } } if (vA < 0x100000u && uA >= 0x100000u && nA++ < 30) { extern const char *volatile xk_sin_ult; boot_log("W35DA40 <- %X (antes %X) al SALIR de %s (llamador %s) fn=%p llamador=%p ultima_nativa=%s HSM=%X", vA, uA, nombre_fn(fn), nombre_fn(llamador), fn, llamador, xk_sin_ult ? xk_sin_ult : "-", R32(0x567534)); } uA = vA; }
    }
    if (xk_diagp) {   /* (16-nov) vigilante de RWSRCGLOBAL(memoryFree) en 0x7597A8: en el fin de vuelta y en la cámara del accidente las liberaciones de
         * RenderWare acaban en fn_003503A0 (dibujo indexado) con argumentos basura. ¿Se inicializa mal o lo pisa alguien? */
        /* (17-nov) ampliado a toda la tabla de funciones de RWSRCGLOBAL 0x759700..0x7597FF (cadenas 75975C/759760/759780, memoria 7597A8):
         * los dibujos basura salen de 1E32B0/1E2A10/1DD550, que solo llegan a 3503A0 por llamadas indirectas a esta tabla */
        static uint32_t uF[32]; static int iniF, nF;
        if (xb_base) for (int k = 0; k < 32; k++) { uint32_t vF = R32(0x759740u + 4u * k);
            if (!iniF) { uF[k] = vF; continue; }
            if (vF != uF[k]) { extern const char *volatile xk_sin_ult; if (nF++ < 60) boot_log("W7597 RWSRCGLOBAL[%X] <- %X (antes %X) al SALIR de %s fn=%p llamador=%p ultima_nativa=%s HSM=%X", 0x759740u + 4u * k, vF, uF[k], nombre_fn(fn), fn, llamador, xk_sin_ult ? xk_sin_ult : "-", R32(0x567534)); uF[k] = vF; } }
        if (xb_base && !iniF && R32(0x567534) == 0x567560u) { iniF = 1; for (int k = 0; k < 32; k++) uF[k] = R32(0x759740u + 4u * k);
            boot_log("W7597 tabla en carrera: 75C=%X 760=%X 780=%X 7A8=%X", uF[0x7], uF[0x8], uF[0x10], uF[0x1A]); }
    }
    if (xk_diagp) { extern void xk_zona_vig(void *, void *); xk_zona_vig(fn, llamador); }
    if (xk_diagp) { extern void xk_bdc_vig(void *, void *); xk_bdc_vig(fn, llamador); }      /* DIAG 17-nov: piloto+0x1BDC infinito (NaN de la IA) */      /* DIAG 17-nov: +0x7C de los huecos de zona */
    if (xk_diagp) {   /* (17-nov) PGRAPH_STATUS (mmio+0x400700) nunca debe cambiar: quien lo escriba es una escritura perdida (colgó el ISR 3573A0) */
        extern uint8_t xb_mmio[]; static uint32_t uP; static int nP; uint32_t vP = *(volatile uint32_t *)(xb_mmio + 0x400700u);
        if (vP != uP) { extern const char *volatile xk_sin_ult; if (nP++ < 20) boot_log("W400700 PGRAPH_STATUS <- %X (antes %X) al SALIR de %s fn=%p llamador=%p ultima_nativa=%s HSM=%X", vP, uP, nombre_fn(fn), fn, llamador, xk_sin_ult ? xk_sin_ult : "-", R32(0x567534)); uP = vP; }
    }
    {   /* tripwire (diagnóstico): 0x4AEAE8 pasa a NaN / 0x4AF104 cambia; qué función estaba entrando */
        static uint32_t u1 = 0xFFFFFFFFu, u2 = 0xFFFFFFFFu; static int nt; uint32_t a1 = xb_base ? R32(0x4AEAE8u) : 0, a2 = xb_base ? R32(0x4AF104u) : 0;
        if (u1 != 0xFFFFFFFFu && a1 != u1 && (a1 == 0x7FC00000u) && nt++ < 6) boot_log("TRIPWIRE [4AEAE8] %X -> %X detectado al %s fn=%p llamador=%p", u1, a1, "SALIR", fn, llamador);
        if (u2 != 0xFFFFFFFFu && a2 != u2 && (a2 == 0x430FEDE9u) && nt++ < 6) boot_log("TRIPWIRE [4AF104] %X -> %X detectado al %s fn=%p llamador=%p", u2, a2, "SALIR", fn, llamador);
        u1 = a1; u2 = a2;
    }
    static uint32_t ult557 = 0xFFFFFFFFu; static int nlog; uint32_t v = R32(0x557E24);
    if (v != ult557) { if (ult557 != 0xFFFFFFFFu && (nlog++ < 60 || v > 0x20u || ult557 > 0x20u)) boot_log("W557X <- %X (antes %X) detectado al SALIR de fn=%p (llamador %p)", v, ult557, fn, llamador); ult557 = v; }
}
#else
void __attribute__((no_instrument_function)) __cyg_profile_func_enter(void *fn, void *llamador)
{
    if (!xb_base) return;      /* antes de mapear la memoria del juego: nada que vigilar */
#ifdef XB_HOST
        { extern volatile int xb_vigila_on; extern void xb_vigila_rearmar(void); if (xb_vigila_on >= 0) xb_vigila_rearmar(); }
    if (!cnt_ini) cnt_init();
    { int q; for (q = 0; q < 8; q++) if (cnt_fn[q] && cnt_fn[q] == fn) { cnt_n[q]++; if (q < 3 && getenv("B3_BT") && cnt_n[q] >= (unsigned long)(getenv("B3_BTSKIP") ? atoi(getenv("B3_BTSKIP")) : 1) && cnt_n[q] <= (unsigned long)(getenv("B3_BTSKIP") ? atoi(getenv("B3_BTSKIP")) : 1) + 1) { extern void xk_bt_aqui(void); boot_log("BT de %s #%lu", nombre_fn(fn), cnt_n[q]); xk_bt_aqui(); } } }
#endif
    if (xk_traza_texto < 0) { const char *e = getenv("B3_T"), *sk = getenv("B3_TSKIP"); xk_traza_texto = (e && *e == '1'); xk_tskip = sk ? (unsigned)strtoul(sk, 0, 10) : 0; }
    { static unsigned ck_; if ((++ck_ & 0xFFFFFu) == 0) { FILE *ft_ = fopen("ux0:data/burnout3/traza_ahora", "rb"); if (ft_) { fclose(ft_); remove("ux0:data/burnout3/traza_ahora"); xk_tskip = traza_i; xk_traza_texto = 1; xk_traza_n = 4000u; } } }   /*DIAG: traza a demanda*/
    if (xk_traza_texto && traza_i >= xk_tskip && traza_i < xk_tskip + xk_traza_n) { char nb[96]; strncpy(nb, nombre_fn(fn), 95); nb[95]=0; boot_log("T %p %s <- %s", fn, nb, nombre_fn(llamador)); }        /* traza completa de las primeras entradas (si existe trace.on) */
    trazal[traza_i % TRAZA_N] = llamador;
    traza[traza_i++ % TRAZA_N] = fn;
    {   /* registros de interrupción de la NV2A: se limpian escribiendo unos; aquí nunca hay una pendiente, así que vuelven a 0 */
        extern uint8_t xb_mmio[];
        static const uint32_t intr[] = { 0x100, 0x1100, 0x2100, 0x9100, 0x400100, 0x600100 };
        unsigned k;
        if (!isr_activa) for (k = 0; k < sizeof intr / sizeof intr[0]; k++) *(volatile uint32_t *)(xb_mmio + intr[k]) = 0;
    }
    {   static unsigned ceder; if ((++ceder & 0x3FFu) == 0) xk_gil_ceder(); }     /* punto de conmutación entre hilos */
    {   /* latido: cada 1M entradas de función vuelca las últimas 24 (para ver dónde está si se queda dando vueltas) */
        static unsigned long cuenta;
        if (++cuenta % 1000000UL == 0) {
            unsigned i;
            boot_log("LATIDO %lu: últimas funciones:", cuenta);
            for (i = 24; i >= 1; i--) boot_log("  fn %p %s", traza[(traza_i + TRAZA_N - i) % TRAZA_N], nombre_fn(traza[(traza_i + TRAZA_N - i) % TRAZA_N]));
        }
    }
    {
        static int vig, prev;
        if (xb_base) {
            static uint32_t v0, dir_v = 0xFFFFFFFFu; static int v0_ok; uint32_t cur;
            int v;
            if (dir_v == 0xFFFFFFFFu) { const char *e = getenv("B3_VIG"); dir_v = e ? (uint32_t)strtoul(e, 0, 16) : 0; }
            cur = dir_v ? *(volatile uint32_t *)(xb_base + dir_v) : 0;
            v = (dir_v && v0_ok && cur != v0);
            if (!v0_ok) { v0 = cur; v0_ok = 1; }
            if (v && vig < 8) {
                unsigned i;
                vig++;
                boot_log("VIGILANTE #%d: [%X] cambió de %X a %X; últimas funciones:", vig, dir_v, v0, cur);
                v0 = cur;
                { void *pl = 0; for (i = 1040000; i >= 1; i--) { void *f = traza[(traza_i + TRAZA_N - i) % TRAZA_N], *l = trazal[(traza_i + TRAZA_N - i) % TRAZA_N]; if (f && !strcmp(nombre_fn(f), "fn_001F5DD0") && l != pl) { boot_log("  1F5DD0 desde %p %s", l, nombre_fn(l)); pl = l; } } }
                { void *pf = 0; for (i = 1040000; i >= 1; i--) { void *f = traza[(traza_i + TRAZA_N - i) % TRAZA_N]; if (f != pf && !strncmp(nombre_fn(f), "fn_", 3)) boot_log("  fn %p %s", f, nombre_fn(f)); pf = f; } }
            }
            prev = v;
        }
    }
#ifdef __vita__
    { static unsigned ct; extern void xk_tick_si_toca(void); if ((++ct & 0x3Fu) == 0) xk_tick_si_toca(); }
    { static unsigned cnt; extern uint32_t xk_muestra[]; extern unsigned xk_muestra_n; if ((++cnt & 0xFFu) == 0 && xk_muestra_n < 16384u) xk_muestra[xk_muestra_n++] = (uint32_t)(uintptr_t)fn; }
#endif
#ifdef __vita__
    if (seq_total < SEQ_MAX) {          /* primeros 4M de entradas */
        seq[seq_n++] = (uint32_t)(uintptr_t)fn; seq_total++;
        if (seq_n == SEQ_N) xk_volcar_seq();
    }
#endif
}
void __attribute__((no_instrument_function)) __cyg_profile_func_exit(void *fn, void *llamador)
{
    if (!xb_base) return;      /* antes de mapear la memoria del juego */
    (void)llamador;
    {
        static int vig2; static uint32_t w0;
        if (xb_base && !vig2) {
            uint32_t cur = *(volatile uint32_t *)(xb_base + 0x2004);
            if (!w0) w0 = cur;
            else if (cur != w0) { vig2 = 1; boot_log("VIGILANTE(salida): [4]=%X al salir de %p", cur, fn); }
        }
    }
#ifdef __vita__
    if (seq_total < SEQ_MAX) { seq[seq_n++] = 0x20000000u | ((uint32_t)(uintptr_t)fn & 0xFFFFFFu); seq_total++; if (seq_n == SEQ_N) xk_volcar_seq(); }
#else
    (void)fn;
#endif
}
#endif
void xk_volcar_traza(unsigned n)
{
    unsigned i;
    if (n > TRAZA_N) n = TRAZA_N;
    for (i = 0; i < n; i++) boot_log("traza[-%u] %p", n - i, traza[(traza_i + TRAZA_N - (n - i)) % TRAZA_N]);
}
uint32_t xk_HalReturnToFirmware(uint32_t modo)
{
    boot_log("kernel: HalReturnToFirmware(%u): el juego pide salir (ruta abajo)", modo);
    xk_volcar_seq();
    xk_volcar_traza(60);
    return 0;
}

int xk_cnt1e;

unsigned xk_pool_alloc, xk_pool_free;
unsigned xk_swaps;      /* cuenta de D3DDevice_Swap (el Mac lo usa como contador de fotogramas) */

void b3_w557(uint32_t v, const char *f, int l)   /* diagnóstico temporal: quién escribe el estado de página 0x557E24 */
{
    static int n; if (n++ < 400) boot_log("W557 <- %X desde %s:%d", v, strrchr(f, '/') ? strrchr(f, '/') + 1 : f, l);
}

/* ver decomp.h (xb_ea): primeros accesos a direcciones de juego inválidas, con el llamador (dentro de la función del juego) y las últimas funciones */
void __attribute__((noinline)) xb_ea_malo(uintptr_t a)
{
    static unsigned n, tot;
    extern void xk_anillo_txt3(int, char *, int, int, int);
    tot++;
#ifdef XB_HOST
    { static unsigned bt_; if (bt_ < 2 && (unsigned)a >= 0x4000000u && (unsigned)a < 0x6000000u && tot > 100) { xb_malo_stop(); bt_++; void *b_[10]; int k_ = backtrace(b_, 10); boot_log("EAMALO-BT a=%X #%u", (unsigned)a, tot); backtrace_symbols_fd(b_, k_, 2); { extern void *xk_ult_fn[16]; extern unsigned xk_ult_i; unsigned q_; boot_log("ULTIMAS FUNCIONES (de la mas reciente a la mas antigua):"); for (q_ = 1; q_ <= 16; q_++) { Dl_info di_; void *f_ = xk_ult_fn[(xk_ult_i - q_) & 15u]; if (dladdr(f_, &di_) && di_.dli_sname) boot_log("  %s", di_.dli_sname); } } } }
    { static unsigned btf_; if (btf_ < 3 && ((unsigned)a >> 24) >= 0x42u && ((unsigned)a >> 24) <= 0x46u) { xb_malo_stop(); btf_++; void *b_[10]; int k_ = backtrace(b_, 10); boot_log("EAMALO-BTF a=%X #%u", (unsigned)a, tot); backtrace_symbols_fd(b_, k_, 2); if (btf_ == 1) { extern uint8_t xb_espacio[]; uint32_t q_, nh_ = 0; for (q_ = 0; q_ < 0x4000000u && nh_ < 24; q_ += 4) if (*(uint32_t *)(xb_espacio + q_) == (uint32_t)a) { boot_log("EAMALO-DONDE valor %X guardado en %X", (unsigned)a, q_); nh_++; } } { extern void *xk_ult_fn[16]; extern unsigned xk_ult_i; unsigned q_; boot_log("ULTIMAS FUNCIONES (de la mas reciente a la mas antigua):"); for (q_ = 1; q_ <= 16; q_++) { Dl_info di_; void *f_ = xk_ult_fn[(xk_ult_i - q_) & 15u]; if (dladdr(f_, &di_) && di_.dli_sname) boot_log("  %s", di_.dli_sname); } } } }
#endif
    { static unsigned m; if (m < 40 && (tot < 5 || (tot & 0xFFFFu) == 0)) { char ab[240]; ab[0] = 0; m++; xk_anillo_txt3(0, ab, 240, 0, 10); boot_log("EAMALO2 a=%X #%u cov=%u llamador=%p | %s", (unsigned)a, (unsigned)tot, (unsigned)xb_fn_actual, __builtin_return_address(0), ab); if (tot >= 65536u && m <= 2) { extern void xk_bt_aqui(void); xk_bt_aqui(); } } }
    if (((a & 0x7FFFFFFFu) >> 24) != 0x44u) return;      /* solo la familia de direcciones del fallo (0xC403FFF4 = bits de un float -528.0) */
    if (n < 60) { char ab[240]; ab[0] = 0; n++; xk_anillo_txt3(0, ab, 240, 0, 8); boot_log("EAMALO a=%X #%u llamador=%p sin=%s | %s", (unsigned)a, tot, __builtin_return_address(0), xk_sin_ult ? xk_sin_ult : "?", ab); }
}

/* (12-dic, multinúcleo paso 1) estado del traductor por hilo: decomp/xb_ctx.h. El contexto del hilo principal (y de todo hilo que
 * no tenga uno propio) es este; xb_ctx_poner da a un hilo trabajador el suyo, con su propia pila Xbox de 256 KB. */
xb_ctx_t xb_ctx_principal = { .pila_buena = 0x3FFFC00u };
extern uint32_t xespacio_alloc(uint32_t, uint32_t);
void xb_ctx_si_falta(void) { void *p; __asm__ volatile("mrc p15, 0, %0, c13, c0, 2" : "=r"(p)); if (!p) __asm__ volatile("mcr p15, 0, %0, c13, c0, 2" :: "r"(&xb_ctx_principal) : "memory"); }
void xb_ctx_poner(xb_ctx_t *c)
{
    if (c && !c->pila_sp) { uint32_t b = xespacio_alloc(0x40000u, 16); if (b) c->pila_sp = c->pila_buena = b + 0x40000u - 0x400u; else boot_log("CTX: sin memoria para la pila Xbox del hilo"); }
    __asm__ volatile("mcr p15, 0, %0, c13, c0, 2" :: "r"(c ? c : &xb_ctx_principal) : "memory");
}
/* ver decomp.h (xb_local): xb_pila_sp con una dirección imposible; se anota y se restaura la última válida (xb_pila_buena) */
uint32_t __attribute__((noinline)) xb_pila_mala(uint32_t malo, void *llamador)
{
    static unsigned n; extern void xk_anillo_txt3(int, char *, int, int, int);
    if (n++ < 12) { char ab[300]; ab[0] = 0; xk_anillo_txt3(0, ab, 300, 0, 16); boot_log("PILA MALA sp=%X (restaurada a %X) llamador=%p sin=%s | %s", malo, xb_pila_buena, llamador, xk_sin_ult ? xk_sin_ult : "?", ab); }
#ifdef XB_HOST
    if (n <= 12) { extern void xk_bt_aqui(void); xk_bt_aqui(); }
#endif
    return xb_pila_buena;
}

#ifndef XB_HOST
/* DIAG: vigilante de escritura por software en la Vita: xb_ea compara *xb_watch_p con xb_watch_v en cada acceso; se arma sobre fs:[0x20] desde el tick (FS20 inicial) */
volatile uint32_t *xb_watch_p; uint32_t xb_watch_v;
void xb_watch_hit(void)
{
    static int n; uint32_t nuevo = *xb_watch_p;
    if ((uintptr_t)xb_watch_p - (uintptr_t)xb_ptr(0) == 0x35DA40u) {      /* modo cursor del buffer de comandos: solo se anota la caída a una dirección baja (el cursor normal está en 0x2670000..0x2870000) */
        static int nc; uint32_t viejo = xb_watch_v; xb_watch_v = nuevo;
        if (nuevo >= 0x2000000u || viejo < 0x2000000u || nc >= 8) return;
        nc++; { char ab[500]; extern void xk_anillo_txt3(int, char *, int, int, int); extern const char *volatile xk_sin_ult; ab[0] = 0; xk_anillo_txt3(0, ab, 500, 0, 30);
            boot_log("CURSORCAE %X -> %X sin=%s ra=%p | %s", viejo, nuevo, xk_sin_ult ? xk_sin_ult : "?", __builtin_return_address(0), ab); }
        return;
    }
    { extern void xk_vig_scan(void); xk_vig_scan(); }
    if (n++ < 80) { char ab[400]; extern void xk_anillo_txt3(int, char *, int, int, int); extern const char *volatile xk_sin_ult; ab[0] = 0; xk_anillo_txt3(0, ab, 400, 0, 20); boot_log("VIGILANTE [%X] %X -> %X sin=%s ra=%p | %s", (unsigned)((uintptr_t)xb_watch_p - (uintptr_t)xb_ptr(0)), xb_watch_v, nuevo, xk_sin_ult ? xk_sin_ult : "?", __builtin_return_address(0), ab); }
    xb_watch_v = nuevo;
}
#endif

#ifndef XB_HOST
/* DIAG: comprueba el vigilante en un punto concreto y anota en qué etapa se detectó el cambio (acota quién escribe) */
void xk_vig(const char *etapa)
{
    extern volatile uint32_t *xb_watch_p; extern uint32_t xb_watch_v; extern const char *volatile xk_sin_ult;
    static int n;
    if (xb_watch_p && *xb_watch_p != xb_watch_v) { extern void xk_vig_scan(void); xk_vig_scan(); if (n++ < 12) { char ab[400]; extern void xk_anillo_txt3(int, char *, int, int, int); extern int sceKernelGetThreadId(void); ab[0] = 0; xk_anillo_txt3(0, ab, 400, 0, 24); boot_log("VIGILANTE-ETAPA %s (hilo %X): %X -> %X (sin=%s) | %s", etapa, sceKernelGetThreadId(), xb_watch_v, *xb_watch_p, xk_sin_ult ? xk_sin_ult : "?", ab); } xb_watch_v = *xb_watch_p; }
}
#endif

#ifndef XB_HOST
/* DIAG: primera vez que cambia el valor vigilado: dump ampliado de la zona y búsqueda en la RAM del juego de otra copia de los datos (origen de la copia) */
void xk_vig_scan(void)
{
    extern volatile uint32_t *xb_watch_p; static int hecho; uint32_t base, a, k, hits = 0, w0, w1;
    if (hecho || !xb_watch_p) return;
    hecho = 1;
    base = (uint32_t)((uintptr_t)xb_watch_p - (uintptr_t)xb_ptr(0)) & ~0x7Fu;
    for (a = base - 0x80; a < base + 0x180; a += 0x40) boot_log("VIGSCAN %X: %X %X %X %X %X %X %X %X %X %X %X %X %X %X %X %X", a, R32(a), R32(a+4), R32(a+8), R32(a+12), R32(a+16), R32(a+20), R32(a+24), R32(a+28), R32(a+32), R32(a+36), R32(a+40), R32(a+44), R32(a+48), R32(a+52), R32(a+56), R32(a+60));
    w0 = R32(base + 0x80); w1 = R32(base + 0x84);
    for (a = 0x10000; a + 8 <= 0x4000000u && hits < 8; a += 4) { if (a >= base - 0x100 && a < base + 0x300) continue; if (R32(a) == w0 && R32(a + 4) == w1) { boot_log("VIGSCAN copia de [%X]=%X %X en %X (siguiente: %X %X %X %X %X)", base + 0x80, w0, w1, a, R32(a+8), R32(a+12), R32(a+16), R32(a+20), R32(a+24)); hits++; } }
    (void)k;
}
#endif

#ifndef XB_HOST
/* DIAG: anillo de funciones del hilo ACTUAL (xk_anillo_txt3 mira por índice de hilo; el 0 es el principal) */
extern uintptr_t *xb_anillo_p; extern unsigned *xb_ai_p;
/* DIAG: censo del anillo del hilo actual: función (dirección Xbox) y veces que aparece entre las últimas 1024 entradas */
void xk_anillo_censo(char *out, int max)
{
    static uint32_t dirs[1024]; static unsigned cnt[1024]; int q, nd = 0, o = 0, j; unsigned ix = *xb_ai_p, k2;
    for (q = 1; q <= 1000; q++) { unsigned e = (unsigned)xb_anillo_p[(ix - q) & 1023u]; uint32_t best = 0; uintptr_t bf = 0;
        if (e > 0x1000u && !strncmp((const char *)(uintptr_t)e, "fn_", 3)) best = (uint32_t)strtoul((const char *)(uintptr_t)e + 3, 0, 16);
        else for (k2 = 0; k2 < xb_tabla_fn_n; k2++) { uintptr_t f = (uintptr_t)xb_tabla_fn[k2].fn; if (f <= e && f > bf) { bf = f; best = xb_tabla_fn[k2].dir; } }
        for (j = 0; j < nd && dirs[j] != best; j++);
        if (j == nd && nd < 1024) { dirs[nd] = best; cnt[nd++] = 0; }
        if (j < 1024) cnt[j]++; }
    out[0] = 0;
    for (j = 0; j < nd && o + 14 < max; j++) o += snprintf(out + o, 14, "%X:%u ", dirs[j], cnt[j]);
}
void xk_anillo_actual(char *out, int max, int n)
{
    int q, o = 0, nd = 0; unsigned prev = 0, ix = *xb_ai_p, k2;
    out[0] = 0;
    for (q = 1; q <= 1000 && nd < n && o + 10 < max; q++) {
        unsigned e = (unsigned)xb_anillo_p[(ix - q) & 1023u];
        if (e != prev) { uint32_t best = 0; uintptr_t bf = 0; prev = e;
            for (k2 = 0; k2 < xb_tabla_fn_n; k2++) { uintptr_t f = (uintptr_t)xb_tabla_fn[k2].fn; if (f <= e && f > bf) { bf = f; best = xb_tabla_fn[k2].dir; } }
            o += snprintf(out + o, 10, "%X ", best); nd++; }
    }
}
#endif

/* (17-nov) DIAG: comprobación del cursor del empuje de D3D (0x35DA40) en puntos fijos de la ruta 2D (cuadros → vaciado → dibujo UP).
 * Registra el primer punto en el que aparece fuera del anillo 0x26A1000..0x28A1000 y cuál fue el último punto con el cursor bueno. */
void xk_cur_chk(const char *donde)
{
    static const char *ult_ok; static uint32_t c_ok; static int roto, n;
    uint32_t c;
    /* (5-dic) Cola de cuadros 2D (0x753328, 0x100 entradas de 0x18; contador 0x4A1F5C). Si el contador pasa de 0x100 los emisores
     * (1C77F0/1C7980/1C8280) calculan el hueco libre en sin signo (0x100 - n) y escriben letras/vértices por toda la memoria: en la
     * 2.ª carrera del World Tour pisaba el HUD, la lista de voces y el descodificador WMA. Se descarta la cola en vez de desbordar. */
    if (xb_base && R32(0x4A1F5Cu) > 0x100u) {
        static unsigned nd_; if (nd_++ < 20) { char ab_[300]; extern void xk_anillo_txt3(int, char *, int, int, int); ab_[0] = 0; xk_anillo_txt3(0, ab_, 300, 0, 16); boot_log("COLA2D desbordada en '%s': [4A1F5C]=%X, se descarta | %s", donde, R32(0x4A1F5Cu), ab_); }
        R32(0x4A1F5Cu) = 0;
    }
    if (!xk_diagp) return;
    c = xb_base ? R32(0x35DA40u) : 0;
    if (c >= 0x26A1000u && c <= 0x28A1000u) { ult_ok = donde; c_ok = c; roto = 0; return; }
    if (!roto && n++ < 20) boot_log("CURSORCHK roto en '%s': %X (último bueno %X en '%s') [4A1F5C]=%X [4A1E90]=%X HSM=%X", donde, c, c_ok, ult_ok ? ult_ok : "-", R32(0x4A1F5Cu), R32(0x4A1E90u), R32(0x567534u));
    roto = 1;
}

const char *volatile xk_3503_q; uint32_t xk_3503_r[4];      /* DIAG 17-nov: quién llamó a fn_003503A0 */
const char *volatile xk_3503_q2; uint32_t xk_3503_r2[6];      /* DIAG 17-nov: llamada x86 a fn_001D80D0 */

/* (17-nov) DIAG: los huecos de zona de streamed.dat llegan bien del fichero (+0x7C = 0) pero luego algo escribe 0x70 en +0x7F y el
 * índice de la lista de grupos se sale de la tabla (dibujos basura del fin de vuelta). Se vigila +0x78..+0x7F de los últimos 32 huecos. */
static uint32_t zv_buf[32], zv_a[32], zv_b[32]; static unsigned zv_n;
void xk_zona_vig_alta(uint32_t buf)
{
    unsigned k;
    for (k = 0; k < 32; k++) if (zv_buf[k] == buf) break;
    if (k == 32) k = zv_n++ & 31u;
    zv_buf[k] = buf; zv_a[k] = R32(buf + 0x78u); zv_b[k] = R32(buf + 0x7Cu);
}
void xk_zona_vig(void *fn, void *llamador)
{
    static int nz; unsigned k;
    if (!xb_base || nz >= 30) return;
    for (k = 0; k < 32; k++) { uint32_t b = zv_buf[k], a, c; if (!b) continue; a = R32(b + 0x78u); c = R32(b + 0x7Cu);
        if (a != zv_a[k] || c != zv_b[k]) { extern const char *volatile xk_sin_ult;
            boot_log("ZONAVIG hueco %X +78: %08X %08X -> %08X %08X al SALIR de %s fn=%p llamador=%p ultima_nativa=%s estado=%X", b, zv_a[k], zv_b[k], a, c, nombre_fn(fn), fn, llamador, xk_sin_ult ? xk_sin_ult : "-", R32(b));
            zv_a[k] = a; zv_b[k] = c; nz++; } }
}

unsigned long long xk_us(void) { return us(); }      /* DIAG 17-nov */
unsigned xk_hud_np, xk_hud_vp;      /* DIAG 17-nov: vaciados 2D con proyección de pantalla */

/* (17-nov) DIAG: el NaN de la ruta de la IA nace de piloto+0x1BDC = inf (5 pilotos desde 0x73F540, paso 0x2470) */
void xk_bdc_vig(void *fn, void *llamador)
{
    static uint32_t ant[5]; static int nb; int i;
    if (!xb_base || nb >= 20) return;
    for (i = 0; i < 5; i++) { uint32_t p = 0x73F540u + 0x2470u * (uint32_t)i, v = R32(p + 0x1BDCu);
        if (v != ant[i]) { if (((v >> 23) & 0xFFu) == 0xFFu && ((ant[i] >> 23) & 0xFFu) != 0xFFu) { extern const char *volatile xk_sin_ult;
                boot_log("BDC piloto %d (%X) +1BDC %08X -> %08X | 1BD0..: %08X %08X %08X | 1BE0..: %08X %08X %08X %08X | al SALIR de %s fn=%p llamador=%p ultima_nativa=%s",
                    i, p, ant[i], v, R32(p + 0x1BD0u), R32(p + 0x1BD4u), R32(p + 0x1BD8u), R32(p + 0x1BE0u), R32(p + 0x1BE4u), R32(p + 0x1BE8u), R32(p + 0x1BECu),
                    nombre_fn(fn), fn, llamador, xk_sin_ult ? xk_sin_ult : "-"); nb++; }
            ant[i] = v; } }
}

volatile uint32_t xb_fn_actual;      /* DIAG 17-nov: XB_COV(n) de la última función que entró */
volatile int xk_diagp;      /* 17-nov: 1 = diagnósticos pesados activos (diag.on) */

/* (17-nov) perfil de la lógica (perfil.on): ~1000 muestras por segundo de XB_COV de la última función que entró en el hilo principal;
 * cada 30 s, las 40 más vistas en %. Se traduce a direcciones con tools/decomp/perfil_cov.py. */
int hilo_perfil(SceSize n, void *argp)
{
    static unsigned cnt[16384]; unsigned tot = 0; unsigned long long t0 = sceKernelGetProcessTimeWide(); (void)n; (void)argp;
    xk_hilo_rol("perfil", ROL_AUX);
    for (;;) {
        uint32_t c; sceKernelDelayThread(1000);
        c = xb_fn_actual; if (c < 16384u) { cnt[c]++; tot++; }
        { extern volatile unsigned xk_donde; static unsigned dh[256], dt_; unsigned d_ = xk_donde & 255u; dh[d_]++; dt_++;      /* (17-nov) fase del hilo de la GPU (xk_donde) */
          if (dt_ >= 30000u) { char b_[600]; int o_ = 0, t_, i_; o_ += snprintf(b_, sizeof b_, "PERFDONDE n=%u:", dt_);
              for (t_ = 0; t_ < 18 && o_ < 560; t_++) { int m_ = -1; for (i_ = 0; i_ < 256; i_++) if (dh[i_] && (m_ < 0 || dh[i_] > dh[m_])) m_ = i_; if (m_ < 0) break;
                  o_ += snprintf(b_ + o_, sizeof b_ - o_, " %d:%.1f", m_, 100.0 * dh[m_] / dt_); dh[m_] = 0; }
              boot_log("%s", b_); memset(dh, 0, sizeof dh); dt_ = 0; } }
        if (sceKernelGetProcessTimeWide() - t0 >= 30000000ull && tot) {
            char b[900]; int o = 0, t, i; uint32_t hsm = xb_base ? R32(0x567534u) : 0;
            o += snprintf(b, sizeof b, "PERFIL n=%u hsm=%X:", tot, hsm);
            for (t = 0; t < 40 && o < 860; t++) { int m = -1; for (i = 0; i < 16384; i++) if (cnt[i] && (m < 0 || cnt[i] > cnt[m])) m = i; if (m < 0) break;
                o += snprintf(b + o, sizeof b - o, " %d:%.1f", m, 100.0 * cnt[m] / tot); cnt[m] = 0; }
            boot_log("%s", b); memset(cnt, 0, sizeof cnt); tot = 0; t0 = sceKernelGetProcessTimeWide();
        }
    }
    return 0;
}
#include "decomp/tabla_fn.h"
xb_fn_cache_t xb_fn_cache[4096];      /* 17-nov: caché de llamadas indirectas (tabla_fn.h) */
uint32_t xb_punto_m = 0x7Fu, xb_punto_mm = 0x1Fu;      /* 17-nov: máscaras de XB_PUNTO / XB_PUNTO_MMIO (cesion.txt) */
unsigned long long xk_gp_flip_us; unsigned xk_gp_flip_n;      /* 17-nov: tiempo de nv2a_gl_flip (gpu_perf.on) */
/* Diagnóstico de memoria compartida para el multinúcleo (12/13-dic). Solo con -DB3_PAGINAS (build aparte, p. ej. build/vita_pag): xb_ea
 * llama a xb_pag_marca en cada acceso y se anotan las páginas (y palabras) que toca el código del juego. Resultados en
 * docs/decomp/plan_multinucleo.md. */
volatile uint32_t xb_pag_fase; uint8_t xb_pag_toca[3][2048];
#ifdef B3_PAGINAS
static void pag_rangos(const char *nom, const uint8_t *a, const uint8_t *b)
{
    char s[1500]; int o = 0; unsigned p, ini = 0, n = 0, tot = 0; int dentro = 0;
    for (p = 0; p <= 16384u; p++) { int on = p < 16384u && (a[p >> 3] >> (p & 7) & 1) && (!b || (b[p >> 3] >> (p & 7) & 1));
        if (on) { tot++; if (!dentro) { ini = p; dentro = 1; } } else if (dentro) { dentro = 0; n++; if (o < 1400) o += snprintf(s + o, sizeof s - o, " %X-%X", ini << 12, p << 12); } }
    s[o] = 0; boot_log("PAGINAS %s: %u páginas (%u KB) en %u tramos:%s", nom, tot, tot * 4u, n, s);
}
__attribute__((noinline)) void xb_pag_marca(uint32_t r)
{
    uint32_t f_ = xb_pag_fase; if (r >= 0x04000000u) return;
    xb_pag_toca[f_][r >> 15] |= (uint8_t)(1u << ((r >> 12) & 7u));
    { extern uint8_t *pd_pal; extern int pd_pal_on; if (pd_pal_on) pd_pal[r >> 5] |= (uint8_t)(1u << ((r >> 2) & 7u)); }
}
/* DIAG (13-dic) paso 2: ¿cada objeto del bucle de física (110EF0, método +0x10 = 123100) toca solo lo suyo? Muestra A: páginas que toca el
 * bucle entero (unión). Muestra B: antes de cada llamada copia esas páginas; después, palabras escritas (diferencias) y tocadas (marcas
 * de xb_ea a nivel de palabra). Conflicto = palabra escrita por un objeto y tocada por otro. */
uint8_t *pd_pal; int pd_pal_on;
static uint8_t pd_union[2048]; static int pd_modo, pd_n; static unsigned pd_cuenta; static uint8_t *pd_snap; static uint32_t *pd_pag; static unsigned pd_np;
static uint16_t *pd_mask; static uint32_t (*pd_w)[2]; static unsigned pd_nw; static unsigned pd_nat; static uint32_t pd_obj[16];
void par_dg_ini(void)
{
    pd_modo = 0; pd_n = 0;
    if (R32(0x567534) != 0x567560u) return;
    ++pd_cuenta;
    if (pd_cuenta == 1500u) memset(xb_pag_toca[1], 0, 2048);
    if (pd_cuenta >= 1500u && pd_cuenta < 1600u) { pd_modo = 1; xb_pag_fase = 1; }      /* unión de 100 pasos */
    else if (pd_cuenta == 1700u || pd_cuenta == 1900u || pd_cuenta == 2100u || pd_cuenta == 2300u) { unsigned p;
        if (!pd_pag) { memcpy(pd_union, xb_pag_toca[1], 2048); pd_np = 0; for (p = 0; p < 16384u; p++) if (pd_union[p >> 3] >> (p & 7) & 1) pd_np++;
            pd_pag = malloc(pd_np * 4u); pd_snap = malloc(pd_np * 4096u); pd_mask = calloc(pd_np * 1024u, 2); pd_w = malloc(65536u * 8u); pd_pal = malloc(0x04000000u >> 5);
            if (!pd_pag || !pd_snap || !pd_mask || !pd_w || !pd_pal) { boot_log("PARDG sin memoria (%u páginas)", pd_np); pd_cuenta = 100000u; return; }
            pd_np = 0; for (p = 0; p < 16384u; p++) if (pd_union[p >> 3] >> (p & 7) & 1) pd_pag[pd_np++] = p;
            boot_log("PARDG unión: %u páginas", pd_np); pag_rangos("PARDG union", pd_union, 0); }
        memset(pd_mask, 0, pd_np * 2048u); pd_nw = 0; pd_nat = 0; pd_modo = 2; }
}
void par_dg_obj_ini(void)
{
    unsigned k; if (pd_modo != 2) return;
    for (k = 0; k < pd_np; k++) memcpy(pd_snap + k * 4096u, xb_ptr(pd_pag[k] << 12), 4096);
    memset(pd_pal, 0, 0x04000000u >> 5); pd_pal_on = 1; xb_pag_fase = 1;
}
void par_dg_obj_fin(uint32_t obj)
{
    unsigned k, i; if (pd_modo != 2) return;
    xb_pag_fase = 0; pd_pal_on = 0;
    for (k = 0; k < pd_np; k++) { const uint32_t *a = (const uint32_t *)(pd_snap + k * 4096u), *b = (const uint32_t *)xb_ptr(pd_pag[k] << 12); uint32_t base = pd_pag[k] << 12;
        for (i = 0; i < 1024u; i++) { uint32_t w = base + i * 4u; int toc = pd_pal[w >> 5] >> ((w >> 2) & 7) & 1;
            if (toc && pd_n < 16) pd_mask[k * 1024u + i] |= (uint16_t)(1u << pd_n);
            if (a[i] != b[i]) { if (!toc) { pd_nat++; if (w < 0x3F00000u && (w - obj) >= 0x4AD0u) { static unsigned nn_; if (nn_++ < 80u) boot_log("PARDG NATIVA obj#%d (%X) escribe %X sin marca", pd_n, obj, w); } } if (pd_nw < 65536u) { pd_w[pd_nw][0] = (uint32_t)pd_n | (obj << 4); pd_w[pd_nw][1] = (k << 10) | i; pd_nw++; } if (pd_n < 16) pd_mask[k * 1024u + i] |= (uint16_t)(1u << pd_n); } } }
    if (pd_n < 16) pd_obj[pd_n] = obj;
    pd_n++;
}
void par_dg_fin(void)
{
    if (pd_modo == 1) { xb_pag_fase = 0; if (pd_cuenta == 1599u) pag_rangos("PARDG A toca", xb_pag_toca[1], 0); }
    if (pd_modo == 2) { unsigned j, nc = 0; static uint32_t vis[4096]; unsigned nv = 0;
        boot_log("PARDG B: %d objetos, %u palabras escritas, %u escritas sin marca (código nativo)", pd_n, pd_nw, pd_nat);
        {   /* conflictos (palabra escrita por un objeto y tocada por otro), sin la pila del hilo ni la tabla de contactos 5A3E50..5A5800, en tramos */
            uint32_t ini = 0, fin = 0; int dentro = 0; unsigned nl = 0; uint32_t mi = 0;
            for (j = 0; j < pd_nw; j++) { unsigned i = pd_w[j][0] & 15u, k = pd_w[j][1] >> 10, w = pd_w[j][1] & 1023u; uint16_t m = pd_mask[k * 1024u + w] & (uint16_t)~(1u << i);
                uint32_t dir = (pd_pag[k] << 12) + w * 4u;
                if (!m || dir >= 0x3F00000u || (dir - 0x5A3E50u) < 0x19B0u) continue;
                nc++;
                if (dentro && dir == fin + 4u) { fin = dir; mi |= m | (1u << i); continue; }
                if (dentro && nl < 80u) { boot_log("PARDG CONFLICTO %X-%X objetos=%X", ini, fin + 4u, mi); nl++; }
                dentro = 1; ini = fin = dir; mi = m | (1u << i); }
            if (dentro && nl < 80u) boot_log("PARDG CONFLICTO %X-%X objetos=%X", ini, fin + 4u, mi);
            nv = nl; }
        {   /* escrituras sin marca (código nativo que escribe directamente) */
            unsigned k, i, nl = 0; uint32_t ini = 0, fin = 0; int dentro = 0;
            (void)k; (void)i; (void)ini; (void)fin; (void)dentro; (void)nl; }
        {   /* bytes que lee el propio bucle (+0x20E) y que pone a 0 tras cada llamada (+0x211): ¿los toca la llamada de otro objeto? */
            int a, b; for (a = 0; a < pd_n && a < 16; a++) for (b = 0; b < 2; b++) { uint32_t w = (pd_obj[a] + (b ? 0x211u : 0x20Eu)) & ~3u; unsigned k;
                for (k = 0; k < pd_np; k++) if (pd_pag[k] == (w >> 12)) { uint16_t m = pd_mask[k * 1024u + ((w & 0xFFFu) >> 2)] & (uint16_t)~(1u << a); if (m) boot_log("PARDG BUCLE obj#%d %X+%X lo tocan=%X", a, pd_obj[a], b ? 0x211u : 0x20Eu, (unsigned)m); break; } } }
        boot_log("PARDG B fin: %u escrituras en conflicto, %u direcciones distintas", nc, nv);
        {   /* escrituras fuera del propio objeto ([obj, obj+0x4AD0)): una línea por tramo contiguo y objeto */
            uint32_t ult_o = 0xFFFFFFFFu, ini = 0, fin = 0; unsigned nl = 0, nf = 0;
            for (j = 0; j <= pd_nw; j++) { uint32_t o = j < pd_nw ? pd_w[j][0] >> 4 : 0, dir = j < pd_nw ? (pd_pag[pd_w[j][1] >> 10] << 12) + (pd_w[j][1] & 1023u) * 4u : 0; int fuera = j < pd_nw && (dir - o) >= 0x4AD0u;
                if (fuera) nf++;
                if (fuera && o == ult_o && dir == fin + 4u) { fin = dir; continue; }
                if (ult_o != 0xFFFFFFFFu && nl < 80u) { boot_log("PARDG FUERA obj=%X %X-%X", ult_o, ini, fin + 4u); nl++; }
                ult_o = fuera ? o : 0xFFFFFFFFu; ini = fin = dir; }
            boot_log("PARDG B: %u escrituras fuera del propio objeto", nf); } }
    pd_modo = 0;
}
#else
void par_dg_ini(void) {} void par_dg_obj_ini(void) {} void par_dg_obj_fin(uint32_t o) { (void)o; } void par_dg_fin(void) {}
#endif



/* (19-dic) BANDERAS DE PRUEBA EN CACHÉ: los sondeos periódicos de ficheros *.on (sceIoGetstat/sceIoOpen de un fichero que no existe)
 * cuestan varios ms en la tarjeta y se hacían dentro del hilo principal, el de la GPU y el de GXM (tirones de 3-11 ms cada 1,5-2 s).
 * xk_bandera(ruta) devuelve si existe según una tabla que refresca el hilo «banderas» (auxiliar) cada 500 ms (solo las preguntadas); la primera consulta de
 * cada ruta es directa (misma respuesta inicial que antes). xk_bandera_consumir(ruta): si existe, la borra y la da por consumida al
 * momento (las peticiones de un solo uso: captura, volcado, etc.). */
#define XK_BAND_N 96
static struct { const char *ruta; volatile int existe, pedida; } xk_band[XK_BAND_N];
static volatile int xk_band_n, xk_band_cerrojo;
#ifdef __vita__
static int xk_band_existe_(const char *r) { SceIoStat st_; return sceIoGetstat(r, &st_) >= 0; }
static int hilo_banderas(SceSize n, void *argp)
{
    (void)n; (void)argp; xk_hilo_rol("banderas", ROL_AUX);
    for (;;) { int i, k = xk_band_n; for (i = 0; i < k; i++) if (xk_band[i].pedida) { xk_band[i].pedida = 0; xk_band[i].existe = xk_band_existe_(xk_band[i].ruta); } sceKernelDelayThread(500000); }      /* solo las preguntadas desde la vuelta anterior: las de arranque no vuelven a tocar la tarjeta */
    return 0;
}
#else
static int xk_band_existe_(const char *r) { struct stat st_; return stat(r, &st_) == 0; }
#endif
#ifdef __vita__
void xk_banderas_arrancar(void)
{
    SceUID t_ = sceKernelCreateThread("xb_banderas", hilo_banderas, 0xB8, 0x2000, 0, xk_mascara_rol(ROL_AUX), NULL); int r_ = t_ >= 0 ? sceKernelStartThread(t_, 0, NULL) : -1;
    boot_log("BANDERAS: hilo %X (%d), %d rutas ya registradas", (unsigned)t_, r_, xk_band_n);
}
#endif
static int xk_band_buscar_(const char *ruta)
{
    int i, k = xk_band_n;
    for (i = 0; i < k; i++) if (xk_band[i].ruta == ruta || !strcmp(xk_band[i].ruta, ruta)) return i;
    while (__sync_lock_test_and_set(&xk_band_cerrojo, 1)) { }
    for (i = xk_band_n; i < XK_BAND_N; ) {
        int j; for (j = k; j < xk_band_n; j++) if (!strcmp(xk_band[j].ruta, ruta)) { __sync_lock_release(&xk_band_cerrojo); return j; }
        xk_band[i].ruta = ruta; xk_band[i].existe = xk_band_existe_(ruta); __sync_synchronize(); xk_band_n = i + 1;
#ifdef __vita__
#endif
        __sync_lock_release(&xk_band_cerrojo); return i;
    }
    __sync_lock_release(&xk_band_cerrojo); return -1;
}
int xk_bandera(const char *ruta)
{
#ifdef __vita__
    int i = xk_band_buscar_(ruta); if (i < 0) return xk_band_existe_(ruta); xk_band[i].pedida = 1; return xk_band[i].existe;
#else
    return xk_band_existe_(ruta);
#endif
}
int xk_bandera_consumir(const char *ruta)
{
#ifndef __vita__
    if (!xk_band_existe_(ruta)) return 0; remove(ruta); return 1;
#endif
    int i = xk_band_buscar_(ruta);
    if (i >= 0) xk_band[i].pedida = 1;
    if (i < 0 ? !xk_band_existe_(ruta) : !xk_band[i].existe) return 0;
    if (i >= 0) { xk_band[i].existe = 0; xk_band[i].pedida = 1; }
#ifdef __vita__
    sceIoRemove(ruta);
#else
    remove(ruta);
#endif
    return 1;
}
