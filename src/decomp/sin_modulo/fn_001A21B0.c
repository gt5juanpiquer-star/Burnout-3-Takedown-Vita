// @difftest args=s0:k400000 ret=u32 campos=a0+0x363AD:idx4,a0+0x34450:idx3 globales=D_003FAA14:idx3 calls=fn_001A6110:esi|fn_001A9030:edx|fn_001350E0:eax cases=20 min=10
/* 0x001A21B0 — reinicia el gestor de tráfico m para una carrera nueva: sus nodos de ruta activos
 * (+0x363AD de ellos, +4, paso 0x118, fn_001A6110), los 0xFE vehículos (+0x127D0, paso 0x180:
 * fn_001A9030 y sus dos juegos de índices a 0xFFFF y vectores a (0,0,0,0 / 0,1,0)), los 0x7F pares de
 * tramos (+0x2A4D0, como fn_001A1480), los perfiles activos (D_00479920, paso 0xB0, +0x34450 de
 * ellos, fn_001350E0), la tabla global de 12 carriles (D_003FA3F4 o, en el modo D_003FAA14 = 2, su
 * copia +0x4C0) y los contadores; deja +0 = 0 y +0x374F8/FC = 0x18.
 * Convención: m en la pila (ret 4); devuelve 0x18 en EAX. */
/* NOMBRE: (sin nombre) — reinicia el gestor de tráfico m para una carrera nueva: sus nodos de ruta activos * (+0x363AD de ellos, +4, paso 0x118, fn_001A6110), los 0xFE vehículos (+0x127D0, paso 0x180: * fn_001A9030 y sus dos juegos de índices a 0xFFFF y vectores a  */
#include "decomp/decomp.h"
#include "decomp/protos.h"

#define K(a) F32(a, 0)

static void tramo(uint32_t e, float k54, float kA4, float k80)
{
    U8(e, 0xE) = 0;
    U32(e, 0) = 0;
    U8(e, 0xF) = 0xFF;
    U8(e, 9) = 0xFF;
    U8(e, 0xC) = 0xFF;
    U8(e, 0xD) = 0xFF;
    F32(e, -0xC) = 0.0f;
    F32(e, -0x38) = 0.0f;
    F32(e, -0x34) = 0.0f;
    F32(e, -8) = 0.0f;
    F32(e, -4) = 0.0f;
    F32(e, -0x18) = 0.0f;
    F32(e, -0x1C) = 0.0f;
    F32(e, -0x30) = k54;
    F32(e, -0x2C) = kA4;
    U8(e, 0x12) = 0xFF;
    F32(e, -0x10) = 0.0f;
    F32(e, -0x28) = k80;
    F32(e, -0x24) = k54;
    U8(e, 0x15) = 0;
    F32(e, -0x20) = 0.0f;
    U8(e, 8) = 0xFF;
    F32(e, -0x14) = 0.0f;
    U8(e, 0x14) = 0;
    U8(e, 0x10) = 0;
    U8(e, 0xA) = 0xFF;
    U8(e, 0xB) = 0xFF;
    U16(e, 4) = 0xFFFF;
    U16(e, 6) = 0xFFFF;
}

uint32_t fn_001A21B0(uint32_t m)
{
    XB_COV(903);
    XB_SIN_ENT("fn_001A21B0"); /* SINENT */
    float one = K(0x003B1A4Cu), k54 = K(0x003B1A54u), kA4 = K(0x003B1AA4u), k80 = K(0x003B1A80u);
    uint32_t e, i, g;
    for (i = 0; i < U8(m, 0x363AD); i++) fn_001A6110(m + 4 + i * 0x118);
    for (i = 0; i < 0xFE; i++) {
        e = m + 0x1282C + i * 0x180;
        fn_001A9030(e - 0x5C);
        U8(e, -0x2E) = 0xFF;
        U16(e, -0x30) = 0xFFFF;
        U8(e, -0x2D) = 0xFF;
        U16(e, -0x3C) = 0xFFFF;
        U16(e, -0x3A) = 0xFFFF;
        U16(e, -0x38) = 0xFFFF;
        U16(e, -0x36) = 0xFFFF;
        F32(e, -0x58) = 0.0f;
        F32(e, -0x54) = 0.0f;
        F32(e, -0x50) = 0.0f;
        F32(e, -0x4C) = 0.0f;
        F32(e, -0x48) = one;
        F32(e, -0x44) = 0.0f;
        F32(e, -0x5C) = 0.0f;
        U32(e, -0x34) = 0;
        U32(e, -4) = 0;
        U8(e, 2) = 0xFF;
        U16(e, 0) = 0xFFFF;
        U8(e, 3) = 0xFF;
        U16(e, -0xC) = 0xFFFF;
        U16(e, -0xA) = 0xFFFF;
        U16(e, -8) = 0xFFFF;
        U16(e, -6) = 0xFFFF;
        F32(e, -0x2C) = 0.0f;
        F32(e, -0x28) = 0.0f;
        F32(e, -0x24) = 0.0f;
        F32(e, -0x20) = 0.0f;
        F32(e, -0x1C) = 0.0f;
        F32(e, -0x18) = one;
        F32(e, -0x14) = 0.0f;
    }
    for (i = 0; i < 0x7F; i++) {
        e = m + 0x2A508 + i * 0xA0;
        U8(e, 0x13) &= 0xE2;
        U8(e, 0x63) &= 0xE2;
        tramo(e, k54, kA4, k80);
        tramo(e + 0x50, k54, kA4, k80);
    }
    for (i = 0; (int32_t)i < S8(m, 0x34450); i++) fn_001350E0(0x00479920u + i * 0xB0);
    for (i = 0; i < 12; i++) {
        g = 0x003FA3F4u + i * 0x10;
        if (U32(0x003FAA14u, 0) == 2)
            U32(g, 0x4C0) = 2;
        else
            U32(g, 0) = 2;
        U32(m, 0x34390 + i * 8) = 0;
        U32(m, 0x34394 + i * 8) = 0;
        U32(m, 0x343F0 + i * 4) = 0;
    }
    U32(m, 0) = 0;
    U8(m, 0x34450) = 0;
    U32(m, 0x374F8) = 0x18;
    U32(m, 0x374FC) = 0x18;
    return 0x18;
}
