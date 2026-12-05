/*
 * game_random.h — Generador pseudoaleatorio global del juego.
 *
 * Original: primeras instrucciones de Game_Frame (0x000166B0), que lo avanzan
 * una vez por fotograma. Estado en el objeto de juego g_Game (0x004A7560):
 *   +0x2AE38 = s0, +0x2AE3C = s1. Semillas en Game_Init (0x00015B20).
 * Confianza: EXACTA (traducido instrucción a instrucción, ver docs/matches/).
 */
#ifndef GAME_RANDOM_H
#define GAME_RANDOM_H

#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

#define GAME_RANDOM_SEED_S0 0xFD462907u /* Game_Init: [g_Game + 0x2AE38] */
#define GAME_RANDOM_SEED_S1 0x02B9D6F8u /* Game_Init: [g_Game + 0x2AE3C] */

typedef struct GameRandom {
    uint32_t s0;
    uint32_t s1;
} GameRandom;

void GameRandom_Init(GameRandom *r);
/* Avanza un paso, igual que el inicio de cada Game_Frame. Devuelve el nuevo s0. */
uint32_t GameRandom_Step(GameRandom *r);

/* Autotest contra los valores de referencia calculados del ensamblador x86. */
int game_random_selftest(void (*log_fn)(const char *failed_check));

#ifdef __cplusplus
}
#endif

#endif /* GAME_RANDOM_H */
