// @difftest args=eax:k400000 ret=u32 cases=20 min=10
/* 0x001A4240 — reinicia el gestor de tráfico m (bloque de ~0x363C0 bytes): semilla del azar
 * (+0x36348/4C), contadores y marcas (+0x363A0..+0x363BC), la lista libre de 0xFE vehículos
 * (+0x128D8, paso 0x180, cada uno apunta a +0x78 del siguiente; cabeza en +0x36368, contenedor en
 * +0x36364), los enlaces 1..0xFD de los 0xFE tramos (+0x2A514, paso 0x50; contenedor en +0x3636C), las
 * seis tablas de densidad (0xFE floats en +0x34454 y bytes en +0x35C24 cada una) con sus cabeceras
 * (+0x36218, paso 0x19; +0x362AE, paso 8; bytes +0x36350/56/5C), y los búferes globales de ocupación
 * (D_004952C0, 0x3E80 bytes a 0xFF; enlazado en +0x3639C) y 0x00499140 (4000 bytes a 0).
 * Convención: m en EAX; devuelve 0 en EAX (lo deja el rep stosd). */
/* NOMBRE: (sin nombre) — | the RNG | `FUN_00048760` @0x00048760 | `s' = (s<<16) + (int16)(s>>16) + c; c' = c + s'`; uniform = `(float)(uint32)s' * 1/2^32`. The traffic manager's own pair is `0x00649B28/0x00649B2C` (= manager `+0x36348/+0x3634C`, manager base `0x006 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001A4240(uint32_t m)
{
    XB_COV(916);
    XB_SIN_ENT("fn_001A4240"); /* SINENT */
    uint32_t p, k, b, c;
    int32_t i, j;
    U32(m, 0x3634C) = 0x02B9D6F8u;
    U32(m, 0x36348) = 0xFD462907u;
    F32(m, 0x363A0) = 0.0f;
    U16(m, 0x363A4) = 0;
    U8(m, 0x363A6) = 0;
    for (k = 0; k < 2; k++) {
        U8(m, 0x363A9 + k) = 0;
        U8(m, 0x363A7 + k) = 0;
    }
    U32(m, 0x36364) = m + 0x127D0;
    for (k = 0x363AB; k <= 0x363B1; k++) U8(m, k) = 0;
    U8(m, 0x363BC) = 1;
    for (i = 0; i < 0xFE; i++) {
        p = m + 0x128D8 + i * 0x180;
        if (i < 0xFD) {
            U32(p, 0) = p + 0x78;
        } else {
            U32(p, 0) = 0;
            U32(m, 0x36368) = p - 0x108;
        }
    }
    U32(m, 0x36370) = 0;
    U32(m, 0x36374) = 0;
    for (k = 0x36378; k <= 0x36394; k += 4) U32(m, k) = 0;
    U32(m, 0x3636C) = m + 0x2A4D0;
    U8(m, 0x36398) = 0;
    U8(m, 0x36399) = 0;
    for (i = 0; i < 0xFD; i++) U8(m, 0x2A514 + i * 0x50) = (uint8_t)(i + 1);
    for (k = 0x362E0; k <= 0x3633C; k += 4) U32(m, k) = 0;
    for (j = 0; j < 6; j++) {
        U8(m, 0x36350 + j) = 0;
        U8(m, 0x36356 + j) = 0;
        U8(m, 0x3635C + j) = 0;
        for (i = 0; i < 0xFE; i++) {
            F32(m, 0x34454 + (j * 0xFE + i) * 4) = 0.0f;
            U8(m, 0x35C24 + j * 0xFE + i) = 0;
        }
        b = m + 0x36218 + j * 0x19;
        for (k = 0; k < 0x18; k += 4) U32(b, k) = 0;
        U8(b, 0x18) = 0;
        c = m + 0x362AE + j * 8;
        U32(c, 0) = 0;
        U32(c, 4) = 0;
    }
    U32(m, 0x3639C) = 0x004952C0u;
    U32(m, 0x36340) = 0;
    for (k = 0; k < 0x3E80; k++) U8(U32(m, 0x3639C), k) = 0xFF;
    for (k = 0; k < 0x3E8; k++) U32(0x00499140u, k * 4) = 0;
    return 0;
}
