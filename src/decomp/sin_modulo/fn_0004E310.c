// @difftest args=eax:idx8,ecx:u32,s0:ptr,s1:u32,s2:u32,s3:u32,s4:u32 ret=u8 campos=a2+0x4:ptr calls=fn_00053FE0:eax,edx,ecx,s0,s1,s2:pop|fn_00053DE0:eax,edx,s0:pop:esc0.8|fn_001C1960:eax,edx,esi,edi,s0:pop:lee0.16:lee2.8:lee3.8 mascara=fn_00053DE0.0:0,fn_001C1960.0:0,fn_001C1960.2:0,fn_001C1960.3:0,fn_001C1960.4:0
/* 0x0004E310 — base común de los elementos de menú: guarda en o el grupo (+0x1C, byte de i), el
 * id (+0x12), el ancla (+0x18 = d) y +0x14 = e; lo añade al cubo i de la tabla del menú (+4,
 * fn_00053FE0 con (id, a, b + 1)), calcula su posición según el ancla (fn_00053DE0) y crea su
 * sprite (fn_001C1960 con escala 1 y color blanco (1, 1, 1, 1), textura +0x28 del cubo) en +8.
 * Devuelve 1. Convención: i en EAX, id en ECX, o, a, b, d y e en la pila (ret 0x14); AL. */
/* NOMBRE: (sin nombre) — base común de los elementos de menú: guarda en o el grupo (+0x1C, byte de i), el * id (+0x12), el ancla (+0x18 = d) y +0x14 = e; lo añade al cubo i de la tabla del menú (+4, * fn_00053FE0 con (id, a, b + 1)), calcula su posición según el an */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint8_t fn_0004E310(uint32_t i, uint32_t id, uint32_t o, uint32_t a, uint32_t b, uint32_t d, uint32_t e)
{
    XB_COV(203);
    XB_SIN_ENT("fn_0004E310"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x30), t;
    U32(o, 0x14) = e;
    U32(o, 0x18) = d;
    U16(o, 0x12) = (uint16_t)id;
    U8(o, 0x1C) = (uint8_t)i;
    fn_00053FE0(i, U32(o, 4), o, id, a, b + 1);
    fn_00053DE0(l + 0xC, (int32_t)U32(o, 0x18), (uint32_t)S8(o, 0x1C) * 0x70 + U32(o, 4));
    t = U32(U32(o, 4) + (uint32_t)S8(o, 0x1C) * 0x70, 0x28);
    F32(l, 0x14) = F32(0x003B1A4C, 0);
    F32(l, 0x18) = F32(0x003B1A4C, 0);
    F32(l, 0x1C) = F32(0x003B1A4C, 0);
    F32(l, 0x20) = F32(0x003B1A4C, 0);
    F32(l, 0x04) = F32(0x003B1A4C, 0);
    F32(l, 0x08) = F32(0x003B1A4C, 0);
    U32(o, 8) = fn_001C1960(l + 0x14, t, l + 0x04, l + 0x0C, l + 0x14);
    xb_local_fin(sp);
    return 1;
}
