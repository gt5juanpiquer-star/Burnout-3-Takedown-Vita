// @difftest args=ecx:ptr,esi:ptr,s0:ptr ret=u32 calls=fn_00106A70:eax,ecx,s0:pop:ret0:esc0.16 mascara=fn_00106A70.0:0 campos=a0+0x0:idx8 ignorar=a1+0xC:4 cases=3000
/* 0x0017E8F0 — velocidad del participante o de un choque en el punto p: tipo 3 (objeto suelto): su
 * velocidad (+0x20 del objeto +4) escalada por el factor +0xC4 del dueño (+0xC); tipos 0, 1, 2, 4, 6 y
 * 7 (vehículos): fn_00106A70 sobre el cuerpo del dueño (+0xC) en un temporal de pila; otros: (0, 0, 0,
 * basura de pila). Se copia a out. Convención: o en ECX, out en ESI, p en la pila (stdcall, ret 4).
 * (La cuarta componente del caso por defecto no se compara: ignorar.) */
/* NOMBRE: (sin nombre) — velocidad del participante o de un choque en el punto p: tipo 3 (objeto suelto): su * velocidad (+0x20 del objeto +4) escalada por el factor +0xC4 del dueño (+0xC); tipos 0, 1, 2, 4, 6 y * 7 (vehículos): fn_00106A70 sobre el cuerpo del dueñ */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0017E8F0(uint32_t o, uint32_t out, uint32_t p)
{
    XB_COV(761);
    XB_SIN_ENT("fn_0017E8F0"); /* SINENT */
    uint32_t sp = xb_pila_sp, v = xb_local(0x10), t = xb_local(0x10), s, i;
    uint8_t k = U8(o, 0);
    F32(v, 0) = 0.0f;
    F32(v, 4) = 0.0f;
    F32(v, 8) = 0.0f;
    if (k == 3) {
        float f = F32(U32(o, 0xC), 0xC4);
        s = U32(o, 4) + 0x20;
        for (i = 0; i < 16; i += 4) F32(v, i) = F32(s, i) * f;
    } else if (k == 2 || k == 0 || k == 1 || k == 4 || k == 6 || k == 7) {
        fn_00106A70(t, U32(o, 0xC), p);
        for (i = 0; i < 16; i += 4) U32(v, i) = U32(t, i);
    }
    for (i = 0; i < 16; i += 4) U32(out, i) = U32(v, i);
    xb_local_fin(sp);
    return out;
}

