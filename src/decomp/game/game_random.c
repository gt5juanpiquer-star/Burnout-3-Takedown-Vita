/*
 * game_random.c — ver game_random.h.
 *
 * Ensamblador original (Game_Frame, 0x000166B6):
 *   mov eax, [ebp+0x2AE38]   ; s0
 *   mov ecx, [ebp+0x2AE3C]   ; s1
 *   mov edx, eax
 *   sar edx, 16              ; desplazamiento CON signo
 *   shl eax, 16
 *   add edx, ecx
 *   add eax, edx             ; s0' = (s0 << 16) + ((int)s0 >> 16) + s1
 *   mov [ebp+0x2AE38], eax
 *   add eax, ecx
 *   mov [ebp+0x2AE3C], eax   ; s1' = s0' + s1
 */
#include "game_random.h"

/* sar de 32 bits portable (en C, >> sobre negativos depende del compilador). */
static uint32_t sar16(uint32_t x)
{
    return (x >> 16) | ((x & 0x80000000u) ? 0xFFFF0000u : 0u);
}

void GameRandom_Init(GameRandom *r)
{
    r->s0 = GAME_RANDOM_SEED_S0;
    r->s1 = GAME_RANDOM_SEED_S1;
}

uint32_t GameRandom_Step(GameRandom *r)
{
    uint32_t s1 = r->s1;
    uint32_t s0 = (r->s0 << 16) + sar16(r->s0) + s1;
    r->s0 = s0;
    r->s1 = s0 + s1;
    return s0;
}

int game_random_selftest(void (*log_fn)(const char *failed_check))
{
    /* Referencia: modelo independiente de la semántica x86 (SAR/SHL/ADD mod 2^32). */
    static const uint32_t esperado[8][2] = {
        {0x2BC0D43Eu, 0x2E7AAB36u}, {0x02B8D6F6u, 0x3133822Cu},
        {0x082984E4u, 0x395D0710u}, {0xBE410F39u, 0xF79E1649u},
        {0x06D6D48Au, 0xFE74EAD3u}, {0xD2FEF1A9u, 0xD173DC7Cu},
        {0xC31CAF7Au, 0x94908BF6u}, {0x440A4F12u, 0xD89ADB08u},
    };
    GameRandom r;
    int i, fallos = 0;

    GameRandom_Init(&r);
    for (i = 0; i < 8; i++) {
        uint32_t v = GameRandom_Step(&r);
        if (v != esperado[i][0] || r.s0 != esperado[i][0] || r.s1 != esperado[i][1]) {
            if (log_fn) log_fn("GameRandom_Step: secuencia inicial distinta");
            fallos++;
            break;
        }
    }
    GameRandom_Init(&r);
    for (i = 0; i < 1000; i++) GameRandom_Step(&r);
    if (r.s0 != 0x81A1FD60u || r.s1 != 0x016D70A5u) {
        if (log_fn) log_fn("GameRandom_Step: estado tras 1000 pasos distinto");
        fallos++;
    }
    return fallos;
}
