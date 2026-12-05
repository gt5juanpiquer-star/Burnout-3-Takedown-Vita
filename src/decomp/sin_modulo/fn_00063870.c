// @difftest args=eax:ptr ret=void virtuales=t0 minv=40 cases=3000 min=100
/* 0x00063870 — cierra el sistema: estado +0x1E4 = 6, libera el objeto de +0x1F0 y los activos
 * (byte +0xA) de la lista +0x1D8 (enlace +4) con su método 1, y vacía el bloque de 0x1800 bytes
 * de +0x1F8 (dejando +0x19F8 apuntando a él). Convención: obj en EAX; métodos thiscall. */
/* NOMBRE: (sin nombre) — cierra el sistema: estado +0x1E4 = 6, libera el objeto de +0x1F0 y los activos * (byte +0xA) de la lista +0x1D8 (enlace +4) con su método 1, y vacía el bloque de 0x1800 bytes * de +0x1F8 (dejando +0x19F8 apuntando a él). Convención: obj en  */
#include "decomp/decomp.h"

typedef void (*m0)(uint32_t self);

void fn_00063870(uint32_t o)
{
    XB_COV(253);
    XB_SIN_ENT("fn_00063870"); /* SINENT */
    uint32_t x = U32(o, 0x1F0);
    uint32_t e;
    int i;
    U32(o, 0x1E4) = 6;
    { extern void boot_log(const char *, ...); boot_log("F63870 cierre: pagina=%X m1=%X", x, x ? U32(U32(x, 0), 4) : 0); }
    { extern void boot_log(const char *, ...); extern unsigned xk_pool_alloc, xk_pool_free; extern unsigned xk_pool_libres(void); boot_log("F63870 pool: pedidos=%u liberados=%u libres=%u hsm=%X", xk_pool_alloc, xk_pool_free, xk_pool_libres(), U32(0x567534u,0)); { extern void xk_pool_report(const char *); xk_pool_report("alcerrar"); } }
    XFNV(m0, U32(U32(x, 0), (1) * 4))(x);
    e = U32(o, 0x1D8);
    U32(o, 0x1F0) = 0;
    {   unsigned guarda = 0;
        for (; e; e = U32(e, 4)) {
            extern void boot_log(const char *, ...);
            if (++guarda > 300) { boot_log("F63870: la lista de hijos no termina (e=%X +4=%X)", e, U32(e, 4)); break; }
            { static unsigned nh_; if (nh_++ < 400) boot_log("F63870 child %X +A=%u vt=%X blq C=%X 10=%X 14=%X 18=%X", e, U8(e,0xA), U32(e,0), U32(e,0xC), U32(e,0x10), U32(e,0x14), U32(e,0x18)); } if (U8(e, 0xA)) { boot_log("F63870 hijo %X m1=%X sig=%X", e, U32(U32(e, 0), 4), U32(e, 4)); XFNV(m0, U32(U32(e, 0), (1) * 4))(e); boot_log("F63870 tras hijo %X sig=%X", e, U32(e, 4)); }
        }
    }
    { extern void boot_log(const char *, ...); extern unsigned xk_pool_libres(void); boot_log("F63870 fin cierre: libres=%u", xk_pool_libres()); }
    { extern void xk_pool_report(const char *); xk_pool_report("alfinal"); }
    U32(o, 0x1F8 + 0x1800) = o + 0x1F8;
    for (i = 0; i < 0x600; i++) U32(o, 0x1F8 + i * 4) = 0;
}
