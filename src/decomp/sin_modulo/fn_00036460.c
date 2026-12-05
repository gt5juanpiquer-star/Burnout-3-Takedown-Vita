// @difftest args=al:u8,ecx:ptr,s0:ptr ret=void globales=D_003F76E8:u32 cases=4000
/* 0x00036460 — reparte un búfer de partículas: n = cantidad (+0x60, o +0x64·D_003872B4 si 'a'); si
 * n < 1 vacía el descriptor (20 palabras a 0 y +0x50 = −1). Si no, divide n entre cuatro tipos según
 * los pesos +0x40..+0x4C (tamaños múltiplo de 4, cvttss2si) y asigna a cada tipo un trozo alineado
 * a 16 del almacén D_0047A630 (0x90 bytes por cada 4 partículas), avanzando el cursor D_003F76E8;
 * copia los pesos. Mismo orden de lecturas y escrituras que el original. Convención: a en AL,
 * thiscall (o en ECX), descriptor en la pila (ret 4). */
/* NOMBRE: (sin nombre) — reparte un búfer de partículas: n = cantidad (+0x60, o +0x64·D_003872B4 si 'a'); si * n < 1 vacía el descriptor (20 palabras a 0 y +0x50 = −1). Si no, divide n entre cuatro tipos según * los pesos +0x40..+0x4C (tamaños múltiplo de 4, cvttss */
#include "decomp/decomp.h"

extern const float D_003872B4, D_003B1A4C;
extern uint32_t D_003F76E8;
extern uint8_t D_0047A630[];

static uint32_t redondea4(float x) { return ((uint32_t)x86_cvtt(x) + 3u) & ~3u; }
static uint32_t bloques(int32_t e) { return (uint32_t)(e / 4) * 0x90; }

void fn_00036460(uint8_t a, uint32_t o, uint32_t d)
{
    XB_COV(166);
    XB_SIN_ENT("fn_00036460"); /* SINENT */
    uint32_t base = XA(D_0047A630), p, e40;
    float v = a ? (float)S32(o, 0x64) * D_003872B4 : (float)S32(o, 0x60), x;
    int k;
    if (D_003B1A4C > v) {
        U32(d, 0x50) = 0xFFFFFFFFu;
        for (k = 0; k < 0x14; k++) U32(d, k * 4) = 0;
        return;
    }
    v = v / (F32(o, 0x4C) + F32(o, 0x44) + F32(o, 0x40) + F32(o, 0x48));
    U32(d, 0x4) = redondea4(F32(o, 0x40) * v);
    U32(d, 0x18) = redondea4(F32(o, 0x44) * v);
    U32(d, 0x2C) = redondea4(v * F32(o, 0x48));
    x = F32(o, 0x4C);
    p = (D_003F76E8 + 0xF) & ~0xFu;
    U32(d, 0x0) = p + base;
    k = S32(d, 0x4);
    U32(d, 0x40) = redondea4(x * v);
    p = (bloques(k) + p + 0xF) & ~0xFu;
    U32(d, 0x14) = p + base;
    p = (bloques(S32(d, 0x18)) + p + 0xF) & ~0xFu;
    U32(d, 0x28) = p + base;
    p = bloques(S32(d, 0x2C)) + p + 0xF;
    e40 = bloques(S32(d, 0x40));
    p &= ~0xFu;
    U32(d, 0x3C) = p + base;
    U32(d, 0xC) = U32(o, 0x40);
    x = F32(o, 0x44);
    D_003F76E8 = p + e40;
    F32(d, 0x20) = x;
    U32(d, 0x34) = U32(o, 0x48);
    U32(d, 0x48) = U32(o, 0x4C);
}
