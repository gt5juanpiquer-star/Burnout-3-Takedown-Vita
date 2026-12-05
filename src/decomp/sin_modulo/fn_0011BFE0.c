// @difftest args=s0:ptr,s1:ptr ret=u8 campos=a0+0x60:ptr mascara=fn_00013D20.1:0 calls=fn_00013D20:eax,ecx:f32:lee1.16|fn_0010ACB0:ecx,esi:u8
/* 0x0011BFE0 — comprueba el tipo e indicadores del objeto (+0x60 -> +4): si el tipo es 0x22, 0x23 o
 * tiene el bit 0x1000 (ch & 0x10), devuelve 1; si el tipo está en 0x15..0x20 calcula el producto
 * escalar 3D entre o + 0x10 y el vector copiado de p + 0xB0 (fn_00013D20) y devuelve 1 si supera
 * D_003B1A44; si D_0039B624 supera el float en o + 0x14, devuelve 1; en caso contrario delega en
 * fn_0010ACB0(o, p).
 * Convención: argumentos en la pila (s0, s1, ret 0), devuelve uint8_t en AL. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint8_t fn_0011BFE0(uint32_t o, uint32_t p)
{
    XB_COV(421);
    uint32_t a, c, t;

    a = U32(o, 0x60);
    c = U16(a, 4);
    t = c & 0xFF;

    { extern int xk_colcnt(void); extern void xk_colcnt_nota(unsigned, unsigned, int, unsigned, float, float, float); if (xk_colcnt()) xk_colcnt_nota(t, c, 0, 0, 0, 0, 0); }      /* diagnostico colcnt.on */
    extern int xk_colflag(void);
    if (t == 0x23 || t == 0x22 || ((c & 0x1000) != 0 && !xk_colflag())) {
        { extern int xk_colcnt(void); extern void xk_colcnt_nota(unsigned, unsigned, int, unsigned, float, float, float); if (xk_colcnt()) xk_colcnt_nota(t, c, 1, 1, 0, 0, 0); }
        { extern int xk_colcnt(void); extern void boot_log(const char *, ...); static unsigned n_[256]; if (xk_colcnt() && n_[t & 255u]++ < 3) boot_log("COLFLAG tipo=%02X o=%X a=%X attr=%04X a[0..16]=%08X %08X %08X %08X | o+0x10..: %.2f %.2f %.2f %.2f | o+0x20..: %.2f %.2f %.2f %.2f | o+0x58..: %08X %08X %08X %08X", t, o, a, c, U32(a, 0), U32(a, 4), U32(a, 8), U32(a, 12), F32(o, 0x10), F32(o, 0x14), F32(o, 0x18), F32(o, 0x1C), F32(o, 0x20), F32(o, 0x24), F32(o, 0x28), F32(o, 0x2C), U32(o, 0x58), U32(o, 0x5C), U32(o, 0x60), U32(o, 0x64)); }
        return 1;
    }

    if (t >= 0x15 && t <= 0x20) {
        uint32_t sp = xb_pila_sp;
        uint32_t v = xb_local(16);
        float d;

        U32(v, 0) = U32(p, 0xB0);
        U32(v, 4) = U32(p, 0xB4);
        U32(v, 8) = U32(p, 0xB8);
        U32(v, 0xC) = U32(p, 0xBC);

        d = fn_00013D20(o + 0x10, v);
        xb_local_fin(sp);

        if (d > F32(0x003B1A44, 0)) {
            { extern int xk_colcnt(void); extern void xk_colcnt_nota(unsigned, unsigned, int, unsigned, float, float, float); if (xk_colcnt()) xk_colcnt_nota(t, c, 1, 2, 0, 0, 0); }
            return 1;
        }
    }

    if (F32(0x0039B624, 0) > F32(o, 0x14)) {
        { extern int xk_colcnt(void); extern void xk_colcnt_nota(unsigned, unsigned, int, unsigned, float, float, float); if (xk_colcnt()) xk_colcnt_nota(t, c, 1, 3, 0, 0, 0); }
        return 1;
    }

    return fn_0010ACB0(o, p);
}
