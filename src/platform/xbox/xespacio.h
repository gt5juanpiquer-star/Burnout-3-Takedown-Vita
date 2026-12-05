/*
 * xespacio.h — espacio de direcciones Xbox del port (docs/decomp/README.md, "Direcciones").
 *
 * La memoria del juego es un bloque de 64 MB (la RAM de la Xbox) que empieza en xb_base. El XBE
 * del usuario se carga en él en sus direcciones originales, y el resto se reparte con un
 * asignador propio: los punteros del juego son direcciones Xbox de 32 bits y el código accede
 * con las macros de src/decomp/decomp.h, que suman xb_base.
 */
#ifndef XESPACIO_H
#define XESPACIO_H

#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

#define XB_TAM        0x04000000u      /* 64 MB */
#define XB_MONTON_INI 0x00800000u      /* el montón del juego empieza tras la imagen (≈ 7,5 MB) */
#define XB_PILA_TAM   0x00040000u      /* pila Xbox (locales con dirección) al final del bloque */

extern uintptr_t xb_base;

/* Reserva el bloque. 0 = OK. */
int      xespacio_init(void);
void     xespacio_fin(void);
/* Carga las secciones del XBE (y su cabecera) en sus direcciones. 0 = OK; <0 = error. */
int      xespacio_cargar_xbe(const void *xbe, size_t len, uint32_t *entrada);
/* Asignador del montón del juego: devuelven direcciones Xbox (0 = sin memoria). */
uint32_t xespacio_alloc(uint32_t tam, uint32_t alin);
void     xespacio_free(uint32_t dir);
uint32_t xespacio_libre(void);
uint32_t xespacio_tam(uint32_t dir);
/* Dirección Xbox <-> puntero nativo */
void *xb_ptr_mal(uint32_t dir);     /* dirección fuera del bloque de 64 MB (p. ej. un NaN 0x7FC00000 usado como puntero): se anota y se devuelve una página de descarte */
static inline void *xb_ptr(uint32_t dir) { if (dir >= 0x80000000u && dir < 0xFD000000u) dir &= 0x03FFFFFFu; else if (dir >= 0x04000000u) return xb_ptr_mal(dir); return (void *)(xb_base + dir); }     /* alias 0x80000000/0xF0000000 de la RAM */
static inline uint32_t xb_dir(const void *p) { return (uint32_t)((uintptr_t)p - xb_base); }

int xespacio_selftest(void (*log_fn)(const char *failed_check));

#ifdef __cplusplus
}
#endif

#endif /* XESPACIO_H */
