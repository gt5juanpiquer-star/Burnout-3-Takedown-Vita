// @difftest args=esi:ptr,s0:s32,s1:idx ret=u8 zonas=64 cases=4000 min=250
/* 0x001A3750 — actualiza el tramo de ruta del participante j (byte +0x363A7 + j del sistema) según
 * la distancia d: salta de tramo cuando d sale de [inicio (+4), fin (+8)] del tramo actual
 * (tramos de 0x18 en +0xA4 de la ruta, n en +0xA8), con vuelta al principio/final. Devuelve 1 si
 * cambia. Convención: sis en ESI; d y j en la pila (stdcall). */
/* NOMBRE: (sin nombre) — actualiza el tramo de ruta del participante j (byte +0x363A7 + j del sistema) según * la distancia d: salta de tramo cuando d sale de [inicio (+4), fin (+8)] del tramo actual * (tramos de 0x18 en +0xA4 de la ruta, n en +0xA8), con vuelta al */
#include "decomp/decomp.h"

uint8_t fn_001A3750(uint32_t s, int32_t d, int32_t j)
{
    XB_COV(909);
    XB_SIN_ENT("fn_001A3750"); /* SINENT */
    uint8_t k = U8(s, j + 0x363A7);
    uint32_t r = U32(s, 0), t = U32(r, 0xA4) + k * 0x18u;
    if ((uint32_t)k == U32(r, 0xA8) - 1u && d == 0) { U8(s, j + 0x363A7) = 0; return 1; }
    if (k == 0 && d == S32(U32(r, 0xA4), -0x10 + S32(r, 0xA8) * 0x18)) {
        U8(s, j + 0x363A7) = (uint8_t)(U8(r, 0xA8) - 1);
        return 1;
    }
    if (S32(t, 8) < d) { U8(s, j + 0x363A7) = (uint8_t)(k + 1); return 1; }
    if (d < S32(t, 4)) { U8(s, j + 0x363A7) = (uint8_t)(k - 1); return 1; }
    return 0;
}
