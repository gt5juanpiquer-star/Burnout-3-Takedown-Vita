// @difftest args=s0:k400000 ret=void calls=fn_00117B30:eax|fn_00122900:esi|fn_0011A340:esi|fn_00106C70:esi|fn_00132C90:eax:ret0 globales=D_003EC190:idxm2,D_004A214C:idx2 cases=300 min=100
/* 0x00110680 — reinicia los objetos del mundo w: los 2 corredores (+0x1CB80, 0x4AD0 bytes;
 * fn_00117B30), los 5 coches de tráfico de cada sentido (+0x26120 y +0x2CCA0, 0x1580 y 0x1560 bytes:
 * fn_00122900, estados 4/4, +0x28E = 0 y tipo 2 o 3 en +0x335; con el primero, D_003EC190 −1 → 0 y
 * D_004A214C → 1), los 64 objetos sueltos (+0x33780, 0x2430 bytes: fn_00122900 y estado 4 en +0x215),
 * las 32 entidades de +0xC4380 (0x780 bytes, fn_0011A340) y las 64 de +0xD3380 (0x4E0, fn_00106C70);
 * borra los 64 contadores de +0xE6B80 y varios índices, y los 6 registros de D_00478E10 (0x1D0 bytes,
 * fn_00132C90, con sus dos contadores en D_004798F0 y D_00479908). Convención: w en la pila
 * (stdcall, ret 4). */
/* NOMBRE: (sin nombre) — pools, 4 traffic, 6/7 non-car physics bodies (`FUN_00110280` stamps; */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern int32_t D_003EC190;
extern uint8_t D_004A214C;

void fn_00110680(uint32_t w)
{
    XB_COV(393);
    XB_SIN_ENT("fn_00110680"); /* SINENT */
    uint32_t p, i;
    static const uint32_t ceros[] = { 0x1CB70, 0x1CB74, 0xE9C90, 0xE6C80, 0xE6C84, 0xE6C88, 0xE6C8C,
                                      0xE9C98, 0xE9C9C, 0xE9CA0, 0xE9CA4 };
    for (i = 0, p = w + 0x1CB80; i < 2; i++, p += 0x4AD0) fn_00117B30(p);
    for (i = 0, p = w + 0x2728A; i < 5; i++, p += 0x1580) {
        fn_00122900(p - 0x116A);
        U8(p, -1) = 4;
        U8(p, 0) = 4;
        U32(p, 0x28E) = 0;
        U8(p, -0xF55) = 2;
        if (D_003EC190 == -1) D_003EC190 = 0;
        if (!D_004A214C) D_004A214C = 1;
    }
    for (i = 0, p = w + 0x2DE0A; i < 5; i++, p += 0x1560) {
        fn_00122900(p - 0x116A);
        U8(p, -1) = 4;
        U8(p, 0) = 4;
        U32(p, 0x28E) = 0;
        U8(p, -0xF55) = 3;
    }
    for (i = 0, p = w + 0x33780; i < 0x40; i++, p += 0x2430) {
        fn_00122900(p);
        U8(p, 0x215) = 4;
    }
    for (i = 0, p = w + 0xC4380; i < 0x20; i++, p += 0x780) fn_0011A340(p);
    for (i = 0, p = w + 0xD3380; i < 0x40; i++, p += 0x4E0) fn_00106C70(p);
    for (i = 0; i < 0x100; i += 4) U32(w, 0xE6B80 + i) = 0;
    for (i = 0; i < sizeof ceros / sizeof ceros[0]; i++) U32(w, ceros[i]) = 0;
    for (i = 0; i < 6; i++) {
        fn_00132C90(0x00478E10u + i * 0x1D0);
        U32(0x004798F0u + i * 4, 0) = 0;
        U32(0x00479908u + i * 4, 0) = 0;
    }
}
