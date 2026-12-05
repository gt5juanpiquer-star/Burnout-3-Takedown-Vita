// @difftest args=s0:ptr ret=void campos=a0+0x20:ptr,a0+0x30:ptr,a0+0x24:ptr calls=fn_0017E3D0:esi,s0:pop:s32|fn_001B3290:eax,ecx,s0,s1:u32|fn_000F6CE0:eax,ecx,s0,s1,s2,s3,s4,s5,s6,s7:pop:lee1.8:lee3.8:lee4.16:lee5.16 mascara=fn_000F6CE0.1:0,fn_000F6CE0.3:0,fn_000F6CE0.4:0,fn_000F6CE0.5:0 finitos=1 min=200
/* 0x0004F830 — dibuja los puestos que le quedan a un jugador o (fn_0017E3D0 con la categoría de
 * +0x30 → +0xC8 → +0x19BC y el objeto fijo D_0073A010): si es negativo, antepone un signo
 * (D_003F7EDC) y usa el valor absoluto; lo formatea con fn_001B3290 (ancho 1, sin separador) en el
 * texto de o (+0x3C). Lo dibuja (fn_000F6CE0) con la fuente +0x24, origen (0, D_003B1AAC), posición
 * ((+0x20 → +8) + (+0x20 → +0) + D_003B1A54, D_003B1CE0), color = interpolación entre D_0054FE10 y
 * D_0054FDE0 por D_003B1AF0, color secundario D_0054FDE0, escala (45, 1,25), alineación 0x21 y sin
 * límite de ancho. Guarda en o+0x50/+0x54 los campos +8/+0xC de la fuente y en o+0x58/+0x5C los
 * campos +0/+4 más esos por D_003B1A44. Convención: o en la pila (ret 4). */
/* NOMBRE: (sin nombre) — dibuja los puestos que le quedan a un jugador o (fn_0017E3D0 con la categoría de * +0x30 → +0xC8 → +0x19BC y el objeto fijo D_0073A010): si es negativo, antepone un signo * (D_003F7EDC) y usa el valor absoluto; lo formatea con fn_001B3290 ( */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0004F830(uint32_t o)
{
    XB_COV(209);
    XB_SIN_ENT("fn_0004F830"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x30);
    uint32_t p, cat_obj, fuente;
    int32_t val;
    uint32_t txt;
    float posx, k;
    int j;

    p = U32(o, 0x20);
    posx = F32(p, 8) + F32(p, 0) + F32(0x003B1A54, 0);

    cat_obj = U32(U32(o, 0x30), 0xC8);
    val = fn_0017E3D0((uint32_t)(int32_t)S8(cat_obj, 0x19BC), 0x0073A010);

    txt = o + 0x3C;
    if (val < 0) {
        U16(o, 0x3C) = U16(0x003F7EDC, 0);
        val = (int32_t)(0u - (uint32_t)val);
        txt = o + 0x3E;
    }
    fn_001B3290(txt, (uint32_t)val, 1, 0);

    k = F32(0x003B1AF0, 0);
    for (j = 0; j < 16; j += 4)
        F32(l, 0x10 + j) = (F32(0x0054FDE0, j) - F32(0x0054FE10, j)) * k + F32(0x0054FE10, j);
    for (j = 0; j < 16; j += 4)
        U32(l, 0x20 + j) = U32(0x0054FDE0, j);

    F32(l, 0x00) = 0.0f;
    F32(l, 0x04) = F32(0x003B1AAC, 0);
    F32(l, 0x08) = posx;
    F32(l, 0x0C) = F32(0x003B1CE0, 0);

    fn_000F6CE0(o + 0x3C, l, U32(o, 0x24), l + 0x08, l + 0x10, l + 0x20,
                0x42340000u, 0x3FA00000u, 0x21, 0x7F7FFFFFu);

    fuente = U32(o, 0x24);
    F32(o, 0x50) = F32(fuente, 8);
    F32(o, 0x54) = F32(fuente, 0xC);
    F32(o, 0x58) = F32(fuente, 0) + F32(o, 0x50) * F32(0x003B1A44, 0);
    F32(o, 0x5C) = F32(fuente, 4) + F32(o, 0x54) * F32(0x003B1A44, 0);

    xb_local_fin(sp);
}
