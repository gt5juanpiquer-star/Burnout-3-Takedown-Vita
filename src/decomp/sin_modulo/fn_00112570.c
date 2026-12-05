// @difftest args=ecx:ptr,al:u8,s0:ptr,s1:u32 ret=void campos=a0+0x2424:ptr calls=fn_0017DE50:ebx,esi,edi|fn_00125EC0:edi
/* 0x00112570 — fin del contacto de un jugador: si 'visto', marca al rival en D_0073A010
 * (fn_0017DE50 con r = s1); borra +0x13B8 y, si está en carrera (+0x242C), dispara el efecto
 * pendiente (fn_00125EC0) cuando la ficha d (+0x1023 a 0, +0x1024 no nulo) lo pide; lo mismo para
 * el jugador enlazado (+0x2424), con su ficha +0xCC4. Convención: jugador en ECX, 'visto' en AL,
 * d y r en la pila (ret 8). */
/* NOMBRE: (sin nombre) — fin del contacto de un jugador: si 'visto', marca al rival en D_0073A010 * (fn_0017DE50 con r = s1); borra +0x13B8 y, si está en carrera (+0x242C), dispara el efecto * pendiente (fn_00125EC0) cuando la ficha d (+0x1023 a 0, +0x1024 no nulo) */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00112570(uint32_t o, uint8_t visto, uint32_t d, uint32_t r)
{
    XB_COV(403);
    XB_SIN_ENT("fn_00112570"); /* SINENT */
    uint32_t q, f;
    if (visto) fn_0017DE50(r, 0x0073A010, o);
    U8(o, 0x13B8) = 0;
    if (U8(o, 0x242C) && !U8(d, 0x1023) && U32(d, 0x1024)) fn_00125EC0(o);
    q = U32(o, 0x2424);
    if (!q) return;
    U8(q, 0x13B8) = 0;
    if (!U8(q, 0x242C)) return;
    f = U32(q, 0xCC4);
    if (!U8(f, 0x1023) && U32(f, 0x1024)) fn_00125EC0(q);
}
