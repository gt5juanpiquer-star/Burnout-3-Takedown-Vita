// @difftest args=esi:ptr,s0:ptr,s1:ptr,s2:ptr ret=u8 calls=fn_00108260:eax,ecx,s0,s1:esc2.4:esc3.4 mascara=2:0,3:0
/* 0x001083A0 — prueba de separación sobre el eje e: proyecta a y b (fn_00108260 → [mn, mx]) y
 * devuelve 1 si no se solapan (mn_a > mx_b o mn_b > mx_a); si se solapan, escribe en *d el
 * solape min(mx_a, mx_b) − max(mn_a, mn_b) (MINSS/MAXSS) y devuelve 0. Convención: e en ESI,
 * a, b y d en la pila (cdecl); devuelve AL. */
/* NOMBRE: (sin nombre) — 0010869C..00108AFA FIFTEEN x FUN_00107FD0, each TEST AL,AL / JNE 0x00108DEE: || 00107FD0 FUN_00107FD0: AL=1 @0x00108076 when a.lo > b.hi @0x0010800F or */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint8_t fn_001083A0(uint32_t e, uint32_t a, uint32_t b, uint32_t d)
{
    XB_COV(347);
    XB_SIN_ENT("fn_001083A0"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x10);
    float mna, mxa, mnb, mxb, lo, hi;
    fn_00108260(a, e, l + 0x0, l + 0xC);
    fn_00108260(b, e, l + 0x8, l + 0x4);
    mna = F32(l, 0x0); mxb = F32(l, 0x4); mnb = F32(l, 0x8); mxa = F32(l, 0xC);
    xb_local_fin(sp);
    if (mna > mxb) return 1;
    if (mnb > mxa) return 1;
    lo = mxa < mxb ? mxa : mxb;
    hi = mna > mnb ? mna : mnb;
    F32(d, 0) = lo - hi;
    return 0;
}
