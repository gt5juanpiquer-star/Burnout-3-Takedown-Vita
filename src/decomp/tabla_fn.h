/*
 * tabla_fn.h — punteros a función del juego (direcciones Xbox) → funciones C decompiladas.
 * La tabla la genera tools/decomp/gen_tabla_fn.py; xb_fn() la busca por dirección. Si la
 * dirección no está (función aún sin decompilar), llama a xb_fn_ausente, que avisa y para.
 */
#ifndef TABLA_FN_H
#define TABLA_FN_H

#include <stdint.h>

typedef struct { uint32_t dir; void (*fn)(void); } xb_fn_entrada;
extern const xb_fn_entrada xb_tabla_fn[];
extern const uint32_t xb_tabla_fn_n;

void (*xb_fn_ausente(uint32_t dir))(void);

#ifdef XB_EN_VITA
void xk_seq_dir(uint32_t dir);
#endif
#ifdef XB_EN_VITA
/* (17-nov) caché de llamadas indirectas: la búsqueda binaria (~14 pasos sobre ~10000 funciones) se pagaba en cada método virtual
 * o puntero a función del juego. Caché directa de 4096 huecos; escritura fn → barrera → dir y relectura de dir al consultar, así
 * otro hilo nunca usa una pareja a medias (si no coincide, se va a la búsqueda de siempre: el resultado no cambia). */
typedef struct { volatile uint32_t dir; void (*volatile fn)(void); } xb_fn_cache_t;
extern xb_fn_cache_t xb_fn_cache[4096];
#endif
static inline void (*xb_fn_buscar(uint32_t dir))(void)
{
    uint32_t lo = 0, hi = xb_tabla_fn_n;
    while (lo < hi) {
        uint32_t m = (lo + hi) / 2;
        if (xb_tabla_fn[m].dir < dir) lo = m + 1;
        else hi = m;
    }
    if (lo < xb_tabla_fn_n && xb_tabla_fn[lo].dir == dir) return xb_tabla_fn[lo].fn;
    return xb_fn_ausente(dir);
}
static inline void (*xb_fn(uint32_t dir))(void)
{
#ifdef XB_EN_VITA
    xb_fn_cache_t *c = &xb_fn_cache[(dir >> 4) & 4095u];
    if (c->dir == dir) { void (*f)(void) = c->fn; __sync_synchronize(); if (c->dir == dir && f) return f; }
    xk_seq_dir(dir);
    {   void (*f)(void) = xb_fn_buscar(dir);
        uint32_t lo = 0, hi = xb_tabla_fn_n;      /* solo se guardan las que están en la tabla (las ausentes avisan cada vez) */
        while (lo < hi) { uint32_t m = (lo + hi) / 2; if (xb_tabla_fn[m].dir < dir) lo = m + 1; else hi = m; }
        if (lo < xb_tabla_fn_n && xb_tabla_fn[lo].dir == dir) { c->dir = 0; __sync_synchronize(); c->fn = f; __sync_synchronize(); c->dir = dir; }
        return f; }
#else
    return xb_fn_buscar(dir);
#endif
}

#endif /* TABLA_FN_H */
