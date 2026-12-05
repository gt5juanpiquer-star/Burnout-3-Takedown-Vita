// @difftest args=eax:ptr,ecx:k00750000 ret=u8 globales=D_00750000:fr-10_10*16,D_00750040:idx4 cases=2000 min=300
/* 0x0017D210 — seis puntos de anclaje del objeto con matriz m (filas X, Y, Z y posición P): con las
 * escalas (a, b, c, d) que tocan a su tipo (m+0x40: 0, 1, 2 o 3; con otro tipo el original lee un hueco
 * de pila sin iniciar, aquí 0; el banco solo prueba los tipos 0 a 3) guarda en out P + Z·b ∓ X·a, P − Z·b ∓ X·a y los dos primeros más Y·c e
 * Y·d, y m en out+0x60. Convención: out en EAX, m en ECX; devuelve 1. */
/* NOMBRE: (sin nombre) — seis puntos de anclaje del objeto con matriz m (filas X, Y, Z y posición P): con las * escalas (a, b, c, d) que tocan a su tipo (m+0x40: 0, 1, 2 o 3; con otro tipo el original lee un hueco * de pila sin iniciar, aquí 0; el banco solo prueba */
#include "decomp/decomp.h"
#include "decomp/protos.h"

#define K(a) F32(a, 0)

static void punto(uint32_t out, uint32_t m, float a, float zb, int32_t sz, int32_t sx)
{
    int32_t i;
    float r[4], x, z;
    for (i = 0; i < 4; i++) {
        x = F32(m, i * 4) * a;
        z = F32(m, 0x20 + i * 4) * zb;
        r[i] = sz > 0 ? F32(m, 0x30 + i * 4) + z : F32(m, 0x30 + i * 4) - z;
        r[i] = sx > 0 ? r[i] + x : r[i] - x;
    }
    for (i = 0; i < 4; i++) F32(out, i * 4) = r[i];
}

uint8_t fn_0017D210(uint32_t out, uint32_t m)
{
    XB_COV(748);
    XB_SIN_ENT("fn_0017D210"); /* SINENT */
    float a, b, c, d, r[4], x, y, z;
    int32_t i;
    U32(out, 0x60) = m;
    switch (U32(m, 0x40)) {
    case 0: c = d = K(0x003B1B28u); b = K(0x003B1A50u); a = K(0x003B1A58u); break;
    case 1: c = d = K(0x003B1A58u); b = K(0x003B1BE4u); a = K(0x003B1A50u); break;
    case 2: b = K(0x003B1AC8u); d = K(0x003B1A4Cu); c = K(0x003A3720u); a = K(0x003A3724u); break;
    case 3: b = K(0x003B1AC8u); d = K(0x003A3720u); c = K(0x003B1A4Cu); a = K(0x003A3724u); break;
    default: a = b = c = d = 0.0f; break;
    }
    punto(out, m, a, b, 1, -1);
    punto(out + 0x10, m, a, b, 1, 1);
    punto(out + 0x20, U32(out, 0x60), a, b, -1, -1);
    punto(out + 0x30, U32(out, 0x60), a, b, -1, 1);
    m = U32(out, 0x60);
    for (i = 0; i < 4; i++) {
        y = F32(m, 0x10 + i * 4) * c;
        x = F32(m, i * 4) * a;
        z = F32(m, 0x20 + i * 4) * b;
        r[i] = ((F32(m, 0x30 + i * 4) + z) - x) + y;
    }
    for (i = 0; i < 4; i++) F32(out, 0x40 + i * 4) = r[i];
    m = U32(out, 0x60);
    for (i = 0; i < 4; i++) {
        y = F32(m, 0x10 + i * 4) * d;
        x = F32(m, i * 4) * a;
        z = F32(m, 0x20 + i * 4) * b;
        r[i] = ((F32(m, 0x30 + i * 4) + z) + x) + y;
    }
    for (i = 0; i < 4; i++) F32(out, 0x50 + i * 4) = r[i];
    return 1;
}
