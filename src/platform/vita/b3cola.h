/*
 * b3cola.h — cola de órdenes del motor GXM (8-dic): el hilo de la GPU emulada (xb_gpu, núcleo 1) solo anota las llamadas de GL y
 * un hilo trabajador en el núcleo 0 (xb_gxm) las ejecuta con b3gxm.c. Ver b3cola.c.
 */
#ifndef B3COLA_H
#define B3COLA_H
#include <stdint.h>
#include "b3gl.h"

/* bloque de memoria del cliente copiado en la cola para un dibujo: [ini, ini + span) del vértice «lo» en adelante con zancada zs */
typedef struct { const uint8_t *ini; const uint8_t *copia; uint32_t zs, span; } b3c_grupo_t;

/* lado del trabajador (b3gxm.c) */
uint32_t b3g_cola_atmask(GLuint prog, int tex2d);      /* atributos que lee el programa (0x10000: el dibujo no se haría) */
void b3g_cola_dibujar(GLenum modo, int elem, GLint first, GLsizei count, const void *idx, int ngr, const b3c_grupo_t *g, uint32_t lo);
void b3g_ids_tomar(void); void b3g_ids_soltar(void);      /* nombres de texturas y búferes: los crea el productor y los borra el trabajador */
#endif
