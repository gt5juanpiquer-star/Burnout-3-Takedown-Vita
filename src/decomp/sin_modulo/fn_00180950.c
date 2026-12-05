// @difftest args=esi:ptr,xmm1:f32,s0:f32 ret=void x87 cases=4000
/* 0x00180950 — acerca el byte p (0..255) al objetivo v·D_003B1A84 a una velocidad de f·D_003B1C00
 * por paso, sin pasarse (minss/maxss), y lo guarda redondeado: (x87) _ftol(t + D_003B1A44).
 * Convención: p en ESI, v en XMM1, f en la pila (cdecl). */
/* NOMBRE: (sin nombre) — `FUN_001805B0` (×255, 510/s) toward `surfrow[0]·skid/[4]/[8]`, emitters */
#include "decomp/decomp.h"
#include "decomp/x87.h"

extern const float D_003B1A84, D_003B1C00, D_003B1A44;

void fn_00180950(uint32_t p, float v, float f)
{
    XB_COV(773);
    XB_SIN_ENT("fn_00180950"); /* SINENT */
    float b = (float)U8(p, 0), obj = v * D_003B1A84, a, t;
    if (obj > b) {
        a = f * D_003B1C00 + b;
        t = a < obj ? a : obj;
    } else {
        a = b - f * D_003B1C00;
        t = a > obj ? a : obj;
    }
    U8(p, 0) = (uint8_t)x87_ftol(x87_add(x87_ld(t), x87_ld(D_003B1A44)));
}
