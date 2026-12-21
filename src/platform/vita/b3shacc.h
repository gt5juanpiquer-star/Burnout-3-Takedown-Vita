/*
 * b3shacc.h — compilador de sombreadores Cg en la consola, propio (21-dic).
 * Usa directamente el compilador de Sony (libshacccg.suprx, que instala cada usuario) a través de su API pública
 * (psp2/shacccg.h de VitaSDK).
 */
#ifndef B3SHACC_H
#define B3SHACC_H
#include <stdint.h>
#include <stddef.h>

/* carga el módulo del compilador; 1 = disponible */
int b3s_iniciar(void);
/* compila la fuente Cg (n bytes); devuelve el GXP en memoria propia (malloc, lo libera quien llama) y su tamaño, o NULL con el
 * motivo en log. Necesita mucha pila: llamar desde un hilo de 2 MB (b3gxm.c compilar_en_hilo). */
void *b3s_compilar(const char *src, uint32_t n, int frag, uint32_t *tam, char *log, size_t nlog);

#endif
