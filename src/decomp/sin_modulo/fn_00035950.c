// @difftest args=eax:idx,esi:ptr ret=void globales=D_00759794:vfn
/* 0x00035950 — inicializa un objeto (esi) a partir de un descriptor de la tabla 0x418670 + (eax << 7):
 * reserva dos arrays de 48 bytes por elemento (llamada indirecta cdecl por el puntero de función
 * global 0x759794, args: tamaño, 0), convierte los colores de bytes a float, los multiplica por una
 * escala y copia parámetros. Convención: índice en EAX, objeto en ESI. */
/* NOMBRE: (sin nombre) — `FUN_00035740 @0x000357BE`, red lane @0x0003547E); screen clamps apply to || (`FUN_00035740`/`FUN_00035C00`); particle vertex path `FUN_00034130` */
#include "decomp/decomp.h"

typedef uint32_t (*fn_alloc_t)(uint32_t size, uint32_t z);

void fn_00035950(uint32_t eax, uint32_t esi)
{
    XB_COV(164);
    XB_SIN_ENT("fn_00035950"); /* SINENT */
    uint32_t m, n, i;
    float s, one, x, t, a[4];
    static const uint32_t offs[3] = { 0x40, 0x50, 0x60 };

    m = (eax << 7) + 0x418670;
    U32(esi, 0x3C) = m;
    U32(esi, 0x38) = 0;
    n = U32(m, 0x60);
    { extern uint32_t xb_fx_cupo(unsigned, uint32_t); n = xb_fx_cupo(eax, n); }      /* (20-dic) colas de humo, polvo y tierra/nieve más grandes en fidelidad */
    U32(esi, 4) = n;
    U32(esi, 8) = 0;
    F32(esi, 0x14) = 0.0f;
    if (n == 0) U32(esi, 0) = 0;
    else U32(esi, 0) = XFNV(fn_alloc_t, U32(0x759794, 0))(n * 48, 0);

    m = U32(esi, 0x3C);
    n = U32(m, 0x64);
    { extern uint32_t xb_fx_cupo(unsigned, uint32_t); n = xb_fx_cupo(eax, n); }      /* (20-dic) colas de humo, polvo y tierra/nieve más grandes en fidelidad */
    U32(esi, 0x20) = n;
    U32(esi, 0x24) = 0;
    F32(esi, 0x30) = 0.0f;
    if (n == 0) U32(esi, 0x1C) = 0;
    else U32(esi, 0x1C) = XFNV(fn_alloc_t, U32(0x759794, 0))(n * 48, 0);

    m = U32(esi, 0x3C);
    for (i = 0; i < 4; i++) F32(esi, 0x40 + 4 * i) = (float)U8(m, 0x18 + i);
    m = U32(esi, 0x3C);
    for (i = 0; i < 4; i++) F32(esi, 0x50 + 4 * i) = (float)U8(m, 0x1C + i);
    m = U32(esi, 0x3C);
    for (i = 0; i < 4; i++) F32(esi, 0x60 + 4 * i) = (float)U8(m, 0x20 + i);

    m = U32(esi, 0x3C);
    s = (U8(m, 0x24) == 0) ? F32(0x003B1AF0, 0) : F32(0x003B1A44, 0);
    one = F32(0x003B1A4C, 0);
    a[0] = s; a[1] = s; a[2] = s; a[3] = one;
    for (n = 0; n < 3; n++) {
        float v[4];
        for (i = 0; i < 4; i++) v[i] = F32(esi, offs[n] + 4 * i);
        for (i = 0; i < 4; i++) F32(esi, offs[n] + 4 * i) = v[i] * a[i];
    }

    F32(esi, 0x80) = 0.0f; F32(esi, 0x84) = 0.0f; F32(esi, 0x88) = 0.0f; F32(esi, 0x8C) = 0.0f;
    F32(esi, 0x70) = one; F32(esi, 0x74) = one; F32(esi, 0x78) = one; F32(esi, 0x7C) = one;
    F32(esi, 0x90) = 0.0f; F32(esi, 0x94) = 0.0f; F32(esi, 0x98) = 0.0f;

    m = U32(esi, 0x3C);
    U32(esi, 0x9C) = U32(m, 0x70);
    F32(esi, 0xA4) = F32(m, 0x44);
    F32(esi, 0xA0) = 0.0f;
    F32(esi, 0xA8) = 0.0f;
    m = U32(esi, 0x3C);
    U32(esi, 0xAC) = U32(m, 0x74);
    F32(esi, 0xBC) = 0.0f;
    U32(esi, 0xB4) = U32(m, 0x10);
    U32(esi, 0xB8) = U32(m, 0x14);
    U32(esi, 0xC8) = U32(m, 0x34);
    U32(esi, 0xCC) = U32(m, 0x38);
    U32(esi, 0xC0) = U32(m, 0x3C);
    U32(esi, 0xC4) = U32(m, 0x40);
    U32(esi, 0xD4) = U32(m, 0x28);
    U32(esi, 0xD8) = U32(m, 0x2C);
    U32(esi, 0xDC) = U32(m, 0x30);
    U32(esi, 0xE8) = U32(m, 0x58);
    U32(esi, 0xE0) = U32(m, 0x4C);
    x = F32(m, 0x4C);
    t = one - x * x;
    F32(esi, 0xE4) = sse_sqrt(t);
    U32(esi, 0xD0) = U32(m, 0x6C);
    U32(esi, 0xF4) = U32(esi, 0xB4);
    F32(esi, 0xF0) = F32(m, 0x78) * F32(esi, 0xB4);
    U32(esi, 0xF8) = U32(m, 0xC);

    switch (U32(m, 8)) {
    case 0: U32(esi, 0xB0) = (U8(m, 4) != 0); break;
    case 1: U32(esi, 0xB0) = (U8(m, 4) != 0) + 2; break;
    case 2: U32(esi, 0xB0) = 4; break;
    case 3: U32(esi, 0xB0) = 5; break;
    default: break;
    }
}
