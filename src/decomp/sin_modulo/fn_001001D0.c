// @difftest args=edi:ptr,esi:ptr,s0:idx8,s1:ptr,s2:ptr ret=void enlazar=fn_00040CF0,fn_000116E0 calls=fn_000FFC30:s0,s1,s2,s3,s4:ret0:esc0.64:lee1.64:lee2.64 mascara=fn_000FFC30.0:0,fn_000FFC30.1:0 globales=D_004A2330:u32 cases=3000
/* 0x001001D0 — prepara la interpolación entre las matrices a y b en n pasos: out = inversa(a)·b
 * (fn_00040CF0 sobre una copia de a en la pila y fn_000116E0), v = (posición de b − posición de a)/n
 * (filas +0x30) y finalmente out = fn_000FFC30(k, out, 1/n, 0) con la base k = filas D_003F84E0,
 * D_003F84F0, D_003F8500 y D_004A2330 en la pila (el resultado, también de la pila, se copia en out).
 * Convención: a en EDI, out en ESI, n, b y v en la pila (cdecl). (Las matrices de pila se comparan
 * con lee.) */
/* NOMBRE: (sin nombre) — prepara la interpolación entre las matrices a y b en n pasos: out = inversa(a)·b * (fn_00040CF0 sobre una copia de a en la pila y fn_000116E0), v = (posición de b − posición de a)/n * (filas +0x30) y finalmente out = fn_000FFC30(k, out, 1/n */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern const float D_003B1A4C;

void fn_001001D0(uint32_t a, uint32_t out, int32_t n, uint32_t b, uint32_t v)
{
    XB_COV(310);
    XB_SIN_ENT("fn_001001D0"); /* SINENT */
    uint32_t sp = xb_pila_sp, m = xb_local(0x40), t = xb_local(0x40), r = xb_local(0x40), p, i;
    float f;
    union { float f; uint32_t u; } k;
    for (i = 0; i < 0x40; i += 4) U32(m, i) = U32(a, i);
    fn_00040CF0(m);
    p = fn_000116E0(m, t, b);
    for (i = 0; i < 0x40; i += 4) U32(out, i) = U32(p, i);
    f = (float)n;
    for (i = 0; i < 16; i += 4) F32(v, i) = (F32(b, 0x30 + i) - F32(a, 0x30 + i)) / f;
    for (i = 0; i < 16; i += 4) {
        U32(t, i) = U32(0x003F84E0u, i);
        U32(t, 0x10 + i) = U32(0x003F84F0u, i);
        U32(t, 0x20 + i) = U32(0x003F8500u, i);
        U32(t, 0x30 + i) = U32(0x004A2330u, i);
    }
    k.f = D_003B1A4C / f;
    p = fn_000FFC30(r, t, out, k.u, 0);
    for (i = 0; i < 0x40; i += 4) U32(out, i) = U32(p, i);
    xb_local_fin(sp);
}
