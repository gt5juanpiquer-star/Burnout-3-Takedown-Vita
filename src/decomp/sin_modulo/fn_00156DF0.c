// @difftest args=ebx:ptr,s0:ptr,s1:ptr ret=u8 calls=
/* 0x00156DF0 — skinning de posiciones: si (o+0x14 & 2) recorre o+0x18 vértices; para cada uno
 * mezcla dos matrices 4x4 (base m + índice·64; pesos float en o+0x10 + i·12, índices byte en +8)
 * y una tercera constante (D_003F84E0..D_004A2330) con peso 1 - suma, y transforma la posición
 * (o+8 + i·16, 3 floats) escribiendo 16 bytes en out + i·16. Devuelve 1 (0 si no está el flag).
 * Convención: objeto en EBX, out en la pila, m en la pila (ret 8). */
/* NOMBRE: (sin nombre) — skinning de posiciones: si (o+0x14 & 2) recorre o+0x18 vértices; para cada uno * mezcla dos matrices 4x4 (base m + índice·64; pesos float en o+0x10 + i·12, índices byte en +8) * y una tercera constante (D_003F84E0..D_004A2330) con peso 1 -  */
#include "decomp/decomp.h"

uint32_t fn_00156DF0(uint32_t o, uint32_t out, uint32_t m)
{
    XB_COV(679);
    XB_SIN_ENT("fn_00156DF0"); /* SINENT */
    float c[16], a[16], r[4];
    uint8_t i;
    int k, j;
    if (!(U8(o, 0x14) & 2)) return 0;
    for (k = 0; k < 4; k++) c[k] = F32(0x003F84E0, 4 * k);
    for (k = 0; k < 4; k++) c[4 + k] = F32(0x003F84F0, 4 * k);
    for (k = 0; k < 4; k++) c[8 + k] = F32(0x003F8500, 4 * k);
    for (k = 0; k < 4; k++) c[12 + k] = F32(0x004A2330, 4 * k);
    i = 0;
    if (U8(o, 0x18) == 0) return 1;
    do {
        uint32_t wp = U32(o, 0x10) + (uint32_t)i * 12;
        uint32_t ip = wp + 8;
        float sum = 0.0f, rem;
        uint32_t p;
        for (k = 0; k < 16; k++) a[k] = 0.0f;
        for (j = 0; j < 2; j++) {
            float w = F32(wp, 0);
            uint32_t mm = m + ((uint32_t)U8(ip, 0) << 6);
            sum = w + sum;
            for (k = 0; k < 16; k++) a[k] = a[k] + F32(mm, 4 * k) * w;
            wp += 4;
            ip += 1;
        }
        rem = F32(0x003B1A4C, 0) - sum;
        for (k = 0; k < 16; k++) a[k] = a[k] + c[k] * rem;
        p = U32(o, 8) + ((uint32_t)i << 4);
        for (k = 0; k < 4; k++) {
            float t = F32(p, 0) * a[k] + a[12 + k];
            t = t + F32(p, 4) * a[4 + k];
            t = t + F32(p, 8) * a[8 + k];
            r[k] = t;
        }
        for (k = 0; k < 4; k++) F32(out + ((uint32_t)i << 4), 4 * k) = r[k];
        i++;
    } while (i < U8(o, 0x18));
    return 1;
}
