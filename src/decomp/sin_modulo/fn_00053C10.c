// @difftest args=edi:ptr,s0:f32 ret=void virtuales=t4 vfloat=1 mascara=2:0xFF campos=a0+0x4:idx32,a0+0x8:idx32,a0+0x68:vobj minv=100 cases=3000 min=200
/* 0x00053C10 — avisa a los oyentes de la lista de +0x68 (enlazados por +0xC) de un cambio de estado:
 * con las máscaras de bits D_00389338[+4] (nuevo) y D_00389338[+8] (anterior), a cada oyente cuya
 * máscara (+0x14) cambia de activa a inactiva o viceversa —o sigue activa y f == 1.0 (ucomiss)— le
 * llama al método 1 con (f, activo, +4, +8). El original pasa 'activo' en un byte de una variable
 * de pila con los 3 bytes altos sin inicializar (el oyente solo mira el byte). Convención: o en EDI,
 * f en la pila (stdcall, ret 4); el método es thiscall. */
/* NOMBRE: (sin nombre) — - HUD STATE MACHINE: `FUN_00053A10` masks each element vs */
#include "decomp/decomp.h"

typedef void (*m4)(uint32_t self, uint32_t fbits, uint32_t activo, uint32_t nuevo, uint32_t anterior);   /* los métodos del original llevan todo en la pila: f va como sus bits (un float por registro VFP desalinearía los demás argumentos) */
extern const uint32_t D_00389338[];
extern const float D_003B1A4C;

void fn_00053C10(uint32_t o, float f)
{
    XB_COV(229);
    XB_SIN_ENT("fn_00053C10"); /* SINENT */
    uint32_t antes = U32(XA(D_00389338), U32(o, 8) * 4);
    uint32_t ahora = U32(XA(D_00389338), U32(o, 4) * 4);
    uint32_t n;
    union { float f; uint32_t u; } fb;
    fb.f = f;
    for (n = U32(o, 0x68); n; n = U32(n, 0xC)) {
        uint32_t m = U32(n, 0x14);
        uint32_t activo = (m & ahora) != 0;
        if (activo != ((m & antes) != 0) || (activo && f == D_003B1A4C))
            XFNV(m4, U32(U32(n, 0), (1) * 4))(n, fb.u, activo, U32(o, 4), U32(o, 8));
    }
}
