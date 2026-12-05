// @difftest args=eax:ptr,s0:f32 ret=u32 globales=D_00649F2C:ptr,D_0063E060:f8*5120 campos=a0+0x0:=a0+0x100,a0+0x104:=a0+0x200,a0+0x110:idx16 x87 cases=4000 min=300
/* 0x0019E640 — objetivo al que se dirige quien va por la ruta r en la posición t: el de la casilla
 * _ftol(t) del mapa D_00649F2C (desde el id base +4, u16; registros de 0x50 en D_0063E060); sin
 * objetivo, el de la ruta (+0x46) o 0. Si ese objetivo A tiene siguiente B (+0x45), compara las
 * distancias recorridas (tabla +4 del objeto +0 de r, floats cada 8 bytes, n = +0x10; interpolación
 * lineal en la posición: i = min((int)x, n), d(x) = t[i−1] + (t[i] − t[i−1])·(x − i)) y devuelve B si
 * d(t) − d(B) no supera d(A) − d(t); si no, A. Convención: r en EAX, t en la pila (stdcall, ret 4);
 * devuelve EAX. */
/* NOMBRE: (sin nombre) — objetivo al que se dirige quien va por la ruta r en la posición t: el de la casilla * _ftol(t) del mapa D_00649F2C (desde el id base +4, u16; registros de 0x50 en D_0063E060); sin * objetivo, el de la ruta (+0x46) o 0. Si ese objetivo A tie */
#include "decomp/decomp.h"
#include "decomp/x87.h"

extern uint32_t D_00649F2C;

static float dist(uint32_t tb, int32_t n, float x, float cero)
{
    int32_t i = x86_cvtt(x);
    uint32_t j;
    float p;
    if (i > n) i = n;
    j = (uint32_t)i - 1;
    p = (int32_t)j >= 0 ? F32(tb, j * 8) : cero;
    if (i < n) p = (F32(tb, (uint32_t)i * 8) - p) * (x - (float)i) + p;
    return p;
}

uint32_t fn_0019E640(uint32_t r, float t)
{
    XB_COV(878);
    XB_SIN_ENT("fn_0019E640"); /* SINENT */
    uint32_t a, b, tb;
    uint8_t c, s;
    int32_t n;
    float va, vt, vb;
    c = U8((uint16_t)x87_ftol(x87_ld(t)) + U16(r, 4) + D_00649F2C, 0);
    if (c == 0xFF) {
        s = U8(r, 0x46);
        return s == 0xFF ? 0 : s * 0x50u + 0x0063E060u;
    }
    a = c * 0x50u + 0x0063E060u;
    if (U8(a, 0x45) == 0xFF) return a;
    b = U8(a, 0x45) * 0x50u + 0x0063E060u;
    tb = U32(U32(r, 0), 4);
    n = S32(U32(r, 0), 0x10);
    va = dist(tb, n, F32(a, 0x30), 0.0f);
    vt = dist(tb, n, t, 0.0f);
    vb = dist(tb, n, F32(b, 0x30), 0.0f);
    return (dist(tb, n, t, 0.0f) - vb) > (va - vt) ? a : b;
}
