// @difftest args=eax:ptr,edi:k400000 ret=void calls=fn_001809F0:eax,ecx:esc1.8|fn_00013CD0:eax:f32:lee0.16|fn_00181E20:eax,s0,s1,s2,s3,s4,s5,s6,s7,s8,s9,s10:pop:lee2.16:lee3.16:lee4.16:lee7.8 mascara=fn_001809F0.1:0,fn_00013CD0.0:0,fn_00181E20.2:0,fn_00181E20.3:0,fn_00181E20.4:0,fn_00181E20.7:0 campos=a0+0x2B4:f4,a0+0x2B0:=a0,a1+0x6457C:u32 cases=3000 min=300
/* 0x00186FC0 — sonido de derrape del coche o en el mundo g: si la intensidad (+0x2B4) está entre 0 y
 * D_003B1C30, f = 1 − intensidad·D_003872B4; calcula los pesos de mezcla del motor (fn_001809F0 con el
 * bloque +0x5C del objeto +0xCC0 del dueño +0x2B0), el desplazamiento d = velocidad (+0xB0) · paso
 * (g+0x6457C), la posición (+0x30 del objeto +0x204) y la anterior (posición − d), y actualiza la voz 8
 * con fn_00181E20(8, g, &anterior, &posición, &velocidad, |d| (fn_00013CD0), f·D_003B1AF0 + D_003A59B8,
 * &pesos, f·D_003B1A44, o+0x2BB, 0, 1). Convención: o en EAX, g en EDI. (Los vectores de pila se
 * comparan por contenido con lee; sus direcciones no.) */
/* NOMBRE: (sin nombre) — sonido de derrape del coche o en el mundo g: si la intensidad (+0x2B4) está entre 0 y * D_003B1C30, f = 1 − intensidad·D_003872B4; calcula los pesos de mezcla del motor (fn_001809F0 con el * bloque +0x5C del objeto +0xCC0 del dueño +0x2B0), */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern const float D_003B1C30, D_003872B4, D_003B1A4C, D_003B1A44, D_003B1AF0, D_003A59B8;

void fn_00186FC0(uint32_t o, uint32_t g)
{
    XB_COV(794);
    XB_SIN_ENT("fn_00186FC0"); /* SINENT */
    uint32_t sp, pesos, pos, d, vel, ant, c, i;
    float f, dt;
    union { float f; uint32_t u; } r, x0, x1;
    if (0.0f >= F32(o, 0x2B4)) return;
    if (F32(o, 0x2B4) >= D_003B1C30) return;
    f = D_003B1A4C - F32(o, 0x2B4) * D_003872B4;
    dt = F32(g, 0x6457C);
    sp = xb_pila_sp;
    pesos = xb_local(0x10);
    pos = xb_local(0x10);
    d = xb_local(0x10);
    vel = xb_local(0x10);
    ant = xb_local(0x10);
    c = U32(o, 0x204) + 0x30;
    for (i = 0; i < 16; i += 4) {
        U32(pos, i) = U32(c, i);
        U32(vel, i) = U32(o, 0xB0 + i);
        F32(d, i) = F32(o, 0xB0 + i) * dt;
        F32(ant, i) = F32(c, i) - F32(d, i);
    }
    fn_001809F0(U32(U32(o, 0x2B0), 0xCC0) + 0x5C, pesos);
    x1.f = f * D_003B1A44;
    x0.f = f * D_003B1AF0 + D_003A59B8;
    r.f = fn_00013CD0(d);
    fn_00181E20(8, g, ant, pos, vel, r.u, x0.u, pesos, x1.u, o + 0x2BB, 0, 1);
    xb_local_fin(sp);
}
