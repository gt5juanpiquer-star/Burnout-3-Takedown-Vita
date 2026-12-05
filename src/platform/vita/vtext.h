/* vtext.h — Texto con la fuente 8x8 (font8x8, dominio público) sobre vita2d. */
#ifndef VTEXT_H
#define VTEXT_H

#include <vita2d.h>

int  vtext_init(void);
void vtext_fini(void);
/* Dibuja 'str' con glifos de 8*scale píxeles. Admite Latin-1 básico (lo que no
 * está en la fuente se dibuja como '?'). */
void vtext_draw(float x, float y, float scale, unsigned int color, const char *str);
/* Igual, centrado horizontalmente en 'cx'. */
void vtext_draw_centered(float cx, float y, float scale, unsigned int color, const char *str);
float vtext_width(float scale, const char *str);

#endif
