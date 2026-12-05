// @difftest args=s0:ptr,s1:f32 ret=void campos=a0+0x0:fr-10_10,a0+0x4:fr-10_10,a0+0x8:fr-10_10,a0+0xC:fr-10_10,a0+0x10:fr-10_10,a0+0x14:fr-10_10,a0+0x18:fr-10_10,a0+0x1C:fr-10_10,a0+0x20:fr-1_2,a0+0x30:fr-10_10,a0+0x34:fr-10_10,a0+0x38:fr-10_10,a0+0x3C:fr-10_10,a0+0x40:fr-10_10,a0+0x44:fr-10_10,a0+0x48:fr-10_10,a0+0x4C:fr-10_10,a0+0x50:fr-1_2,a0+0x60:fr-10_10,a0+0x64:fr-10_10,a0+0x68:fr-10_10,a0+0x6C:fr-10_10,a0+0x70:fr-10_10,a0+0x74:fr-10_10,a0+0x78:fr-10_10,a0+0x7C:fr-10_10,a0+0x80:fr-1_2,a0+0x90:fr-10_10,a0+0x94:fr-10_10,a0+0x98:fr-10_10,a0+0x9C:fr-10_10,a0+0xA0:fr-10_10,a0+0xA4:fr-10_10,a0+0xA8:fr-10_10,a0+0xAC:fr-10_10,a0+0xB0:fr-1_2,a0+0xC0:fr-10_10,a0+0xC4:fr-10_10,a0+0xC8:fr-10_10,a0+0xCC:fr-10_10,a0+0xD0:fr-10_10,a0+0xD4:fr-10_10,a0+0xD8:fr-10_10,a0+0xDC:fr-10_10,a0+0xE0:fr-1_2 globales=D_00754F10:idx2,D_00754F00:fr-10_10,D_00754F04:fr-10_10,D_00754F08:fr-10_10,D_00754F0C:fr-10_10 calls=fn_00181E20:eax,s0,s1,s2,s3,s4,s5,s6,s7,s8,s9,s10:pop:lee2.16:lee3.16:lee7.8 mascara=fn_00181E20.2:0,fn_00181E20.3:0,fn_00181E20.7:0 cases=1500 min=300
/* 0x0018B330 — mueve las 5 chispas de p (paso 0x30: posición, velocidad, vida en +0x20) un paso dt:
 * a las vivas les suma velocidad·dt, pinta el rastro en las tres capas (fn_00181E20 con la textura
 * D_0041A930[i], el recorrido anterior → nuevo, su longitud y la opacidad min(1, vida·D_0038997C)
 * si vida ≤ D_003A59C0), aplica la gravedad (0, D_00387824, 0), que se fija una vez en D_00754F00, y
 * descuenta dt de la vida. Convención: p y dt en la pila (ret 8). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0018B330(uint32_t p, float dt)
{
    XB_COV(810);
    XB_SIN_ENT("fn_0018B330"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x40), q, f;
    union { float f; uint32_t u; } dist, alfa;
    float d[4];
    int32_t k, i;
    if (!(U8(0x00754F10u, 0) & 1)) {
        f = U32(0x00754F10u, 0) | 1;
        U32(0x00754F10u, 0) = f;
        F32(0x00754F00u, 0) = 0.0f;
        F32(0x00754F04u, 0) = F32(0x00387824u, 0);
        F32(0x00754F08u, 0) = 0.0f;
    }
    F32(l, 0x08) = 0.0f;
    F32(l, 0x0C) = F32(0x003B1A4Cu, 0);
    for (k = 0; k < 5; k++) {
        q = p + k * 0x30;
        if (!(F32(q, 0x20) > 0.0f)) continue;
        for (i = 0; i < 4; i++) {
            F32(l, 0x30 + i * 4) = F32(q, i * 4);
            F32(l, 0x20 + i * 4) = F32(q, i * 4) + F32(q, 0x10 + i * 4) * dt;
        }
        for (i = 0; i < 3; i++) d[i] = F32(l, 0x20 + i * 4) - F32(l, 0x30 + i * 4);
        dist.f = __builtin_sqrtf((d[0] * d[0] + d[1] * d[1]) + d[2] * d[2]);
        if (F32(q, 0x20) > F32(0x003A59C0u, 0))
            alfa.f = F32(0x003B1A4Cu, 0);
        else
            alfa.f = F32(q, 0x20) * F32(0x0038997Cu, 0);
        for (i = 0; i < 3; i++)
            fn_00181E20(U32(0x0041A930u + i * 4, 0), 0x005A9DB0u, l + 0x20, l + 0x30, q + 0x10, dist.u, alfa.u,
                        l + 0x08, alfa.u, 0x00754B90u + i, 1, 1);
        for (i = 0; i < 4; i++) F32(q, i * 4) = F32(l, 0x20 + i * 4);
        for (i = 0; i < 4; i++) d[i] = F32(0x00754F00u, i * 4) * dt;
        for (i = 0; i < 4; i++) F32(q, 0x10 + i * 4) = F32(q, 0x10 + i * 4) + d[i];
        F32(q, 0x20) = F32(q, 0x20) - dt;
    }
    xb_local_fin(sp);
}
