// @difftest args= ret=u32 calls=fn_001DF270::vobj globales=D_004A2268:idx2 cases=1000 min=200
/* 0x001B3530 — instala una sola vez (D_004A2268) los ganchos de red: guarda en D_0049C49C los 11
 * punteros originales de la tabla que devuelve fn_001DF270 y los sustituye por los del juego
 * (0x001B3970, 0x001B37B0, …, 0x00024F90 en +0x14 y +0x24). Devuelve 1 si los instala, 0 si ya
 * estaban. Convención: sin argumentos; devuelve EAX. */
/* NOMBRE: (sin nombre) — instala una sola vez (D_004A2268) los ganchos de red: guarda en D_0049C49C los 11 * punteros originales de la tabla que devuelve fn_001DF270 y los sustituye por los del juego * (0x001B3970, 0x001B37B0, …, 0x00024F90 en +0x14 y +0x24). Devue */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t D_004A2268;

uint32_t fn_001B3530(void)
{
    XB_COV(1001);
    XB_SIN_ENT("fn_001B3530"); /* SINENT */
    uint32_t t, i;
    if (D_004A2268) return 0;
    t = fn_001DF270();
    for (i = 0; i < 11; i++) U32(0x0049C49Cu, i * 4) = U32(t, i * 4);
    U32(t, 4) = 0x001B37B0u;
    U32(t, 8) = 0x001B3850u;
    U32(t, 0xC) = 0x001B3860u;
    U32(t, 0x10) = 0x001B3890u;
    U32(t, 0x14) = 0x00024F90u;
    U32(t, 0x18) = 0x001B38C0u;
    U32(t, 0x1C) = 0x001B38F0u;
    U32(t, 0x20) = 0x001B3910u;
    U32(t, 0x24) = 0x00024F90u;
    U32(t, 0) = 0x001B3970u;
    U32(t, 0x28) = 0x001B3990u;
    D_004A2268 = 1;
    return 1;
}
