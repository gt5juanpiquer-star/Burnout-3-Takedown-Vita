/* Intérprete del push buffer NV2A (ver xpushbuffer.h). */
#include "xpushbuffer.h"

#include <stdlib.h>
#include <string.h>

/* Métodos de la clase 3D de la NV2A (Kelvin) que usa el juego */
#define M_BREAK_VB_CACHE  0x1710
#define M_BEGIN_END       0x17FC
#define M_DATA2F          0x1880     /* + atributo*8 + componente*4 */
#define M_DATA2S          0x1900     /* + atributo*4 */
#define M_DATA4UB         0x1940     /* + atributo*4 */
#define M_DATA4S          0x1980     /* + atributo*8 + componente*4 */
#define M_DATA4F          0x1A00     /* + atributo*16 + componente*4 */

static void valores_por_defecto(xpb_vertice *v)
{
    int i;
    memset(v, 0, sizeof(*v));
    for (i = 0; i < XPB_ATRIBUTOS; i++) v->a[i][3] = 1.0f;
}

void xpb_iniciar(xpb_estado *e, xpb_dibujar_fn dibujar, void *ud)
{
    memset(e, 0, sizeof(*e));
    e->dibujar = dibujar;
    e->ud = ud;
    valores_por_defecto(&e->actual);
}

void xpb_liberar(xpb_estado *e)
{
    free(e->v);
    e->v = NULL;
    e->n = e->cap = 0;
}

static void emitir(xpb_estado *e)
{
    if (!e->prim) return;                     /* posición fuera de BEGIN/END: solo fija el valor */
    if (e->n == e->cap) {
        uint32_t c = e->cap ? e->cap * 2 : 64;
        xpb_vertice *nv = realloc(e->v, c * sizeof(*nv));
        if (!nv) return;
        e->v = nv;
        e->cap = c;
    }
    e->v[e->n++] = e->actual;
}

static float f32(uint32_t u) { float f; memcpy(&f, &u, 4); return f; }

static void escribir(xpb_estado *e, int atr, int comp, float val, int ultima)
{
    e->actual.a[atr][comp] = val;
    e->mascara |= 1u << atr;
    if (atr == XPB_ATR_POSICION && ultima) emitir(e);
}

void xpb_metodo(xpb_estado *e, uint32_t m, uint32_t val)
{
    if (m == M_BEGIN_END) {
        if (val == XPB_FIN) {
            if (e->prim && e->n && e->dibujar) e->dibujar(e->ud, e->prim, e->v, e->n, e->mascara);
            e->prim = 0;
            e->n = 0;
        } else {
            e->prim = (int)val;
            e->n = 0;
            e->mascara = 0;
        }
    } else if (m >= M_DATA2F && m < M_DATA2F + 0x80) {
        int atr = (int)((m - M_DATA2F) >> 3), c = (int)((m >> 2) & 1);
        if (c == 0) { e->actual.a[atr][2] = 0.0f; e->actual.a[atr][3] = 1.0f; }
        escribir(e, atr, c, f32(val), c == 1);
    } else if (m >= M_DATA2S && m < M_DATA2S + 0x40) {
        int atr = (int)((m - M_DATA2S) >> 2);
        e->actual.a[atr][0] = (float)(int16_t)(val & 0xFFFF);
        e->actual.a[atr][2] = 0.0f;
        e->actual.a[atr][3] = 1.0f;
        escribir(e, atr, 1, (float)(int16_t)(val >> 16), 1);
    } else if (m >= M_DATA4UB && m < M_DATA4UB + 0x40) {
        int atr = (int)((m - M_DATA4UB) >> 2), i;
        for (i = 0; i < 3; i++) e->actual.a[atr][i] = (float)((val >> (8 * i)) & 0xFF) / 255.0f;
        escribir(e, atr, 3, (float)(val >> 24) / 255.0f, 1);
    } else if (m >= M_DATA4S && m < M_DATA4S + 0x80) {
        int atr = (int)((m - M_DATA4S) >> 3), c = (int)((m >> 2) & 1);
        e->actual.a[atr][c * 2] = (float)(int16_t)(val & 0xFFFF);
        escribir(e, atr, c * 2 + 1, (float)(int16_t)(val >> 16), c == 1);
    } else if (m >= M_DATA4F && m < M_DATA4F + 0x100) {
        int atr = (int)((m - M_DATA4F) >> 4), c = (int)((m >> 2) & 3);
        escribir(e, atr, c, f32(val), c == 3);
    } else if (m == M_BREAK_VB_CACHE) {
        /* sin caché de vértices que invalidar */
    } else {
        e->desconocidos++;
        e->ultimo_desconocido = m;
    }
}

