/*
 * decomp_selftest.c — En la propia Vita, ejecuta el código decompilado 1:1 (src/decomp/) con
 * entradas fijas y lo compara con los resultados del juego ORIGINAL (vectores generados por
 * tools/decomp/gen_vectores.py ejecutando el default.xbe en un emulador x86).
 */
#include <stdint.h>
#include <string.h>

#include "decomp/game/game_random.h"
#include "vectores_decomp.h"

int32_t  fn_001F5C80(int32_t x);
uint64_t fn_0001BBC0(const void *obj);
void     fn_0022BB60(const float *src, int32_t n, float scale, float *dst);

static int total, fallos;

static void check(int ok, void (*log_fn)(const char *), const char *what)
{
    total++;
    if (!ok) {
        fallos++;
        if (log_fn && fallos <= 5) log_fn(what);
    }
}

int decomp_selftest(void (*log_fn)(const char *failed_check))
{
    GameRandom r;
    unsigned i, j;
    static uint8_t obj[0x2A0] __attribute__((aligned(16)));
    float src[16], dst[16];
    total = fallos = 0;

    GameRandom_Init(&r);
    for (i = 0; i < 64; i++) {
        GameRandom_Step(&r);
        check(r.s0 == V_GAMERANDOM[i][0] && r.s1 == V_GAMERANDOM[i][1], log_fn, "GameRandom distinto del original");
    }
    for (i = 0; i < sizeof(V_1F5C80_IN) / sizeof(V_1F5C80_IN[0]); i++)
        check(fn_001F5C80(V_1F5C80_IN[i]) == V_1F5C80_OUT[i], log_fn, "fn_001F5C80 distinto del original");
    for (i = 0; i < sizeof(V_01BBC0_OUT) / sizeof(V_01BBC0_OUT[0]); i++) {
        int32_t idx = (int32_t)i - 1;
        memcpy(obj + 0x29C, &idx, 4);
        check(fn_0001BBC0(obj) == V_01BBC0_OUT[i], log_fn, "fn_0001BBC0 distinto del original");
    }
    memcpy(src, V_22BB60_SRC, sizeof(src));
    for (i = 0; i < 8; i++) {
        float scale;
        memcpy(&scale, &V_22BB60_SCALE[i], 4);
        memset(dst, 0, sizeof(dst));
        fn_0022BB60(src, 16, scale, dst);
        for (j = 0; j < 16; j++)
            check(memcmp(&dst[j], &V_22BB60_OUT[i][j], 4) == 0, log_fn, "fn_0022BB60 distinto del original (bit a bit)");
    }
    return fallos;
}
