// @difftest args=ebx:ptr ret=void calls=fn_001BF4F0:eax,ecx,edi,s0,s1:pop|fn_001BF7D0:edi,s0:pop campos=a0+0xC:=a0+0x60,a0+0x60:=a0+0x8,a0+0x64:=a0+0x8,a0+0x14:=a0+0x80,a0+0x80:=a0+0x10,a0+0x84:=a0+0x10 cases=8000 min=300 insn=20000
/* 0x001BF470 — vacía las dos listas del gestor o. Primera (centinela +8, nodos a +0x14 del
 * elemento): mientras no esté vacía y +0x3C >= +0x34, desengancha el primero y lo procesa con
 * fn_001BF4F0(o, 0, o, elemento, 1). Segunda (centinela +0x10, nodos a +0x1C): procesa cada
 * elemento con fn_001BF7D0(elemento, o), lo desengancha y le pone los enlaces a 0.
 * Convención: o en EBX. */
/* NOMBRE: (sin nombre) — vacía las dos listas del gestor o. Primera (centinela +8, nodos a +0x14 del * elemento): mientras no esté vacía y +0x3C >= +0x34, desengancha el primero y lo procesa con * fn_001BF4F0(o, 0, o, elemento, 1). Segunda (centinela +0x10, nodos a */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001BF470(uint32_t o)
{
    XB_COV(1059);
    XB_SIN_ENT("fn_001BF470"); /* SINENT */
    uint32_t e, s;
    for (e = U32(o, 0xC); e != o + 8; e = U32(o, 0xC)) {
        if (S32(o, 0x3C) < S32(o, 0x34)) break;
        U32(U32(e, 4), 0) = U32(e, 0);
        U32(U32(e, 0), 4) = U32(e, 4);
        fn_001BF4F0(o, 0, o, e - 0x14, 1);
    }
    for (s = U32(o, 0x14); s != o + 0x10; s = U32(o, 0x14)) {
        fn_001BF7D0(s - 0x1C, o);
        U32(U32(s, 4), 0) = U32(s, 0);
        U32(U32(s, 0), 4) = U32(s, 4);
        U32(s, 4) = 0;
        U32(s, 0) = 0;
    }
}
