/*
 * car.h — Física arcade provisional del coche del prototipo.
 *
 * PROVISIONAL: no es la física de Burnout 3, que aún no se ha reverseado. Sirve
 * para poder conducir por las pistas reales mientras se porta la original.
 * Unidades: metros, segundos y radianes. Coordenadas de la Xbox (D3D, mano izquierda):
 * X derecha, Y arriba, Z adelante. Rumbo 0 = +Z; aumentar el rumbo gira a la derecha.
 */
#ifndef CAR_H
#define CAR_H

#include "track.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct CarInput {
    float throttle;  /* 0..1 */
    float brake;     /* 0..1 (con el coche parado, marcha atrás) */
    float steer;     /* -1 (izquierda) .. 1 (derecha) */
} CarInput;

typedef struct Car {
    float pos[3];
    float yaw;       /* rumbo */
    float speed;     /* m/s en la dirección del rumbo (negativo = marcha atrás) */
    float pitch;     /* inclinación visual según la normal del suelo */
    float roll;
    int   onGround;
    int   crashed;   /* 1 el fotograma en que choca contra un muro */
} Car;

#define CAR_MAX_SPEED     75.0f   /* ~270 km/h */
#define CAR_WALL_STEP      1.2f   /* desnivel que se considera muro */

void Car_Init(Car *c, const float pos[3], float yaw);
void Car_Update(Car *c, const CarInput *in, const Track *track, float dt);
/* Coloca el coche sobre el suelo en (x, z). 1 si había suelo. */
int  Car_PlaceOnGround(Car *c, const Track *track);

int car_selftest(void (*log_fn)(const char *failed_check));

#ifdef __cplusplus
}
#endif

#endif /* CAR_H */
