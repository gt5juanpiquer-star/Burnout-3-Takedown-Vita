// @difftest args=edi:ptr ret=void calls=fn_0017A870:esi,fs0:pop globales=D_004D5730:ptr,D_003F7800:s32 virtuales=t0 cases=3000 min=300
/* 0x00197DC0 — suma un derribo al corredor o (salvo si ya terminó, +0x27C = 3, o si su jugador es de
 * red, byte +0x18FA del objeto +0xC8): cuenta uno más en +0x588 y en la racha +0x590 (máximo en
 * +0x594), copia +0xC en +0x58C, carga el boost (fn_0017A870 sobre +0xCC con D_003F77F0) y, si el
 * modo de juego da puntos (bit 0 del método 16 del gestor, objeto +0x1B8 de D_004D5730), suma
 * racha·D_003F7800 (pasada por float) a +0x4C y +0xB8. Convención: o en EDI. */
/* NOMBRE: (sin nombre) — `DAT_0039AE50` row 6 all zeros [C]. Prop-hit "audio" `FUN_00197A20` is || 0011392e CALL FUN_00197A20 prop-hit score/audio, and only when the other */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*m0)(uint32_t self);

extern uint32_t D_004D5730;
extern const float D_003F77F0;
extern int32_t D_003F7800;

void fn_00197DC0(uint32_t o)
{
    XB_COV(830);
    XB_SIN_ENT("fn_00197DC0"); /* SINENT */
    int32_t r, v;
    uint32_t c;
    if (U32(o, 0x27C) == 3) return;
    if (U8(U32(o, 0xC8), 0x18FA)) return;
    r = S32(o, 0x590) + 1;
    U32(o, 0x58C) = U32(o, 0xC);
    U32(o, 0x588) += 1;
    U32(o, 0x590) = (uint32_t)r;
    if (r > S32(o, 0x594)) U32(o, 0x594) = (uint32_t)r;
    fn_0017A870(o + 0xCC, D_003F77F0);
    c = U32(D_004D5730, 0x1B8);
    r = (int32_t)((uint32_t)S32(o, 0x590) * (uint32_t)D_003F7800);
    if (XFNV(m0, U32(U32(c, 0), 0x40))(c) & 1) {
        v = x86_cvtt((float)r);
        U32(o, 0x4C) += (uint32_t)v;
        U32(o, 0xB8) += (uint32_t)v;
    }
}
