// @difftest args=s0:u32,s1:ptr ret=void campos=a1+0x24:ptr,a1+0x28:ptr calls=fn_000116E0:ecx,s0,s1:pop:esc1.64|fn_001088B0:eax,ecx,edx,s0,s1,s2:u8:lee0.64|fn_00197DC0:edi|fn_00114B30:eax,esi:u8|fn_00113D60:s0,s1:pop mascara=fn_000116E0.1:0,fn_001088B0.0:0
/* 0x00113C90 — choque entre el objeto a de un contacto c (+0x24) y el b (+0x28): lleva la caja de b
 * al espacio de a (fn_000116E0 con la matriz de b (+4) y la de a (su dueño +0xC, +0x70)) y las prueba
 * (fn_001088B0 con las cajas +8 de cada uno). Si chocan: con a de tipo 0, 1 o 2 avisa al coche
 * (fn_00197DC0 sobre dueño+0x13F4 → +0x10D0); y si el mundo w acepta b (fn_00114B30) y el tipo de a
 * es menor que 8, resuelve el contacto (fn_00113D60). Convención: w y c en la pila (ret 8). */
/* NOMBRE: (sin nombre) — > overview chain and its listing under §10 "Open / not ported". `FUN_00113890` || └─ car vs type-5 object -> FUN_00113890 [?] */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00113C90(uint32_t w, uint32_t c)
{
    XB_COV(405);
    XB_SIN_ENT("fn_00113C90"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x80);   /* l: matriz; l + 0x40: copia */
    uint32_t a = U32(c, 0x24), d = U32(a, 0xC), b = U32(c, 0x28);
    uint32_t ca = U32(a, 8), cb = U32(b, 8);
    int j;
    uint8_t t;
    fn_000116E0(U32(b, 4), l, d + 0x70);
    for (j = 0; j < 0x40; j += 4) U32(l, 0x40 + j) = U32(l, j);
    { extern int xk_colcnt(void); extern void boot_log(const char *, ...); static unsigned n_, h_; if (xk_colcnt()) { int r_ = fn_001088B0(l + 0x40, ca, cb, 0, 0, 0); n_++; if (r_) h_++; if (n_ <= 6 || (n_ % 300) == 0 || (r_ && h_ <= 12)) boot_log("OBJ5 #%u golpes=%u tipoA=%u tipoB=%u r=%d | cajaA(+8): %.2f %.2f %.2f %.2f cajaB: %.2f %.2f %.2f %.2f | ctr_B(mat b+4 fila3): %.2f %.2f %.2f", n_, h_, (unsigned)U8(a, 0), (unsigned)U8(b, 0), r_, F32(ca, 0), F32(ca, 4), F32(ca, 8), F32(ca, 0xC), F32(cb, 0), F32(cb, 4), F32(cb, 8), F32(cb, 0xC), F32(l, 0x30), F32(l, 0x34), F32(l, 0x38)); } }
    if (fn_001088B0(l + 0x40, ca, cb, 0, 0, 0)) {
        t = U8(U32(c, 0x24), 0);
        if (t == 2 || t == 0 || t == 1) fn_00197DC0(U32(d, 0x13F4) + 0x10D0);
        if (fn_00114B30(w, U32(c, 0x28)) && S8(U32(c, 0x24), 0) < 8) fn_00113D60(w, c);
    }
    xb_local_fin(sp);
}
