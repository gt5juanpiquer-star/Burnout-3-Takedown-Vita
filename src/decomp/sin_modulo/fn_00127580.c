// @difftest args=eax:ptr ret=void calls=fn_001274D0:esi,eax,s0,s1:pop:lee1.12:lee2.12 mascara=fn_001274D0.1:0,fn_001274D0.2:0
/* 0x00127580 — lanza los cinco efectos fijos del vehículo o (fn_001274D0 con alcance 10^6): cada uno
 * con un punto t de su caja y una dirección a, montados en dos vec4 de un local de la pila Xbox que
 * se reutiliza (las componentes que no se reescriben se conservan de la llamada anterior):
 * t = (D_003B1A44, D_003B1A4C, D_003B1A44), a = (0, D_003B1A80, 0); t = (D_003A59C0, D_003A59C0,
 * D_003B1A4C), a = (0, 0, D_003B1A80); t = (D_003A6D74, D_003A6D74, D_003B1A80), a = (0, 0,
 * D_003B1A4C); t = (D_003B1A4C, D_003A6D74, D_003A6D80), a = (D_003B1A80, 0, 0); t = (D_003B1A80,
 * D_003A6D74, D_003A6D84), a = (D_003B1A4C, 0, 0). Convención: o en EAX; fn_001274D0 recibe o en
 * ESI, t en EAX y a y el alcance en la pila (ret 8). */
/* NOMBRE: (sin nombre) — (`FUN_00115130 @0x00115265` → `FUN_00127180`). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern float D_003B1A80, D_003B1A4C, D_003B1A44, D_003A59C0, D_003A6D74, D_003A6D80, D_003A6D84;

void fn_00127580(uint32_t o)
{
    XB_COV(450);
    XB_SIN_ENT("fn_00127580"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x30) - 0xC, p = l + 0xC, q = l + 0x1C;
    F32(l, 0xC) = 0.0f;
    F32(l, 0x10) = D_003B1A80;
    F32(l, 0x14) = 0.0f;
    F32(l, 0x1C) = D_003B1A44;
    F32(l, 0x20) = D_003B1A4C;
    F32(l, 0x24) = D_003B1A44;
    fn_001274D0(o, q, p, 0x49742400u);
    F32(l, 0x1C) = 0.0f;
    F32(l, 0x20) = 0.0f;
    F32(l, 0x24) = D_003B1A80;
    F32(l, 0xC) = D_003A59C0;
    F32(l, 0x10) = D_003A59C0;
    F32(l, 0x14) = D_003B1A4C;
    fn_001274D0(o, p, q, 0x49742400u);
    F32(l, 0x1C) = 0.0f;
    F32(l, 0x20) = 0.0f;
    F32(l, 0x24) = D_003B1A4C;
    F32(l, 0xC) = D_003A6D74;
    F32(l, 0x10) = D_003A6D74;
    F32(l, 0x14) = D_003B1A80;
    fn_001274D0(o, p, q, 0x49742400u);
    F32(l, 0x1C) = D_003B1A80;
    F32(l, 0x20) = 0.0f;
    F32(l, 0x24) = 0.0f;
    F32(l, 0xC) = D_003B1A4C;
    F32(l, 0x10) = D_003A6D74;
    F32(l, 0x14) = D_003A6D80;
    fn_001274D0(o, p, q, 0x49742400u);
    F32(l, 0x1C) = D_003B1A4C;
    F32(l, 0x20) = 0.0f;
    F32(l, 0x24) = 0.0f;
    F32(l, 0xC) = D_003B1A80;
    F32(l, 0x10) = D_003A6D74;
    F32(l, 0x14) = D_003A6D84;
    fn_001274D0(o, p, q, 0x49742400u);
    xb_local_fin(sp);
}
