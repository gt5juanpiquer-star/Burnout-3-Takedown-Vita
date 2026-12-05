// @difftest args=eax:ptr,edi:ptr,s0:k400000 ret=void calls=fn_001819B0:ecx,s0,s1,s2:pop|fn_00181B20:ecx,s0,s1:pop|fn_00184F80:ecx,s0,s1,s2:pop|fn_0018A510:ecx,s0,s1,s2:pop:lee0.32:lee3.16|fn_001870F0:eax,s0,s1:pop|fn_001814D0:s0,s1,s2:pop|fn_0014D8C0:ecx,esi mascara=fn_0018A510.0:0,fn_0018A510.3:0 campos=a0+0xCC4:=a0,a0+0xCC0:=a0+0x100,a0+0x1016:u8,a0+0x1015:u8,a0+0x154:f4 zonas=16 cases=3000
/* 0x00181CA0 — sonidos del coche o en el mundo g con los pesos w: según la máscara de emisores
 * (+0x1016 del objeto +0xCC4) hace sonar los de motor (bits 0-3: fn_001819B0 con el volumen
 * 1 − (1 − (D_003B1B50 − rev)·D_003B2170)², si D_003B1B50 − rev > D_003A8298; rev = +0x54 de la
 * matriz +0xCC0) y los de rozamiento (bits 4-7, si rev < D_003B1A70: fn_00181B20 con 1.0). Luego
 * atiende los avisos del byte +0x1015: 6 → fn_00184F80(o, g, w[0], w[1]); 8 → choque con el escenario
 * (fn_0018A510 con los dos vectores +0x1D0/+0x1E0 y la velocidad +0xB0 con y = 0, en la pila) y lo
 * quita; 0x10 → fn_001870F0(o, g, w); 1 → lo quita, fn_001814D0(g, o, w) y fn_0014D8C0(D_0040F640, o).
 * Convención: o en EAX, w en EDI, g en la pila (stdcall, ret 4). (Los temporales de pila se
 * comparan con lee.) */
/* NOMBRE: (sin nombre) — sonidos del coche o en el mundo g con los pesos w: según la máscara de emisores * (+0x1016 del objeto +0xCC4) hace sonar los de motor (bits 0-3: fn_001819B0 con el volumen * 1 − (1 − (D_003B1B50 − rev)·D_003B2170)², si D_003B1B50 − rev > D_ */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern const float D_003B1B50, D_003A8298, D_003B2170, D_003B1A4C, D_003B1A70;

void fn_00181CA0(uint32_t o, uint32_t w, uint32_t g)
{
    XB_COV(779);
    XB_SIN_ENT("fn_00181CA0"); /* SINENT */
    uint8_t m = U8(U32(o, 0xCC4), 0x1016), fl;
    float x, z;
    union { float f; uint32_t u; } t;
    uint32_t sp, par, vel, i;
    if (m) {
        if (m & 0xF) {
            x = D_003B1B50 - F32(U32(o, 0xCC0), 0x54);
            if (x > D_003A8298) {
                x = x * D_003B2170;
                z = D_003B1A4C - x;
                t.f = D_003B1A4C - z * z;
                fn_001819B0(o, g, t.u, w);
            }
        }
        if ((m & 0xF0) && D_003B1A70 > F32(U32(o, 0xCC0), 0x54)) fn_00181B20(o, g, 0x3F800000u);
    }
    fl = U8(U32(o, 0xCC4), 0x1015);
    if (!fl) return;
    if (fl & 6) fn_00184F80(o, g, U32(w, 0), U32(w, 4));
    if (fl & 8) {
        sp = xb_pila_sp;
        par = xb_local(0x20);
        vel = xb_local(0x10);
        for (i = 0; i < 16; i += 4) {
            U32(par, i) = U32(o, 0x1D0 + i);
            U32(par, 0x10 + i) = U32(o, 0x1E0 + i);
            U32(vel, i) = U32(o, 0xB0 + i);
        }
        F32(vel, 4) = 0.0f;
        fn_0018A510(par, 0x0060E5B0u, U32(o, 0x204), vel);
        xb_local_fin(sp);
        U8(U32(o, 0xCC4), 0x1015) &= 0xF7;
    }
    if (fl & 0x10) fn_001870F0(o, g, w);
    if (fl & 1) {
        U8(U32(o, 0xCC4), 0x1015) &= 0xFE;
        fn_001814D0(g, o, w);
        fn_0014D8C0(0x0040F640u, o);
    }
}
