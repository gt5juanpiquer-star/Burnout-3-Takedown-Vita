#ifndef XPUSHBUFFER_H
#define XPUSHBUFFER_H
/* Intérprete del push buffer NV2A que escribe el juego a mano (docs/10-plan-render.md).
 * Solo cubre lo que el juego usa (docs/decomp/metodos_nv2a.csv): envío inmediato de vértices entre
 * SET_BEGIN_END(prim) y SET_BEGIN_END(0). Semántica como la GPU de la Xbox (y xemu): cada atributo es
 * un vec4; escribir la última componente de la posición (atributo 0) emite un vértice con los valores
 * actuales de los 16 atributos. */
#include <stdint.h>

#define XPB_ATRIBUTOS 16
#define XPB_ATR_POSICION 0
#define XPB_ATR_DIFUSO   3
#define XPB_ATR_TEX0     9

/* Primitivas NV2A (valor de SET_BEGIN_END) */
enum { XPB_FIN = 0, XPB_PUNTOS, XPB_LINEAS, XPB_LINEA_CERRADA, XPB_TIRA_LINEAS, XPB_TRIANGULOS,
       XPB_TIRA_TRIANGULOS, XPB_ABANICO, XPB_QUADS, XPB_TIRA_QUADS, XPB_POLIGONO };

typedef struct { float a[XPB_ATRIBUTOS][4]; } xpb_vertice;

/* Se llama al cerrar cada SET_BEGIN_END: primitiva NV2A, vértices y máscara de atributos escritos. */
typedef void (*xpb_dibujar_fn)(void *ud, int prim, const xpb_vertice *v, uint32_t n, uint32_t mascara);

typedef struct {
    xpb_dibujar_fn dibujar;
    void *ud;
    int prim;                    /* primitiva abierta (0 = ninguna) */
    xpb_vertice actual;          /* valores actuales de los atributos */
    uint32_t mascara;            /* atributos escritos desde el BEGIN */
    xpb_vertice *v;
    uint32_t n, cap;
    uint32_t desconocidos;       /* métodos sin interpretar (para el log) */
    uint32_t ultimo_desconocido;
} xpb_estado;

void xpb_iniciar(xpb_estado *e, xpb_dibujar_fn dibujar, void *ud);
void xpb_liberar(xpb_estado *e);
/* Un método NV2A con su valor (subcanal 0, el del 3D). */
void xpb_metodo(xpb_estado *e, uint32_t metodo, uint32_t valor);
/* Interpreta 'n' palabras de push buffer (cabeceras de método + datos). Devuelve las consumidas;
 * se para ante un salto/llamada (no los usa el juego). */
uint32_t xpb_ejecutar(xpb_estado *e, const uint32_t *p, uint32_t n);

int xpushbuffer_selftest(void (*fallo)(const char *));
#endif
