// @difftest args=ecx:ptr,s0:ptr ret=void campos=a1+0x10:=a1+0x40,a1+0x64:idx2 insn=200000 cases=4000 min=300
/* 0x001BF950 — suelta el nodo n del gestor m: lo desengancha de su lista (+0x14/+0x18), resta un hijo a
 * su padre p (+0x10, contador +0x24) y le quita el padre. Si p se queda sin hijos: si p tiene padre
 * se suelta p recursivamente; si no, se desengancha de su lista; en los dos casos p sale también de
 * la lista de pendientes (+0x1C/+0x20) y pasa a la cabeza de la lista libre de m (+0x18), que cuenta
 * uno más (+0x3C). Si aún tiene hijos y no está pendiente, entra en la lista de pendientes de m
 * (+0x10). Convención: m en ECX, n en la pila (stdcall, ret 4). */
/* NOMBRE: (sin nombre) — suelta el nodo n del gestor m: lo desengancha de su lista (+0x14/+0x18), resta un hijo a * su padre p (+0x10, contador +0x24) y le quita el padre. Si p se queda sin hijos: si p tiene padre * se suelta p recursivamente; si no, se desengancha */
#include "decomp/decomp.h"

void fn_001BF950(uint32_t m, uint32_t n)
{
    XB_COV(1062);
    XB_SIN_ENT("fn_001BF950"); /* SINENT */
    uint32_t p = U32(n, 0x10), d;
    U32(U32(n, 0x18), 0) = U32(n, 0x14);
    U32(U32(n, 0x14), 4) = U32(n, 0x18);
    U32(p, 0x24) -= 1;
    U32(n, 0x10) = 0;
    if (U32(p, 0x24) == 0) {
        if (U32(p, 0x10)) fn_001BF950(m, p);
        else {
            U32(U32(p, 0x18), 0) = U32(p, 0x14);
            U32(U32(p, 0x14), 4) = U32(p, 0x18);
        }
        if (U32(p, 0x1C)) {
            U32(U32(p, 0x20), 0) = U32(p, 0x1C);
            U32(U32(p, 0x1C), 4) = U32(p, 0x20);
        }
        d = U32(m, 0x18);
        U32(p, 0x18) = m + 0x18;
        U32(p, 0x14) = d;
        U32(U32(m, 0x18), 4) = p + 0x14;
        U32(m, 0x18) = p + 0x14;
        U32(m, 0x3C) += 1;
        return;
    }
    if (!U32(p, 0x1C)) {
        U32(p, 0x1C) = U32(m, 0x10);
        U32(p, 0x20) = m + 0x10;
        U32(U32(m, 0x10), 4) = p + 0x1C;
        U32(m, 0x10) = p + 0x1C;
    }
}
