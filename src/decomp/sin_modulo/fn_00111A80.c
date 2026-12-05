// @difftest args=eax:ptr,ebx:ptr campos=a1+0x16C:=a0,a0+0x1CB70:idx32 ret=void globales=D_005A3B09:u8 calls=fn_00111FD0:edx,edi zonas=40 cases=3000 min=300
/* 0x00111A80 — suelta el elemento de la lista del gestor g (entradas de 0x30 desde +0x70, n.º en
 * +0x1CB70) que usa el objeto b (+0x16C): k = su índice (división con signo entre 0x30), baja el
 * n.º, lo avisa (fn_00111FD0 con k) y borra b+0x16C; si k no era el último, mueve el último a su
 * hueco y actualiza la referencia de su dueño (+0xC de la entrada): tipo 3 → dueño+0x16C; tipo 4
 * (con D_005A3B09) → D_006264CC[dueño+0x2429]. Convención: g en EAX, b en EBX. */
/* NOMBRE: (sin nombre) — suelta el elemento de la lista del gestor g (entradas de 0x30 desde +0x70, n.º en * +0x1CB70) que usa el objeto b (+0x16C): k = su índice (división con signo entre 0x30), baja el * n.º, lo avisa (fn_00111FD0 con k) y borra b+0x16C; si k no  */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00111A80(uint32_t g, uint32_t b)
{
    XB_COV(399);
    XB_SIN_ENT("fn_00111A80"); /* SINENT */
    int32_t k = (int32_t)(U32(b, 0x16C) - g - 0x70) / 0x30;
    if (k < 0 || k >= S32(g, 0x1CB70)) {   /* DIAG: el objeto no está en la lista (en el original siempre lo está) */
        extern void boot_log(const char *, ...); static unsigned nd_;
        if (nd_++ < 12) boot_log("DIAG111A80 b=%X k=%d n=%d [b+16C]=%X f174=%02X b173=%02X b177=%02X", b, k, S32(g, 0x1CB70), U32(b, 0x16C), U8(b, 0x174), U8(b, 0x173), U8(b, 0x177));
        return;
    }
    uint32_t s, e;
    int j;
    U32(g, 0x1CB70) -= 1;
    fn_00111FD0(g, k);
    U32(b, 0x16C) = 0;
    if (k == S32(g, 0x1CB70)) return;
    s = g + (uint32_t)S32(g, 0x1CB70) * 0x30 + 0x70;
    e = g + (uint32_t)k * 0x30 + 0x70;
    U8(e, 0) = U8(s, 0);
    U8(e, 1) = U8(s, 1);
    U8(e, 2) = U8(s, 2);
    U32(e, 4) = U32(s, 4);
    U32(e, 8) = U32(s, 8);
    U32(e, 0xC) = U32(s, 0xC);
    for (j = 0x10; j < 0x30; j += 4) U32(e, j) = U32(s, j);
    if (U8(e, 0) == 3) {
        U32(U32(e, 0xC), 0x16C) = e;
        return;
    }
    if (U8(0x005A3B09, 0) && U8(e, 0) == 4)
        U32(0x006264CC, (uint32_t)U8(U32(e, 0xC), 0x2429) * 0x180) = e;
}
