// @difftest args=ecx:idx16 ret=u32 globales=D_00613B90:ptr,D_00649ED8:u32,D_00649EDC:u32 cases=4000 min=300
/* 0x001A61D0 — elige al azar una entrada de la tabla de variantes del tipo t (switch 1..11 sobre el
 * bloque de D_00613B90: lista, n.º de entradas y peso total; tipos sin tabla usan t en los tres):
 * con una sola entrada la devuelve; si no, avanza el generador D_00649ED8/DC y recorre las
 * entradas (0x18 bytes, peso en +0x10) hasta que la suma de pesos alcanza x % total (div sin
 * signo, comparación con signo). Devuelve la entrada o 0. Convención: t en ECX. */
/* NOMBRE: (sin nombre) — | vehicle CLASS | `FUN_001A6590` @0x001A6590 | `r = uniform() * rate_sum; acc = 0; for cls in 0..5 { acc += rate[cls]; if (acc > r) return cls; } return 1`. The 6-float table lives at `[record + slot*4 + 0x10]` and is indexed **by class cod */
#include "decomp/decomp.h"

extern uint32_t D_00613B90, D_00649ED8, D_00649EDC;

uint32_t fn_001A61D0(uint32_t t)
{
    XB_COV(929);
    XB_SIN_ENT("fn_001A61D0"); /* SINENT */
    uint32_t b = D_00613B90, lista, n, total, r;
    int32_t x, y, nx, suma = 0, i;
    switch (t) {
    case 1: lista = U32(b, 0x54); n = U32(b, 0x58); total = U32(b, 0x5C); break;
    case 2: lista = U32(b, 0x60); n = U32(b, 0x64); total = U32(b, 0x68); break;
    case 3: lista = U32(b, 0x78); n = U32(b, 0x7C); total = U32(b, 0x80); break;
    case 4: lista = U32(b, 0x84); n = U32(b, 0x88); total = U32(b, 0x8C); break;
    case 5: lista = U32(b, 0x6C); n = U32(b, 0x70); total = U32(b, 0x74); break;
    case 11: lista = U32(b, 0x90); n = U32(b, 0x94); total = U32(b, 0x98); break;
    default: lista = n = total = t; break;
    }
    if (n == 1) return lista;
    x = (int32_t)D_00649ED8;
    y = (int32_t)D_00649EDC;
    nx = (int32_t)((uint32_t)x << 16) + (x >> 16) + y;
    D_00649EDC = (uint32_t)(y + nx);
    D_00649ED8 = (uint32_t)nx;
    r = (uint32_t)nx % total;
    for (i = 0; i < (int32_t)n; i++) {
        suma += S32(lista, i * 0x18 + 0x10);
        if ((int32_t)r <= suma) return lista + (uint32_t)i * 0x18;
    }
    return 0;
}
