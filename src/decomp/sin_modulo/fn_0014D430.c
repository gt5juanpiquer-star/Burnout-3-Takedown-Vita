// @difftest args=esi:ptr,s0:ptr,s1:f32 ret=void calls=fn_000173D0:eax:u8|fn_00151600:s0:pop|fn_00151080:eax,ebx:lee0.16|fn_0014F470:eax,s0,fs1,s2:pop:lee1.16|fn_0014F1E0:eax,ecx,xmm0:lee0.16 mascara=fn_00151080.0:0,fn_0014F470.1:0,fn_0014F1E0.0:0 campos=a0+0x204:ptr,a0+0x13F4:ptr,a0+0x210:idx2,a0+0x1540:idx2,a0+0x212:idx2,a1+0x8DB:idx2,a1+0x8E0:idx2 zonas=12
/* 0x0014D430 — el coche c choca contra el escenario con fuerza x (sonidos en m): con la posición del
 * chasis (+0x204 → +0x30, vec4 en un local de la pila Xbox), si no es un coche de red (+0x13F4 →
 * +0x1920) apunta el golpe en su entrada de m (índice +0x19BC; velocidad +0xBC, factor D_003B1A4C,
 * punto, contador +0x38 += 2 hasta 25, marca +0x3C). Si está fuera de carrera (+0x210), en local con
 * m sin silenciar (+0x8DB, sin +0x8E0) lanza el claxon (fn_00151080) salvo en el modo
 * fn_000173D0(D_004A7560), donde antes arranca el ambiente (fn_00151600, si +0x1540; termina si no ha
 * pasado D_003B1A4C desde +0x8E8) y solo lo lanza si +0x212 y +0x8A8 > D_003B1A74; luego el choque
 * fuerte (fn_0014F470 con x / +0x1F0, · D_003B1A44 en red). Si no, el choque normal (fn_0014F1E0 con
 * x / +0x1F0 · D_003A82F4, o · D_003B1A44 en red). Convención: c en ESI, m y x en la pila (ret 8). */
/* NOMBRE: (sin nombre) — contacts route IMPACTFATA (`FUN_0014D0F0`; impulse ÷ mass DIVSS || | `FUN_00150D40` | the trigger, called from the impact router `FUN_0014D0F0` @`0x0014D20B` | */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern float D_003B1A4C, D_0060EDD0, D_003B1A74, D_003B1A44, D_003A82F4;
extern uint8_t D_004A7560[];

void fn_0014D430(uint32_t c, uint32_t m, float x)
{
    XB_COV(587);
    XB_SIN_ENT("fn_0014D430"); /* SINENT */
    uint32_t sp = xb_pila_sp, v = xb_local(0x10), p, g, e, n, k, t[4];
    float f;
    p = U32(c, 0x204) + 0x30;
    for (k = 0; k < 4; k++) U32(v, k * 4) = U32(p, k * 4);
    g = U32(c, 0x13F4);
    if (!U32(g, 0x1920)) {
        e = (uint32_t)(int32_t)S8(g, 0x19BC) * 64 + m + 0x10;
        n = U32(e, 0x38);
        F32(e, 0x2C) = F32(c, 0xBC);
        F32(e, 0x30) = D_003B1A4C;
        for (k = 0; k < 4; k++) t[k] = U32(v, k * 4);
        U32(e, 0x34) = 0;
        for (k = 0; k < 4; k++) U32(e, k * 4) = t[k];
        if ((int32_t)n < 0x19) U32(e, 0x38) = n + 2;
        U8(e, 0x3C) = 1;
    }
    if (U8(c, 0x210)) {
        if (!U32(U32(c, 0x13F4), 0x1920) && U8(m, 0x8DB) && !U8(m, 0x8E0)) {
            if (!fn_000173D0(XA(D_004A7560))) {
                fn_00151080(v, m);
            } else {
                if (U8(c, 0x1540)) {
                    fn_00151600(m);
                    if (D_003B1A4C > D_0060EDD0 - F32(m, 0x8E8)) {
                        xb_local_fin(sp);
                        return;
                    }
                }
                if (U8(c, 0x212) && F32(m, 0x8A8) > D_003B1A74) fn_00151080(v, m);
            }
        }
        f = x / F32(c, 0x1F0);
        if (U32(U32(c, 0x13F4), 0x1920)) f = f * D_003B1A44;
        fn_0014F470(m, v, f, 0);
    } else {
        f = x / F32(c, 0x1F0);
        if (!U32(U32(c, 0x13F4), 0x1920)) f = f * D_003A82F4;
        else f = f * D_003B1A44;
        fn_0014F1E0(v, m, f);
    }
    xb_local_fin(sp);
}
