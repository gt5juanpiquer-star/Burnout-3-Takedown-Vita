// @difftest args=eax:ptr,edx:ptr,s0:ptr,s1:f32,s2:f32,s3:f32,s4:u32,s5:u32,s6:u32,s7:u8,s8:u8 ret=u8 campos=a0+0x0:ptr,a0+0x8:idx8,a0+0x1C:ptr,a0+0x24:idx8 cases=4000
/* 0x00035E10 — añade un evento a una de las dos colas circulares del objeto (o, u o+0x1C si 'seg'):
 * cola = {+0 base, +4 tamaño, +8 siguiente, +0x14 intervalo mínimo, +0x18 último tiempo}, entradas
 * de 0x30. Salvo 'forzar', si no ha pasado el intervalo desde la entrada (reloj en o+0xBC) devuelve
 * 0. Si no, escribe posición p (3 floats), t, vector v (3 de 4 floats alineados), e, b·D_003B1A44 en
 * +0x24 y eso + a en +0x20, c y d; guarda t en la cola y retrocede 'siguiente' (circular).
 * Convención: o en EAX, p en EDX y el resto en la pila (stdcall, ret 0x24); devuelve AL. */
/* NOMBRE: (sin nombre) — (`FUN_00035740`/`FUN_00035C00`); particle vertex path `FUN_00034130` */
#include "decomp/decomp.h"

extern float D_003B1A44;   /* sin const: la entrada puede solaparse con la constante (el original la lee tras escribir) */

uint8_t fn_00035E10(uint32_t o, uint32_t p, uint32_t v, float t, float a, float b, uint32_t c,
                    uint32_t d, uint32_t e, uint8_t forzar, uint8_t seg)
{
    XB_COV(165);
    XB_SIN_ENT("fn_00035E10"); /* SINENT */
    uint32_t l = seg ? o + 0x1C : o;
    uint32_t n = U32(l, 8) * 0x30 + U32(l, 0);
    float v0, v1, v2, f;
    if (!forzar && F32(l, 0x14) > F32(o, 0xBC) - F32(n, 0xC)) return 0;
    {   extern unsigned xb_fx_tipo_actual; extern float xb_fx_rueda_escala(unsigned);      /* (20-dic) polvo y tierra/nieve más grandes en fidelidad */
        if (xb_fx_tipo_actual != 0xFFFFFFFFu) { const float k_ = xb_fx_rueda_escala(xb_fx_tipo_actual); a *= k_; b *= k_; } }
    v0 = F32(v, 0); v1 = F32(v, 4); v2 = F32(v, 8);
    U32(n, 0x0) = U32(p, 0);
    U32(n, 0x4) = U32(p, 4);
    U32(n, 0x8) = U32(p, 8);
    F32(n, 0xC) = t;
    F32(n, 0x10) = v0;
    F32(n, 0x14) = v1;
    F32(n, 0x18) = v2;
    U32(n, 0x1C) = e;
    f = b * D_003B1A44;
    F32(n, 0x24) = f;
    F32(n, 0x20) = f + a;
    U32(n, 0x28) = c;
    U32(n, 0x2C) = d;
    F32(l, 0x18) = t;
    if (!U32(l, 8)) U32(l, 8) = U32(l, 4);
    U32(l, 8) = U32(l, 8) - 1;
    return 1;
}
