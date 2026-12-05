// @difftest args=esi:k400000 ret=u32 calls=fn_001A9030:edx cases=10 min=5
/* 0x001A1480 — vacía el gestor de tráfico m entero: los 0xFE vehículos (+0x127D0, paso 0x180, cada uno
 * reiniciado con fn_001A9030), los 0x7F pares de tramos (+0x2A4D0, paso 0xA0: posiciones a 0, índices
 * a 0xFF/0xFFFF, límites D_003B1A54/D_003B1AA4/D_003B1A80), el bloque +4..+0x116EC con sus 0xFF
 * nodos de ruta (+0x64, paso 0x118: dos listas vacías que se apuntan a sí mismas y pesos 2), los
 * contadores +0x34390..+0x34450 y los parámetros de dificultad (+0x37400..+0x374FC).
 * Convención: m en ESI; devuelve 1 en EAX. */
/* NOMBRE: (sin nombre) — vacía el gestor de tráfico m entero: los 0xFE vehículos (+0x127D0, paso 0x180, cada uno * reiniciado con fn_001A9030), los 0x7F pares de tramos (+0x2A4D0, paso 0xA0: posiciones a 0, índices * a 0xFF/0xFFFF, límites D_003B1A54/D_003B1AA4/D_0 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

#define K(a) F32(a, 0)

static void tramo(uint32_t e, float k54, float kA4, float k80)
{
    U8(e, 0x13) &= 0xE2;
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

uint32_t fn_001A1480(uint32_t m)
{
    XB_COV(901);
    XB_SIN_ENT("fn_001A1480"); /* SINENT */
    float k54 = K(0x003B1A54u), kA4 = K(0x003B1AA4u), k80 = K(0x003B1A80u), x;
    uint32_t i, e;
    for (i = 0; i < 0x5F40; i++) U32(m, 0x127D0 + i * 4) = 0;
    for (i = 0; i < 0xFE; i++) fn_001A9030(m + 0x127D0 + i * 0x180);
    for (i = 0; i < 0x13D8; i++) U32(m, 0x2A4D0 + i * 4) = 0;
    for (i = 0; i < 0x7F; i++) {
        e = m + 0x2A508 + i * 0xA0;
        U8(e, 0x63) &= 0xE2;
        tramo(e, k54, kA4, k80);
        tramo(e + 0x50, k54, kA4, k80);
    }
    for (i = 0; i < 0x45BA; i++) U32(m, 4 + i * 4) = 0;
    for (i = 0; i < 0xFF; i++) {
        e = m + 0x64 + i * 0x118;
        U32(e, 0x34) = 0;
        U32(e, 0x38) = 0;
        U32(e, -0x1C) = e + 0x34;
        U32(e, -8) = e + 0x36;
        U32(e, -0x14) = 2;
        U32(e, 0) = 2;
        U32(e, 0xC) = e + 0x38;
        U32(e, 0x20) = e + 0x3A;
        U32(e, 0x14) = 2;
        U32(e, 0x28) = 2;
    }
    for (i = 0; i < 12; i++) {
        U32(m, 0x34390 + i * 8) = 0;
        U32(m, 0x34394 + i * 8) = 0;
        U32(m, 0x343F0 + i * 4) = 0;
    }
    U8(m, 0x34450) = 0;
    U32(m, 0x374F8) = 1;
    U32(m, 0x374FC) = 1;
    F32(m, 0x37468) = K(0x003B1BA0u);
    F32(m, 0x3746C) = K(0x003B1B9Cu);
    U32(m, 0x37400) = 0;
    U32(m, 0x37404) = 0;
    x = K(0x003A6D84u);
    for (i = 0; i < 8; i++) {
        F32(m, 0x37408 + i * 4) = x;
        F32(m, 0x37428 + i * 4) = K(0x0039B670u);
        F32(m, 0x37448 + i * 4) = K(0x003B1B98u);
    }
    return 1;
}
