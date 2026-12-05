// @difftest args=s0:ptr ret=u8 campos=a0+0x200:ptr enlazar=fn_00109410 zonas=16 cases=500 min=200
/* 0x00109640 — inicializa el cuerpo rígido b: borra los tensores +0x10 y +0x40 (el segundo sale de dos
 * productos fn_00109410 con identidades de pila, que dan 0), pone la matriz +0x70 a la identidad del
 * mundo (0x003F84E0.. y D_004A2330), vacía velocidades, fuerzas y contadores (+0xB0..+0x218; +0xC8 y
 * +0x140 = D_003B1A4C, +0x1F8 = D_003A6D84, +0x1FC = D_003B1BAC, +0x218 = 0xFF), el contador de su
 * lista +0x200, y reinicia el montón global de contactos (D_005A3E50..58). Devuelve 1.
 * Convención: b en la pila (ret 4). */
/* NOMBRE: (sin nombre) — FUN_00109270 zero/identity rigid body; FUN_00109190(x,y,z diag) body */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static void identidad(uint32_t m, float uno)
{
    F32(m, 0x00) = uno;
    F32(m, 0x04) = 0.0f;
    F32(m, 0x08) = 0.0f;
    F32(m, 0x10) = 0.0f;
    F32(m, 0x14) = uno;
    F32(m, 0x18) = 0.0f;
    F32(m, 0x20) = 0.0f;
    F32(m, 0x24) = 0.0f;
    F32(m, 0x28) = uno;
}

uint8_t fn_00109640(uint32_t b)
{
    XB_COV(355);
    XB_SIN_ENT("fn_00109640"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x90), k;
    float uno = F32(0x003B1A4Cu, 0);
    for (k = 0; k < 0x30; k += 4) {
        U32(l, 0x30 + k) = 0;
        U32(b, 0x10 + k) = 0;
    }
    for (k = 0; k < 0x30; k += 4) U32(b, 0x40 + k) = 0;
    identidad(l, uno);
    identidad(l + 0x30, uno);
    for (k = 0; k < 0x30; k += 4) U32(l, 0x60 + k) = U32(l, k);
    fn_00109410(l, b + 0x10, l + 0x60);
    for (k = 0; k < 0x30; k += 4) U32(b, 0x40 + k) = U32(l, k);
    fn_00109410(l, l + 0x30, b + 0x40);
    for (k = 0; k < 0x30; k += 4) U32(b, 0x40 + k) = U32(l, k);
    U32(U32(b, 0x200), 0) = 0;
    for (k = 0; k < 0x10; k += 4) {
        U32(b, 0x70 + k) = U32(0x003F84E0u, k);
        U32(b, 0x80 + k) = U32(0x003F84F0u, k);
        U32(b, 0x90 + k) = U32(0x003F8500u, k);
        U32(b, 0xA0 + k) = U32(0x004A2330u, k);
    }
    for (k = 0xB0; k < 0xC8; k += 4) F32(b, k) = 0.0f;
    F32(b, 0xC8) = uno;
    for (k = 0xD0; k < 0x140; k += 4) F32(b, k) = 0.0f;
    F32(b, 0x144) = 0.0f;
    F32(b, 0x148) = 0.0f;
    F32(b, 0x140) = uno;
    U32(b, 0x204) = 0;
    for (k = 0x160; k < 0x1C0; k += 4) U32(b, k) = 0;
    F32(b, 0x194) = 0.0f;
    for (k = 0x160; k < 0x180; k += 4) F32(b, k) = 0.0f;
    U16(b, 0x190) = 0;
    U32(b, 0x198) = 0;
    for (k = 0x150; k < 0x160; k += 4) F32(b, k) = 0.0f;
    U8(b, 0x20C) = 0;
    U32(b, 0x208) = 0;
    for (k = 0x1C0; k < 0x1D0; k += 4) F32(b, k) = 0.0f;
    F32(b, 0x1F4) = 0.0f;
    F32(b, 0x1F8) = F32(0x003A6D84u, 0);
    for (k = 0x1D0; k < 0x1F0; k += 4) F32(b, k) = 0.0f;
    for (k = 0x20D; k < 0x215; k++) U8(b, k) = 0;
    F32(b, 0x1F0) = uno;
    F32(b, 0x1FC) = F32(0x003B1BACu, 0);
    U8(b, 0x216) = 0;
    U8(b, 0x217) = 0;
    U8(b, 0x218) = 0xFF;
    U32(0x005A3E50u, 0) = 0;
    U32(0x005A3E54u, 0) = 0x005A3E60u;
    U32(0x005A3E58u, 0) = 0x005A5660u;
    xb_local_fin(sp);
    return 1;
}
