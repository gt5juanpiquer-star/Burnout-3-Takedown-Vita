// @difftest args=esi:ptr,edi:ptr,s0:ptr,s1:f32 ret=void calls=fn_0014F9D0:eax,s0,fs1:pop|fn_0014F720:eax,ecx,xmm0 campos=a0+0x24:=a0+0x40,a0+0x28:=a0+0x60,a0+0x40:idx5,a0+0x60:idx5,a0+0x4C:ptr,a0+0x6C:ptr cases=3000 zonas=12
/* 0x0014EB10 — registra un choque entre los dos participantes del contacto c (+0x24 y +0x28) en el
 * punto v con fuerza x, sobre el gestor de daños m: para cada lado que sea un coche (tipo 2), apunta
 * en su entrada (índice con signo de su piloto +0x13F4 → +0x19BC; 64 bytes desde m+0x10) su velocidad
 * (+0xBC), el factor k (D_003B1A4C; · D_003A3110 si el otro lado es de tipo 0–2, acumulado del
 * primero al segundo), el punto, cuenta el golpe (+0x38 += 2 si es menor que 25) y lo marca (+0x3C);
 * y lo aplica con fn_0014F9D0 (coche fuera, +0x210) o fn_0014F720. Si los dos son de tipo 3 o 4,
 * fn_0014F9D0. Convención: c en ESI, v en EDI (alineado), m y x en la pila (ret 8). */
/* NOMBRE: (sin nombre) — -> FUN_0014E7D0 per-vehicle impact accumulator + emitter choice: */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern float D_003B1A4C, D_003A3110;

static void lado(uint32_t a, uint32_t b, uint32_t v, uint32_t m, float x, float *k, int acumula)
{
    uint32_t car, e, n, t[4], j;
    uint8_t cb;
    int32_t slot;
    float s;
    car = U32(a, 0xC);
    cb = U8(b, 0);
    slot = S8(U32(car, 0x13F4), 0x19BC);
    s = F32(car, 0xBC);
    if (cb == 0 || cb == 1 || cb == 2) *k = acumula ? *k * D_003A3110 : D_003A3110;
    e = (uint32_t)slot * 64 + m + 0x10;
    n = U32(e, 0x38);
    F32(e, 0x2C) = s;
    U32(e, 0x34) = 0;
    F32(e, 0x30) = *k;
    for (j = 0; j < 4; j++) t[j] = U32(v, j * 4);
    for (j = 0; j < 4; j++) U32(e, j * 4) = t[j];
    if ((int32_t)n < 0x19) U32(e, 0x38) = n + 2;
    U8(e, 0x3C) = 1;
    if (U8(car, 0x210)) fn_0014F9D0(v, m, x);
    else fn_0014F720(v, m, x);
}

void fn_0014EB10(uint32_t c, uint32_t v, uint32_t m, float x)
{
    XB_COV(594);
    XB_SIN_ENT("fn_0014EB10"); /* SINENT */
    float k = D_003B1A4C;
    uint8_t a, b;
    if (U8(U32(c, 0x24), 0) == 2) lado(U32(c, 0x24), U32(c, 0x28), v, m, x, &k, 0);
    if (U8(U32(c, 0x28), 0) == 2) lado(U32(c, 0x28), U32(c, 0x24), v, m, x, &k, 1);
    a = U8(U32(c, 0x24), 0);
    if (a != 3 && a != 4) return;
    b = U8(U32(c, 0x28), 0);
    if (b != 3 && b != 4) return;
    fn_0014F9D0(v, m, x);
}
