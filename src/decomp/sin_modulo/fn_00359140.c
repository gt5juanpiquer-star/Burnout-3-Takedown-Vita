// @difftest args=eax:u32,s0:ptr ret=void x87=1 campos=a1+0x794:ptr,a1+0x0:ptr,a1+0x4:ptr,a1+0x950:idx2,a1+0x1928:idx3,a1+0xDE0:fr-8_8,a1+0xDE4:fr-8_8,a1+0xDE8:fr-8_8,a1+0xDEC:fr-8_8,a1+0xDF0:fr-8_8,a1+0xDF4:fr-8_8,a1+0xDF8:fr-8_8,a1+0xDFC:fr-8_8,a1+0xE00:fr-8_8,a1+0xE04:fr-8_8,a1+0xE08:fr-8_8,a1+0xE0C:fr-8_8,a1+0xE10:fr-8_8,a1+0xE14:fr-8_8,a1+0xE18:fr-8_8,a1+0xE1C:fr-8_8,a1+0xC60:fr-8_8,a1+0xC64:fr-8_8,a1+0xC68:fr-8_8,a1+0xC6C:fr-8_8,a1+0xC70:fr-8_8,a1+0xC74:fr-8_8,a1+0xC78:fr-8_8,a1+0xC7C:fr-8_8,a1+0xC80:fr-8_8,a1+0xC84:fr-8_8,a1+0xC88:fr-8_8,a1+0xC8C:fr-8_8,a1+0xC90:fr-8_8,a1+0xC94:fr-8_8,a1+0xC98:fr-8_8,a1+0xC9C:fr-8_8,a1+0x980:fr-8_8,a1+0x984:fr-8_8,a1+0x988:fr-8_8,a1+0x98C:fr-8_8,a1+0x990:fr-8_8,a1+0x994:fr-8_8,a1+0x998:fr-8_8,a1+0x99C:fr-8_8,a1+0x9A0:fr-8_8,a1+0x9A4:fr-8_8,a1+0x9A8:fr-8_8,a1+0x9AC:fr-8_8,a1+0x9B0:fr-8_8,a1+0x9B4:fr-8_8,a1+0x9B8:fr-8_8,a1+0x9BC:fr-8_8,a1+0xE20:fr-8_8,a1+0xE24:fr-8_8,a1+0xE28:fr-8_8,a1+0xE2C:fr-8_8,a1+0xE30:fr-8_8,a1+0xE34:fr-8_8,a1+0xE38:fr-8_8,a1+0xE3C:fr-8_8,a1+0xE40:fr-8_8,a1+0xE44:fr-8_8,a1+0xE48:fr-8_8,a1+0xE4C:fr-8_8,a1+0xE50:fr-8_8,a1+0xE54:fr-8_8,a1+0xE58:fr-8_8,a1+0xE5C:fr-8_8,a1+0xE60:fr-8_8,a1+0xE64:fr-8_8,a1+0xE68:fr-8_8,a1+0xE6C:fr-8_8,a1+0xE70:fr-8_8,a1+0xE74:fr-8_8,a1+0xE78:fr-8_8,a1+0xE7C:fr-8_8,a1+0xE80:fr-8_8,a1+0xE84:fr-8_8,a1+0xE88:fr-8_8,a1+0xE8C:fr-8_8,a1+0xE90:fr-8_8,a1+0xE94:fr-8_8,a1+0xE98:fr-8_8,a1+0xE9C:fr-8_8,a1+0xEA0:fr-8_8,a1+0xEA4:fr-8_8,a1+0xEA8:fr-8_8,a1+0xEAC:fr-8_8,a1+0xEB0:fr-8_8,a1+0xEB4:fr-8_8,a1+0xEB8:fr-8_8,a1+0xEBC:fr-8_8,a1+0xEC0:fr-8_8,a1+0xEC4:fr-8_8,a1+0xEC8:fr-8_8,a1+0xECC:fr-8_8,a1+0xED0:fr-8_8,a1+0xED4:fr-8_8,a1+0xED8:fr-8_8,a1+0xEDC:fr-8_8 globales=D_00360D9C:u32,D_00360090:idx2,D_0036011C:idx2,D_00360130:idx2 calls=fn_00351C80:s0,s1:pop:ptr enlazar=fn_00352C10,fn_00352D10,fn_00352030 cases=2000
/* 0x00359140 — D3D: vuelca las matrices de transformación al búfer de órdenes (bit 9 de las banderas pendientes).
 * Banderas en EAX (si el bit 31 está puesto no hace nada) y el contexto en la pila (stdcall, ret 4). Sale también si
 * [[ctx+0x794]+4] tiene los bits 0x12 o si [ctx+0x1928] & ~0x10 == 1. Toma el cursor ctx+0 (fn_00351C80 al llegar al
 * límite ctx+4).
 *  - Siempre: compuesta = vista(ctx+0xDE0)·proy(ctx+0xC60) → método 0x400480 (transpuesta, 0x44 bytes); si
 *    [ctx+0x950] o [0x360090], su inversa (fn_00352D10, escalada si [0x360130]==0) → 0x300580 + 12 palabras.
 *  - Sin [0x36011C]: compuesta·mundo(ctx+0x980) → 0x400680.
 *  - Con [0x36011C] (vértices ya en espacio de pantalla): mundo → 0x400680 tal cual, y para las 3 matrices de
 *    ctx+0xE20/0xE60/0xEA0 (·proy) los métodos 0x4004C0/0x400500/0x400540 con sus inversas opcionales
 *    (0x3005C0/0x300600/0x300640).
 * Deja el cursor en ctx+0. 28-nov: 6 % del hilo principal en carrera (con sus hojas 352C10/352D10). */
