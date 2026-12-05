// @difftest args=s0:vobj,s1:u32,s2:u32,edi:u32 ret=void virtuales=t2 calls=fn_001B4600:ebx,s0,s1:pop:vobj minv=100
/* 0x000147A0 — como 0x00022760 sin la configuración previa: pasa la máquina o al estado (a, b)
 * (fn_001B4600) si cambia, avisando al nuevo (método 4) y al anterior (método 5) con el valor x que
 * llega en EDI. Convención: o, a y b en la pila (ret 0xC), x en EDI; métodos thiscall. */
/* NOMBRE: CGtFSM__GetStateFromID [shipa-2:community] — como 0x00022760 sin la configuración previa: pasa la máquina o al estado (a, b) * (fn_001B4600) si cambia, avisando al nuevo (método 4) y al anterior (método 5) con el valor x que * llega en EDI. Convención: o, a y b en la pila (ret 0xC), x */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef void (*m2)(uint32_t self, uint32_t a, uint32_t b);

void fn_000147A0(uint32_t o, uint32_t a, uint32_t b, uint32_t x)
{
    XB_COV(48);
    XB_SIN_ENT("fn_000147A0"); /* SINENT */
    uint32_t n = fn_001B4600(o, a, b), viejo, t;
#ifdef XB_HOST
    if (a == 0x20FEDE85u && U32(o, 4) == 0x567A58u) { extern void xk_bt_aqui(void); static int nb; if (nb++ < 3) xk_bt_aqui(); }      /* Mac: quién devuelve la pantalla 567A58 al título */
#endif
    { extern void boot_log(const char *, ...); static int nl; if (nl++ < 200) boot_log("F147A0 o=%X hash=%X,%X -> n=%X (actual=%X) m4=%X m5=%X", o, a, b, n, U32(o, 4), U32(U32(o, 0), 16), U32(U32(o, 0), 20)); }
    if (U32(o, 4) == n) return;
    { extern void boot_log(const char *, ...); if (o == 0x3F9E00) boot_log("F147A0 antes de m4"); }
    XFNV(m2, U32(U32(o, 0), (4) * 4))(o, n, x);
    { extern void boot_log(const char *, ...); if (o == 0x3F9E00) boot_log("F147A0 tras m4"); }
    t = U32(o, 0x10);
    viejo = U32(o, 4);
    U32(o, 4) = n;
    if (t) {
        U32(o, 0x14) = U32(t, 0x20);
        if (n) U32(n, 0x10) = U32(t, 0x20);
    }
    XFNV(m2, U32(U32(o, 0), (5) * 4))(o, viejo, x);
    { extern void boot_log(const char *, ...); if (o == 0x3F9E00) boot_log("F147A0 tras m5"); }
}
