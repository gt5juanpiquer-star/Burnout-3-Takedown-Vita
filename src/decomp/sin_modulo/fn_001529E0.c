// @difftest args=eax:u32,esi:ptr ret=void calls=fn_00152B40:ecx,eax,ebx,edi,s0:pop
/* 0x001529E0 — prepara los dos canales de o con el dispositivo x: guarda x en +0x1A0 y crea el
 * canal 1 (+0xB8, tipo 0x11) y el 2 (+0x12C, tipo 0x12) con fn_00152B40, apuntando en la tabla
 * D_0047A424 sus parejas (0xE, canal 1) y (0xF, canal 2); luego borra la cabeza de los dos canales y
 * el byte +0. Convención: x en EAX, o en ESI; fn_00152B40 recibe el canal en ECX, el número en EAX,
 * x en EBX, el tipo en EDI y otra vez en la pila (ret 4). */
/* NOMBRE: (sin nombre) — prepara los dos canales de o con el dispositivo x: guarda x en +0x1A0 y crea el * canal 1 (+0xB8, tipo 0x11) y el 2 (+0x12C, tipo 0x12) con fn_00152B40, apuntando en la tabla * D_0047A424 sus parejas (0xE, canal 1) y (0xF, canal 2); luego b */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t D_0047A424, D_0047A428, D_0047A42C, D_0047A430;

void fn_001529E0(uint32_t x, uint32_t o)
{
    XB_COV(621);
    XB_SIN_ENT("fn_001529E0"); /* SINENT */
    uint32_t c1 = o + 0xB8;
    U32(o, 0x1A0) = x;
    D_0047A424 = 0xE;
    D_0047A428 = fn_00152B40(1, c1, x, 0x11, 0x11);
    D_0047A42C = 0xF;
    D_0047A430 = fn_00152B40(2, o + 0x12C, x, 0x12, 0x12);
    U32(c1, 0) = 0;
    U32(o, 0x12C) = 0;
    U8(o, 0) = 0;
}
