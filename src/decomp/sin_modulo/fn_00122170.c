// @difftest args=s0:ptr ret=void calls=fn_00109410:eax,edx,s0:pop:esc0.48 mascara=fn_00109410.0:0,fn_00109410.1:0,fn_00109410.2:0
/* 0x00122170 — reinicia el sólido o: con dos identidades 3×3 (diagonal D_003B1A4C) en locales de la pila Xbox (la cuarta
 * columna de sus filas no se inicializa) calcula +0x30 = I · o (fn_00109410 con una copia de I) y
 * luego +0x30 = I · +0x30 (fn_00109410; el resultado se lee del local de salida), pone a cero los
 * vec4 +0x60..+0xA0 y los campos +0xB0, +0xB8 y +0xBC, y +0xB4 = D_003B2128. Convención: o en la
 * pila (ret 4); fn_00109410 recibe la salida en EAX, m en EDX y b en la pila (ret 4). */
/* NOMBRE: (sin nombre) — zero, then @0x001229ED builds the array (`FUN_00121D70(rec)`; || `FUN_00121D70` sets `rec+0xB4 = 0x43820000 = 260.0` and zeroes */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern float D_003B2128, D_003B1A4C;

static void identidad(uint32_t m, float u)
{
    uint32_t i, j;
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++) F32(m, i * 16 + j * 4) = i == j ? u : 0.0f;
}

void fn_00122170(uint32_t o)
{
    XB_COV(432);
    XB_SIN_ENT("fn_00122170"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x90), a = l, b = l + 0x30, c = l + 0x60, k;
    identidad(a, D_003B1A4C);
    identidad(b, D_003B1A4C);
    for (k = 0; k < 12; k++) U32(c, k * 4) = U32(a, k * 4);
    fn_00109410(a, o, c);
    for (k = 0; k < 12; k++) U32(o, 0x30 + k * 4) = U32(a, k * 4);
    fn_00109410(a, b, o + 0x30);
    for (k = 0; k < 12; k++) U32(o, 0x30 + k * 4) = U32(a, k * 4);
    xb_local_fin(sp);
    for (k = 0; k < 20; k++) F32(o, 0x60 + k * 4) = 0.0f;
    F32(o, 0xB0) = 0.0f;
    F32(o, 0xB4) = D_003B2128;
    U32(o, 0xB8) = 0;
    U32(o, 0xBC) = 0;
}
