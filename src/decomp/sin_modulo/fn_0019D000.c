// @difftest args=esi:ptr ret=u8 calls=fn_0019B7E0:ecx globales=D_00739B64:ptr,D_00739F10:vobj campos=a0+0x3C:idx5,a0+0x8:idx8,a0+0x20:idx64,a0+0x30:idx8,a0+0x50:idx16 virtuales=t2,t3 vtabla=2:t2,4:t3 minv=100 cases=3000 min=300
/* 0x0019D000 — paso de la carga en segundo plano o (estado +0x3C): 1 → toma la entrada +0x50 de la
 * tabla de D_00739B64 (+0x58, 16 bytes), la guarda en +0x14 y pide al lector D_00739F10 que la
 * abra (método 4 con (+0, 0, 0)); estado 2. 2 → hueco i = +0x20 mod +8 en +0x30 y pide leer en el
 * bloque +0x154[i] el tamaño +8 de la entrada (método 2); estado 3. 3 → prepara el bloque leído
 * (fn_0019B7E0 con +0x50), borra su +0x64, lo marca listo (2) y vuelve al estado 0; devuelve 1.
 * Si no, 0. Convención: o en ESI; devuelve AL. */
/* NOMBRE: (sin nombre) — paso de la carga en segundo plano o (estado +0x3C): 1 → toma la entrada +0x50 de la * tabla de D_00739B64 (+0x58, 16 bytes), la guarda en +0x14 y pide al lector D_00739F10 que la * abra (método 4 con (+0, 0, 0)); estado 2. 2 → hueco i = +0x */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*m2)(uint32_t self, uint32_t a, uint32_t b);
typedef uint32_t (*m3)(uint32_t self, uint32_t a, uint32_t b, uint32_t c);

extern uint32_t D_00739B64, D_00739F10;

uint8_t fn_0019D000(uint32_t o)
{
    XB_COV(858);
    XB_SIN_ENT("fn_0019D000"); /* SINENT */
    uint32_t e, c, b;
    int32_t i;
    switch (U32(o, 0x3C)) {
    case 1:
        e = U32(D_00739B64, 0x58) + (U32(o, 0x50) << 4);
        U32(o, 0x14) = e;
        c = D_00739F10;
        XFNV(m3, U32(U32(c, 0), 0x10))(c, U32(e, 0), 0, 0);
        U32(o, 0x3C) = 2;
        return 0;
    case 2:
        i = S32(o, 0x20) % S32(o, 8);
    {   /*DIAG*/ extern void boot_log(const char *, ...); static int nz_; if (!U32(o, 0x154 + i * 4) && nz_++ < 4) { uint32_t q_; boot_log("DIAGD000 hueco vacio: o=%X i=%d | +8=%d +20=%d +24=%d +28=%d +2C=%d +30=%d +38=%d +3C=%d +44=%d +45=%d +46=%d +50=%d +54=%d", o, i, S32(o, 8), S32(o, 0x20), S32(o, 0x24), S32(o, 0x28), S32(o, 0x2C), S32(o, 0x30), S32(o, 0x38), S32(o, 0x3C), U8(o, 0x44), U8(o, 0x45), U8(o, 0x46), S32(o, 0x50), S32(o, 0x54)); for (q_ = 0; q_ < 8; q_++) boot_log("DIAGD000  slot[%u]=%X", q_, U32(o, 0x154 + q_ * 4)); { uint32_t g_ = U32(0x00739F10u, 0), vt_ = U32(g_, 0); boot_log("DIAGD000 gestor=%X vtabla=%X m1C=%X | gestor+0..0x40: %X %X %X %X %X %X %X %X %X %X %X %X %X %X %X %X", g_, vt_, U32(vt_, 0x1C), U32(g_, 0), U32(g_, 4), U32(g_, 8), U32(g_, 0xC), U32(g_, 0x10), U32(g_, 0x14), U32(g_, 0x18), U32(g_, 0x1C), U32(g_, 0x20), U32(g_, 0x24), U32(g_, 0x28), U32(g_, 0x2C), U32(g_, 0x30), U32(g_, 0x34), U32(g_, 0x38), U32(g_, 0x3C)); } } }   /*DIAG*/
        U32(o, 0x30) = (uint32_t)i;
        e = U32(U32(o, 0x14), 8);
        c = D_00739F10;
        XFNV(m2, U32(U32(c, 0), 8))(c, U32(o, 0x154 + i * 4), e);
        U32(o, 0x3C) = 3;
        return 0;
    case 3:
        b = U32(o, 0x154 + S32(o, 0x30) * 4);
        fn_0019B7E0(b + 0x50);
        U32(b, 0x64) = 0;
        U32(U32(o, 0x154 + S32(o, 0x30) * 4), 0) = 2;
        U32(o, 0x3C) = 0;
        return 1;
    }
    return 0;
}