#include "decomp/decomp.h"
void d3d_rec_matriz(uint32_t cab, uint32_t m);
void d3d_rec_copia(uint32_t cab, uint32_t src, uint32_t n);
#include "decomp/protos.h"
uint32_t fn_00352C10(uint32_t d, uint32_t a, uint32_t b);
uint32_t fn_00352D10(uint32_t eax, uint32_t edx, uint32_t a_s0);
void fn_00352030(uint32_t dst, uint32_t src, uint32_t val);

static uint32_t reservar_(void)
{
    uint32_t g = U32(0x00360D9Cu, 0);
    return fn_00351C80(g >> 1, g);
}

void fn_00359140(uint32_t fl, uint32_t ctx)
{
    XB_COV(8629);
    uint32_t sp0, A, B, C, p, e;
    if ((int32_t)fl < 0) return;
    if (U8(U32(ctx, 0x794), 4) & 0x12u) return;
    if ((U32(ctx, 0x1928) & ~0x10u) == 1u) return;
    sp0 = xb_pila_sp;
    A = xb_local(0x100); B = A + 0x40; C = A + 0x80;
    p = U32(ctx, 0);
    if (p >= U32(ctx, 4)) p = reservar_();
    fn_00352C10(A, ctx + 0xDE0, ctx + 0xC60);
    fn_00352030(p, A, 0x00400480u); d3d_rec_matriz(0x00400480u, A); p += 0x44;
    if (U32(ctx, 0x950) || U32(0x00360090u, 0)) {
        fn_00352D10(A, B, U32(0x00360130u, 0) == 0);
        U32(p, 0) = 0x00300580u;
        { int k_; for (k_ = 0; k_ < 12; k_++) U32(p, 4 + 4 * k_) = U32(B, 4 * k_); }
        d3d_rec_copia(0x00300580u, B, 12);
        p += 0x34;
    }
    if (!U32(0x0036011Cu, 0)) {
        fn_00352C10(C, A, ctx + 0x980);
        fn_00352030(p, C, 0x00400680u); d3d_rec_matriz(0x00400680u, C);
        U32(ctx, 0) = p + 0x44;
        xb_local_fin(sp0);
        return;
    }
    fn_00352030(p, ctx + 0x980, 0x00400680u); d3d_rec_matriz(0x00400680u, ctx + 0x980);
    p += 0x44;
    U32(ctx, 0) = p;
    if (p >= U32(ctx, 4)) p = reservar_();
    for (e = 0x004004C0u; e < 0x00400580u; e += 0x40) {
        fn_00352C10(C, ctx + e - 0x003FF6A0u, ctx + 0xC60);
        fn_00352030(p, C, e); d3d_rec_matriz(e, C);
        p += 0x44;
        if (U32(ctx, 0x950) || U32(0x00360090u, 0)) {
            fn_00352D10(C, B, U32(0x00360130u, 0) == 0);
            U32(p, 0) = e + 0xFFF00100u;
            { int k_; for (k_ = 0; k_ < 12; k_++) U32(p, 4 + 4 * k_) = U32(B, 4 * k_); }
            d3d_rec_copia(e + 0xFFF00100u, B, 12);
            p += 0x34;
        }
    }
    U32(ctx, 0) = p;
    xb_local_fin(sp0);
}
