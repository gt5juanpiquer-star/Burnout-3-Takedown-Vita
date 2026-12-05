// @difftest args=esi:ptr,edi:ptr,ebx:ptr ret=void calls=fn_00130F40:edx,s0,s1,s2,s3,s4:pop:esc5.16 mascara=fn_00130F40.5:0
/* 0x00131B80 — alturas del chasis sobre la ruta en las cuatro esquinas: proyecta sobre el carril 8
 * del tramo e (fn_00130F40 con sus puntos +8, a locales de la pila Xbox) los ocho puntos de
 * referencia D_0040B420..D_0040B480 y D_004A3CB0 y deja en out las diferencias de altura (y) de
 * cada pareja; luego out[i] = max(out[0], D_003A6D7C) para las cuatro (el original relee siempre
 * out[0]). Convención: e en ESI, o en EDI, out en EBX; fn_00130F40 recibe o en EDX y cinco en la
 * pila (ret 0x14). */
/* NOMBRE: (sin nombre) — alturas del chasis sobre la ruta en las cuatro esquinas: proyecta sobre el carril 8 * del tramo e (fn_00130F40 con sus puntos +8, a locales de la pila Xbox) los ocho puntos de * referencia D_0040B420..D_0040B480 y D_004A3CB0 y deja en out l */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint8_t D_0040B420[], D_0040B430[], D_0040B440[], D_0040B450[], D_0040B460[], D_0040B470[],
    D_004A3CB0[], D_0040B480[];
extern float D_003A6D7C;

void fn_00131B80(uint32_t e, uint32_t o, uint32_t out)
{
    XB_COV(502);
    XB_SIN_ENT("fn_00131B80"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x80), i;
    float c, x;
    fn_00130F40(o, XA(D_0040B420), e, U32(e, 8), 8, l + 0x20);
    fn_00130F40(o, XA(D_0040B430), e, U32(e, 8), 8, l + 0x60);
    fn_00130F40(o, XA(D_0040B440), e, U32(e, 8), 8, l + 0x30);
    fn_00130F40(o, XA(D_0040B450), e, U32(e, 8), 8, l + 0x10);
    fn_00130F40(o, XA(D_0040B460), e, U32(e, 8), 8, l + 0x40);
    fn_00130F40(o, XA(D_0040B470), e, U32(e, 8), 8, l);
    fn_00130F40(o, XA(D_004A3CB0), e, U32(e, 8), 8, l + 0x70);
    fn_00130F40(o, XA(D_0040B480), e, U32(e, 8), 8, l + 0x50);
    F32(out, 0) = F32(l, 0x64) - F32(l, 0x24);
    F32(out, 4) = F32(l, 4) - F32(l, 0x44);
    F32(out, 8) = F32(l, 0x14) - F32(l, 0x34);
    F32(out, 0xC) = F32(l, 0x54) - F32(l, 0x74);
    xb_local_fin(sp);
    c = D_003A6D7C;
    for (i = 0; i < 4; i++) {
        x = F32(out, 0);
        F32(out, i * 4) = x > c ? x : c;
    }
}
