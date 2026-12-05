// @difftest args=eax:ptr,ecx:u32,s0:u32,s1:f32 ret=void calls=fn_0012ACB0:esi,s0,s1,s2,s3,s4:pop|fn_0014EFF0:eax,ebx globales=D_0040FEC0:u32
/* 0x0012B110 — aplica un impacto al vehículo o: fn_0012ACB0(o, 2, id, 0, 1, a) y, si la fuerza f
 * supera D_003B1AA0 y el sonido D_0040FEC0 está activo, lo lanza sobre la posición de su modelo
 * (fn_0014EFF0 con D_0040F640 y +0x10 + 0x30). Convención: o en EAX, id en ECX, a y f en la pila
 * (ret 8). */
/* NOMBRE: (sin nombre) — aplica un impacto al vehículo o: fn_0012ACB0(o, 2, id, 0, 1, a) y, si la fuerza f * supera D_003B1AA0 y el sonido D_0040FEC0 está activo, lo lanza sobre la posición de su modelo * (fn_0014EFF0 con D_0040F640 y +0x10 + 0x30). Convención: o e */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"

extern const float D_003B1AA0;
extern uint32_t D_0040FEC0;
extern uint8_t D_0040F640[];

void fn_0012B110(uint32_t o, uint32_t id, uint32_t a, float f)
{
    XB_COV(475);
    XB_SIN_ENT("fn_0012B110"); /* SINENT */
    fn_0012ACB0(o, 2, id, 0, 1, a);
    if (f > D_003B1AA0 && D_0040FEC0) { xb_xment[0].f[0] = f; fn_0014EFF0(XA(D_0040F640), U32(o, 0x10) + 0x30); }      /* (4-dic) la fuerza va en XMM0 (argumento oculto) */
}
