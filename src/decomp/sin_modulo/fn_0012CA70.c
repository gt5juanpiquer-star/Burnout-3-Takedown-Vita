// @difftest args=eax:ptr,s0:f32 ret=void campos=a0+0x10:ptr,a0+0x14:ptr cases=4000 min=300 x87
/* 0x0012CA70 — desgaste de las piezas del vehículo que miran contra la dirección de avance (+0x150):
 * a cada pieza de la primera lista (normales en +0x1B0 del objeto de +0x14) con n·d < 0 le suma
 * min(f·D_003B1BF4, D_003A6D84) en +0xF90; si la velocidad supera la media de +0xE84/+0xE94 del
 * modelo, a las de la segunda (+0x30) les suma un desgaste aleatorio: generador de o+0/+4 y
 * ((x sin signo)·D_0054F82C + 1)·½·f·D_003B1DC8 en la x87 de 24 bits, acotado a ½, en +0xF78.
 * Convención: o en EAX, f en la pila (ret 4). */
/* NOMBRE: (sin nombre) — - Accumulators: snapshot → `FUN_0012C670` adds `min(impact*0.002, 0.1)` to */
#include "decomp/decomp.h"
#include "decomp/x87.h"

extern const float D_003B1BF4, D_003A6D84, D_003B1A44, D_003B1A68, D_003B1A4C, D_003B1DC8;
extern float D_0054F82C;

static float punto3(uint32_t a, uint32_t b)
{
    return F32(a, 0) * F32(b, 0) + F32(a, 4) * F32(b, 4) + F32(a, 8) * F32(b, 8);
}

void fn_0012CA70(uint32_t o, float f)
{
    XB_COV(481);
    XB_SIN_ENT("fn_0012CA70"); /* SINENT */
    uint32_t t = U32(U32(o, 0x10), 0x40), q;
    int32_t i;
    float h, s, a;
    if (S8(t, 0xC) > 0) {
        float lim = D_003A6D84, k = D_003B1BF4;
        i = 0;
        do {
            if (0.0f > punto3(o + 0x150, U32(o, 0x14) + 0x1B0 + i * 0x40)) {
                a = f * k;
                a = a < lim ? a : lim;
                q = U32(o, 0x14) + 0xF90 + i * 4;
                F32(q, 0) = F32(q, 0) + a;
            }
            i++;
        } while (i < S8(U32(U32(o, 0x10), 0x40), 0xC));
    }
    t = U32(U32(o, 0x10), 0x40);
    h = D_003B1A44;
    s = (F32(t, 0xE94) + F32(t, 0xE84)) * h;
    if (!(s > F32(o, 0x144)) || S8(t, 0xD) <= 0) return;
    i = 0;
    do {
        if (0.0f > punto3(o + 0x150, U32(o, 0x14) + 0x30 + i * 0x40)) {
            int32_t x = S32(o, 0), y = S32(o, 4), nx;
            x87_t v;
            nx = (int32_t)((uint32_t)x << 16) + ((x >> 16) + y);
            S32(o, 0) = nx;
            S32(o, 4) = nx + y;
            if (S32(o, 0) < 0)
                v = x87_mul(x87_add(x87_ild(nx), x87_ld(D_003B1A68)), x87_ld(D_0054F82C));
            else
                v = x87_mul_ild(nx, D_0054F82C);
            v = x87_add(v, x87_ld(D_003B1A4C));
            v = x87_mul(v, x87_ld(D_003B1A44));
            v = x87_mul(v, x87_ld(f));
            v = x87_mul(v, x87_ld(D_003B1DC8));
            a = x87_f32(v);
            a = a < h ? a : h;
            q = U32(o, 0x14) + 0xF78 + i * 4;
            F32(q, 0) = a + F32(q, 0);
        }
        i++;
    } while (i < S8(U32(U32(o, 0x10), 0x40), 0xD));
}
