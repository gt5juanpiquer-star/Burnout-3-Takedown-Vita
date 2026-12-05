// @difftest args=ecx:vobj,eax:u32 ret=void virtuales=t2 vtabla=4:t2,5:t2 calls=fn_001B4510:ecx,s0,s1,s2:pop|fn_001657A0:eax,ecx|fn_001B4600:ebx,s0,s1:pop:vobj globales=D_0047A4F4:u32,D_0047A4CC:u32,D_0047A4D0:u32,D_0047A494:u32,D_0047A4EC:u32 minv=100
/* 0x00167720 — inicia el gestor de audio o con el modo m (+0xC30): borra +0xC28, lo registra
 * (fn_001B4510(o, o, D_003A2028, D_0060EDB0)), reinicia su generador (fn_001657A0 con +0x18) y sus
 * banderas (+0xC44, +0xC45, +0xC47, +0xC20, +0xC24); con m == 0 limpia también el estado global
 * (D_0047A4F4, D_0047A4CC, D_0047A4D0, D_0047A4EC = 0 y D_0047A494 = 1). Se apunta a sí mismo en
 * +0x60 y busca su banco 0x828A38A1/0xBA38E6DC (fn_001B4600): si cambia, avisa al nuevo (método 4),
 * lo guarda en +4, le pasa (y se queda en +0x14) el +0x20 de +0x10 si lo hay, y avisa al anterior
 * (método 5). Convención: o en ECX, m en EAX; métodos thiscall. */
/* NOMBRE: (sin nombre) — inicia el gestor de audio o con el modo m (+0xC30): borra +0xC28, lo registra * (fn_001B4510(o, o, D_003A2028, D_0060EDB0)), reinicia su generador (fn_001657A0 con +0x18) y sus * banderas (+0xC44, +0xC45, +0xC47, +0xC20, +0xC24); con m == 0 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef void (*m2)(uint32_t self, uint32_t a, uint32_t b);

extern uint8_t D_003A2028[], D_0060EDB0[];
extern uint32_t D_0047A4F4, D_0047A4CC, D_0047A4D0, D_0047A494, D_0047A4EC;

void fn_00167720(uint32_t o, uint32_t m)
{
    XB_COV(724);
    XB_SIN_ENT("fn_00167720"); /* SINENT */
    uint32_t b, e, ant;
    U32(o, 0xC30) = m;
    F32(o, 0xC28) = 0.0f;
    fn_001B4510(o, o, XA(D_003A2028), XA(D_0060EDB0));
    fn_001657A0(o + 0x18, o);
    U8(o, 0xC44) = 0;
    U8(o, 0xC45) = 0;
    U8(o, 0xC47) = 0;
    U32(o, 0xC20) = 0;
    U32(o, 0xC24) = 0;
    if (!U32(o, 0xC30)) {
        D_0047A4F4 = 0;
        D_0047A4CC = 0;
        D_0047A4D0 = 0;
        D_0047A494 = 1;
        D_0047A4EC = 0;
    }
    U32(o, 0x60) = o;
    b = fn_001B4600(o, 0x828A38A1u, 0xBA38E6DCu);
    if (U32(o, 4) == b) return;
    XFNV(m2, U32(U32(o, 0), 0x10))(o, b, 0);
    e = U32(o, 0x10);
    ant = U32(o, 4);
    U32(o, 4) = b;
    if (e) {
        U32(o, 0x14) = U32(e, 0x20);
        if (b) U32(b, 0x10) = U32(e, 0x20);
    }
    XFNV(m2, U32(U32(o, 0), 0x14))(o, ant, 0);
}
