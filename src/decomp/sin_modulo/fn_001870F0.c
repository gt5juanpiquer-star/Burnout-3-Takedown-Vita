// @difftest args=eax:ptr,s0:k400000,s1:u32 ret=void calls=fn_00181E20:eax,s0,s1,s2,s3,s4,s5,s6,s7,s8,s9,s10:pop mascara=fn_00181E20.2:0,fn_00181E20.3:0,fn_00181E20.4:0 campos=a1+0x64578:f8,a1+0x6457C:u32,a0+0xCC4:=a0,a0+0x100C:idx1 cases=3000 min=300
/* 0x001870F0 — sonido del motor del coche o en el mundo g: si el tiempo desde su último cambio
 * (g+0x64578 − +0x100C del objeto +0xCC4) no llega a D_003B1A54, calcula un volumen (1.0 hasta
 * D_003A3110; luego 1 − (t − D_003A3110)·D_003B1AA8·D_003A6D80), la posición anterior del coche
 * (+0x30 del objeto +0xCC0 menos la velocidad +0xB0 por el paso g+0x6457C) y el paso de giro
 * (+0xBC · paso), y actualiza sus tres voces (D_0041A8E4[i]) con fn_00181E20(voz, g, &anterior,
 * &posición, &velocidad, giro, volumen, a, volumen, D_00754B7C + i, 1, 1). Convención: o en EAX, g y a
 * en la pila (stdcall, ret 8). (Las direcciones de los temporales de pila no se comparan.) */
/* NOMBRE: (sin nombre) — sonido del motor del coche o en el mundo g: si el tiempo desde su último cambio * (g+0x64578 − +0x100C del objeto +0xCC4) no llega a D_003B1A54, calcula un volumen (1.0 hasta * D_003A3110; luego 1 − (t − D_003A3110)·D_003B1AA8·D_003A6D80),  */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern const float D_003B1A54, D_003A3110, D_003B1A4C, D_003B1AA8, D_003A6D80;

void fn_001870F0(uint32_t o, uint32_t g, uint32_t a)
{
    XB_COV(795);
    XB_SIN_ENT("fn_001870F0"); /* SINENT */
    float d = F32(g, 0x64578) - F32(U32(o, 0xCC4), 0x100C), dt;
    union { float f; uint32_t u; } f, k;
    uint32_t sp, vel, pos, ant, c, i;
    if (d >= D_003B1A54) return;
    if (D_003A3110 > d) f.f = D_003B1A4C;
    else f.f = D_003B1A4C - (d - D_003A3110) * D_003B1AA8 * D_003A6D80;
    sp = xb_pila_sp;
    vel = xb_local(0x10);
    pos = xb_local(0x10);
    ant = xb_local(0x10);
    dt = F32(g, 0x6457C);
    c = U32(o, 0xCC0) + 0x30;
    for (i = 0; i < 16; i += 4) {
        U32(pos, i) = U32(c, i);
        U32(vel, i) = U32(o, 0xB0 + i);
        F32(ant, i) = F32(c, i) - F32(o, 0xB0 + i) * dt;
    }
    k.f = F32(o, 0xBC) * F32(g, 0x6457C);
    for (i = 0; i < 3; i++)
        fn_00181E20(U32(0x0041A8E4u + i * 4, 0), g, ant, pos, vel, k.u, f.u, a, f.u, 0x00754B7Cu + i, 1, 1);
    xb_local_fin(sp);
}
