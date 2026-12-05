// @difftest args=eax:ptr,ecx:u32,s0:u32,s1:f32 ret=void calls=fn_0012ACB0:esi,s0,s1,s2,s3,s4:pop|fn_0014D930:eax,s0,s1,s2:pop|fn_0014EE40:eax,xmm0,edx globales=D_0040FEC0:u32,D_0040FBD8:f32
/* 0x0012B000 — aviso de tipo 5 con intensidad x: lo registra con fn_0012ACB0(o, 5, c, 4, 5, a) y, si
 * x supera el umbral D_003B1AA0 y el sistema D_0040F640 está activo (D_0040FEC0), lo lanza en el
 * punto o->+0x10 + 0x30: si x supera además D_0040FBD8, primero fn_0014D930(sistema, punto, x, 0);
 * luego fn_0014EE40(sistema, x, punto). Convención: o en EAX, c en ECX, a y x en la pila (ret 8). */
/* NOMBRE: (sin nombre) — aviso de tipo 5 con intensidad x: lo registra con fn_0012ACB0(o, 5, c, 4, 5, a) y, si * x supera el umbral D_003B1AA0 y el sistema D_0040F640 está activo (D_0040FEC0), lo lanza en el * punto o->+0x10 + 0x30: si x supera además D_0040FBD8, p */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern float D_003B1AA0, D_0040FBD8;
extern uint32_t D_0040FEC0;
extern uint8_t D_0040F640[];

void fn_0012B000(uint32_t o, uint32_t c, uint32_t a, float x)
{
    XB_COV(474);
    XB_SIN_ENT("fn_0012B000"); /* SINENT */
    uint32_t p;
    union { float f; uint32_t u; } v;
    fn_0012ACB0(o, 5, c, 4, 5, a);
    if (!(x > D_003B1AA0)) return;
    p = U32(o, 0x10) + 0x30;
    if (!D_0040FEC0) return;
    if (x > D_0040FBD8) {
        v.f = x;
        fn_0014D930(XA(D_0040F640), p, v.u, 0);
    }
    fn_0014EE40(XA(D_0040F640), x, p);
}
