// @difftest args=eax:ptr ret=void calls=fn_00020960:edi globales=D_004D0B1C:u32,D_004D176C:u32
/* 0x00020900 — aplica las opciones del mando del perfil p: D_004D0B1C y D_004D176C = 2 si su opción
 * (+0x3D / +0x3E) está activa o 5 si no; sensibilidad del ratón (D_004D6558/5C = s8 +0x30/+0x31 ·
 * D_003B1CB4/B8) y el resto con fn_00020960. Convención: p en EAX (los llamados lo reciben en EDI). */
/* NOMBRE: (sin nombre) — aplica las opciones del mando del perfil p: D_004D0B1C y D_004D176C = 2 si su opción * (+0x3D / +0x3E) está activa o 5 si no; sensibilidad del ratón (D_004D6558/5C = s8 +0x30/+0x31 · * D_003B1CB4/B8) y el resto con fn_00020960. Convención:  */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t D_004D0B1C, D_004D176C;
extern float D_004D6558, D_004D655C;
extern const float D_003B1CB8, D_003B1CB4;

void fn_00020900(uint32_t p)
{
    XB_COV(125);
    XB_SIN_ENT("fn_00020900"); /* SINENT */
    float y, x;
    D_004D0B1C = U8(p, 0x3D) ? 2 : 5;
    D_004D176C = U8(p, 0x3E) ? 2 : 5;
    y = (float)S8(p, 0x31) * D_003B1CB8;
    x = (float)S8(p, 0x30) * D_003B1CB4;
    D_004D6558 = x;
    D_004D655C = y;
    fn_00020960(p);
}
