// @difftest args=eax:ptr,s0:ptr,s1:ptr ret=void campos=a0+0x24:=a0,a0+0x28:=a0,a0+0xC:=a0+0x200,a0+0x412:idx2,a0+0x370:k3F800000,a0+0x374:k0,a0+0x378:k0,a0+0x37C:f2,a0+0x2C0:f2,a0+0x2C4:f2,a0+0x2C8:f2,a1+0x0:kBF800000,a1+0x4:idx1,a1+0x8:idx1,a1+0xC:f2,a2+0x0:kC0000000,a2+0x4:f2,a2+0x8:f2,a2+0xC:f2 enlazar=fn_0003B270,fn_00013CD0,fn_00011640,fn_00011570,fn_000115C0 cases=1500 min=300
/* 0x00115330 — recorta las velocidades a y b de los dos cuerpos de un contacto c (+0x24 y +0x28,
 * cuerpo en +0xC): si el cuerpo está apoyado (+0x212) y la velocidad no es nula, y va contra la
 * normal +0x170 (v·n < D_003B1AE0), quita la componente normal conservando el módulo (si lo que queda
 * es nulo, usa −(+0xC0)). Convención: c en EAX; a y b en la pila (ret 8). */
/* NOMBRE: (sin nombre) — (`FUN_00114F30` refines this when `vehA+0x212` is set — mapped, **not || * `FUN_00114F30` — the `veh+0x212` refinement of the wreck-path separation */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static void recorta(uint32_t o, uint32_t p, uint32_t t, uint32_t s)
{
    float d, len, k;
    int32_t i;
    if (!U8(o, 0x212) || fn_0003B270(p)) return;
    for (i = 0; i < 16; i += 4) {
        F32(t, i) = F32(p, i);
        F32(s, i) = F32(o, 0x170 + i);
    }
    d = (F32(t, 0) * F32(s, 0) + F32(t, 4) * F32(s, 4)) + F32(t, 8) * F32(s, 8);
    if (!(F32(0x003B1AE0u, 0) > d)) return;
    len = fn_00013CD0(t);
    for (i = 0; i < 16; i += 4) {
        k = F32(s, i) * d;
        F32(t, i) = F32(t, i) - k;
    }
    if (!fn_0003B270(t)) {
        fn_00011640(t);
    } else {
        fn_00011570(s, o + 0xC0);
        for (i = 0; i < 16; i += 4) F32(t, i) = F32(s, i);
    }
    fn_000115C0(s, t, len);
    for (i = 0; i < 16; i += 4) F32(p, i) = F32(t, i);
}

void fn_00115330(uint32_t c, uint32_t a, uint32_t b)
{
    XB_COV(413);
    XB_SIN_ENT("fn_00115330"); /* SINENT */
    uint32_t sp = xb_pila_sp, loc = xb_local(0x20);
    uint32_t oa = U32(U32(c, 0x24), 0xC), ob = U32(U32(c, 0x28), 0xC);
    recorta(oa, a, loc, loc + 0x10);
    recorta(ob, b, loc, loc + 0x10);
    xb_local_fin(sp);
}
