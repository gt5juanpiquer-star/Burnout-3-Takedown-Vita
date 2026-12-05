// @difftest args=s0:ptr,s1:u32,s2:u32 ret=void calls=fn_0019E9E0:s0,s1,s2,s3:pop|fn_001A6410:eax,edx,ebx,edi,s0,s1,s2,s3:pop mascara=2:0,3:0 globales=D_0060EFDC:ptr*76 campos=a0+0x40:=a0,a0+0x0:=a0+0x100,a0+0x4:=a0+0x140,a0+0x8:idx4,a0+0x100:idx4,a0+0x104:idx4,a0+0x108:idx4 insn=200000 cases=4000 min=300
/* 0x001A6380 — recorre las n rutas del grupo de o (+0x40: tabla de rutas +0, valores +4, n +8): para
 * cada una busca con fn_0019E9E0(ruta, valor, &k, &p) la parada p (si no la encuentra, la última:
 * paradas (+0x10 del primer puntero de la ruta) − 1) y la procesa con fn_001A6410(valor, p, i, o, 0,
 * a, b, 0). p vive en el hueco del primer argumento y se conserva entre vueltas. Convención: o, a
 * y b en la pila (stdcall, ret 0xC). (Las direcciones de pila &k y &p no se comparan: mascara.) */
/* NOMBRE: (sin nombre) — recorre las n rutas del grupo de o (+0x40: tabla de rutas +0, valores +4, n +8): para * cada una busca con fn_0019E9E0(ruta, valor, &k, &p) la parada p (si no la encuentra, la última: * paradas (+0x10 del primer puntero de la ruta) − 1) y l */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001A6380(uint32_t o, uint32_t a, uint32_t b)
{
    XB_COV(932);
    XB_SIN_ENT("fn_001A6380"); /* SINENT */
    uint32_t t = U32(o, 0x40), r, e, v, sp = xb_pila_sp, loc = xb_local(8);
    int32_t i;
    U32(loc, 4) = o;                                  /* el hueco del argumento o hace de p */
    if (S32(t, 8) <= 0) {
        xb_local_fin(sp);
        return;
    }
    { extern void boot_log(const char *, ...); static unsigned nd_; if (S32(t, 8) > 64 && nd_++ < 6) boot_log("DIAG1A6380 n=%d o=%X t=%X a=%X b=%X", S32(t, 8), o, t, a, b); } /*DIAG*/
    for (i = 0; i < S32(t, 8); i++, t = U32(o, 0x40)) {
        { extern void boot_log(const char *, ...); static unsigned nd2_; if (i == 5000 && nd2_++ < 6) boot_log("DIAG1A6380 bucle largo i=%d n=%d o=%X t=%X", i, S32(t, 8), o, t); } /*DIAG*/
        r = U32(U32(t, 0), i * 4);
        e = r == 0xFF ? 0 : r * 0x4C + 0x0060EFDCu;
        v = U32(U32(t, 4), i * 4);
        if (!fn_0019E9E0(e, (int32_t)v, loc, loc + 4)) U32(loc, 4) = U32(U32(e, 0), 0x10) - 1;
        fn_001A6410(v, U32(loc, 4), (uint32_t)i, o, 0, a, b, 0);
    }
    xb_local_fin(sp);
}