uint32_t xpb_ejecutar(xpb_estado *e, const uint32_t *p, uint32_t n)
{
    uint32_t i = 0;
    while (i < n) {
        uint32_t h = p[i], cnt, m, k, inc;
        if ((h & 3) != 0 || (h & 0xE0000000) == 0x20000000)
            break;                                    /* salto o llamada */
        inc = !(h & 0x40000000);                      /* bit 30: método que no avanza */
        cnt = (h >> 18) & 0x7FF;
        m = h & 0x1FFC;
        i++;
        for (k = 0; k < cnt && i < n; k++, i++)
            xpb_metodo(e, inc ? m + 4 * k : m, p[i]);
    }
    return i;
}

/* --- prueba --- */

typedef struct { int llamadas, prim; uint32_t n, mascara; xpb_vertice v[4]; } prueba_ud;

static void dibujar_prueba(void *ud, int prim, const xpb_vertice *v, uint32_t n, uint32_t mascara)
{
    prueba_ud *u = ud;
    u->llamadas++;
    u->prim = prim;
    u->n = n;
    u->mascara = mascara;
    memcpy(u->v, v, (n < 4 ? n : 4) * sizeof(*v));
}

static uint32_t u32f(float f) { uint32_t u; memcpy(&u, &f, 4); return u; }
static uint32_t cab(uint32_t m, uint32_t cnt) { return (cnt << 18) | m; }

int xpushbuffer_selftest(void (*fallo)(const char *))
{
    int f = 0;
    xpb_estado e;
    prueba_ud u;
    uint32_t pb[64], n = 0, i;
    memset(&u, 0, sizeof(u));
    xpb_iniciar(&e, dibujar_prueba, &u);
    /* Quad de 4 vértices como lo envía el juego: color, UV0 y posición 4F por vértice */
    pb[n++] = cab(M_BEGIN_END, 1); pb[n++] = XPB_QUADS;
    for (i = 0; i < 4; i++) {
        pb[n++] = cab(M_DATA4UB + 4 * XPB_ATR_DIFUSO, 1); pb[n++] = 0xFF000000u | (i * 0x10);
        pb[n++] = cab(M_DATA2F + 8 * XPB_ATR_TEX0, 2); pb[n++] = u32f((float)i); pb[n++] = u32f(0.5f);
        pb[n++] = cab(M_DATA4F, 4);
        pb[n++] = u32f(10.0f * i); pb[n++] = u32f(20.0f); pb[n++] = u32f(0.25f); pb[n++] = u32f(1.0f);
    }
    pb[n++] = cab(M_BEGIN_END, 1); pb[n++] = XPB_FIN;
    pb[n++] = 0x40000000u | cab(M_BREAK_VB_CACHE, 1); pb[n++] = 0;
    if (xpb_ejecutar(&e, pb, n) != n) { fallo("xpushbuffer: no consume todo el buffer"); f++; }
    if (u.llamadas != 1 || u.prim != XPB_QUADS || u.n != 4) { fallo("xpushbuffer: el quad no se dibuja una vez con 4 vértices"); f++; }
    if (u.mascara != ((1u << XPB_ATR_POSICION) | (1u << XPB_ATR_DIFUSO) | (1u << XPB_ATR_TEX0))) { fallo("xpushbuffer: máscara de atributos"); f++; }
    if (u.v[2].a[0][0] != 20.0f || u.v[2].a[0][2] != 0.25f || u.v[3].a[XPB_ATR_TEX0][0] != 3.0f
        || u.v[1].a[XPB_ATR_TEX0][1] != 0.5f || u.v[1].a[XPB_ATR_TEX0][3] != 1.0f) { fallo("xpushbuffer: valores de atributos"); f++; }
    if (u.v[3].a[XPB_ATR_DIFUSO][0] != 48.0f / 255.0f || u.v[3].a[XPB_ATR_DIFUSO][3] != 1.0f) { fallo("xpushbuffer: color 4UB"); f++; }
    if (e.desconocidos) { fallo("xpushbuffer: métodos desconocidos"); f++; }
    /* Posición 2F (0x1880): z = 0, w = 1 y emite en la segunda componente */
    n = 0;
    pb[n++] = cab(M_BEGIN_END, 1); pb[n++] = XPB_TIRA_TRIANGULOS;
    for (i = 0; i < 3; i++) { pb[n++] = cab(M_DATA2F, 2); pb[n++] = u32f(1.0f + i); pb[n++] = u32f(2.0f); }
    pb[n++] = cab(M_BEGIN_END, 1); pb[n++] = XPB_FIN;
    xpb_ejecutar(&e, pb, n);
    if (u.llamadas != 2 || u.n != 3 || u.v[2].a[0][0] != 3.0f || u.v[2].a[0][2] != 0.0f || u.v[2].a[0][3] != 1.0f) { fallo("xpushbuffer: posición 2F"); f++; }
    /* Un salto detiene el intérprete */
    pb[0] = 0x00001001u;
    if (xpb_ejecutar(&e, pb, 1) != 0) { fallo("xpushbuffer: no se para ante un salto"); f++; }
    xpb_liberar(&e);
    return f;
}
