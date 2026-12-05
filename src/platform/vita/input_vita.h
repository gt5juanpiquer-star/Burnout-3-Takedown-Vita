/*
 * input_vita.h — Mando de la Vita + entrada guionizada para pruebas automáticas.
 *
 * Si existe ux0:data/burnout3/entrada.txt, cada línea "FOTOGRAMA BOTON" mantiene el
 * botón pulsado 3 fotogramas (o N con "FOTOGRAMA BOTON N"). El contador de
 * fotogramas es global a toda la app. Botones: START X O UP DOWN SALIR ACEL FRENO IZQ DER REINICIO.
 */
#ifndef INPUT_VITA_H
#define INPUT_VITA_H

#include <stdint.h>

enum {
    IN_UP = 1 << 0, IN_DOWN = 1 << 1, IN_CONFIRM = 1 << 2, IN_BACK = 1 << 3, IN_START = 1 << 4,
    IN_ACCEL = 1 << 5, IN_BRAKE = 1 << 6, IN_LEFT = 1 << 7, IN_RIGHT = 1 << 8, IN_RESPAWN = 1 << 9,
    IN_QUIT = 1u << 31,
};

typedef struct InputState {
    uint32_t buttons;
    float    stickX;   /* -1..1 */
    float    accel;    /* 0..1 (gatillo R o X) */
    float    brake;    /* 0..1 (gatillo L o cuadrado) */
} InputState;

typedef void (*input_log_fn)(const char *fmt, ...);

void     input_init(input_log_fn log);
/* Lee el mando (todas las muestras desde el último fotograma) y el guion. Avanza el fotograma. */
void     input_poll(InputState *st);
uint32_t input_frame(void);

#endif
