// @difftest args=ecx:vobj,s0:u32,s1:u32,s2:u32 ret=void virtuales=t2 calls=fn_001B4510:ecx,s0,s1,s2:pop|fn_001B4600:ebx,s0,s1:pop:vobj minv=100
/* 0x00022760 — cambia el estado de la máquina o: la configura con (a, b, c) (fn_001B4510), busca el
 * estado de identificador 0x889D607F/0x93D12267 (fn_001B4600) y, si es otro distinto del actual
 * (+4): avisa al nuevo (método 4 con (nuevo, 0)), lo pone como actual, le pasa el tiempo +0x20 del
 * controlador (+0x10) a su +0x10 (y a +0x14 de o), y avisa al anterior (método 5 con (anterior, 0)).
 * Convención: thiscall (o en ECX), a, b y c en la pila (ret 0xC). */
/* NOMBRE: (sin nombre) — cambia el estado de la máquina o: la configura con (a, b, c) (fn_001B4510), busca el * estado de identificador 0x889D607F/0x93D12267 (fn_001B4600) y, si es otro distinto del actual * (+4): avisa al nuevo (método 4 con (nuevo, 0)), lo pone c */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef void (*m2)(uint32_t self, uint32_t a, uint32_t b);

void fn_00022760(uint32_t o, uint32_t a, uint32_t b, uint32_t c)
{
    XB_COV(135);
    XB_SIN_ENT("fn_00022760"); /* SINENT */
    uint32_t n, viejo, t;
    fn_001B4510(o, a, b, c);
    n = fn_001B4600(o, 0x889D607Fu, 0x93D12267u);
    if (U32(o, 4) == n) return;
    XFNV(m2, U32(U32(o, 0), (4) * 4))(o, n, 0);
    t = U32(o, 0x10);
    viejo = U32(o, 4);
    U32(o, 4) = n;
    if (t) {
        U32(o, 0x14) = U32(t, 0x20);
        if (n) U32(n, 0x10) = U32(t, 0x20);
    }
    XFNV(m2, U32(U32(o, 0), (5) * 4))(o, viejo, 0);
}
