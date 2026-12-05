/* menu_depura.h — menú de pruebas dentro del juego (SELECT + L); ver menu_depura.c */
#pragma once
#include <stdint.h>
#define MENU_W 640
#define MENU_H 384
extern volatile int menu_dep_abierto;
extern volatile unsigned menu_dep_ver;
extern uint32_t menu_dep_img[MENU_W * MENU_H];
extern volatile float menu_dep_ms;
uint32_t menu_dep_pad(uint32_t botones);
typedef struct { int w, h; const char *nombre; } b3_modo_pantalla;
extern const b3_modo_pantalla b3_resoluciones[4];
int menu_dep_resolucion(void);
void menu_dep_cargar_resolucion(void);
