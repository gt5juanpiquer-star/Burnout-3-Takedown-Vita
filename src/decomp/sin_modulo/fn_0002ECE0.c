// @difftest args=edi:ptr ret=u8 globales=D_004D23A0:ptr,D_004AE5C0:f32 calls=fn_0002DEF0:esi,s0:pop
/* 0x0002ECE0 — valores iniciales de un panel del HUD: color (D_003B1A44 ×4), escala (D_003B1B18
 * ×2), alfa D_003B1A4C, posición y desplazamiento a cero, texto D_003AB3AC (fn_0002DEF0 sobre
 * D_004D23A0) en +0x40, vector +0x60 a cero, tamaños (D_003B1A44, D_003B1C74), hora de inicio
 * (reloj D_004AE5C0) en +0x84 y escala final D_003B1A4C. Devuelve 1. Convención: panel en EDI
 * (alineado a 16). */
/* NOMBRE: (sin nombre) — | The speed blur is a **per-screen radial zoom** object built by `FUN_0002EBE0`, holding the `radialblurmask` texture, centred at (0.5, 0.5), with zoom layers 0.99 and 0.9999 | [C] | || (string at `0x003AAFE8`, one reference, from `FUN_0002 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint8_t fn_0002ECE0(uint32_t o)
{
    XB_COV(148);
    XB_SIN_ENT("fn_0002ECE0"); /* SINENT */
    U32(o, 0x0) = U32(0x003B1A44, 0);
    U32(o, 0x4) = U32(0x003B1A44, 0);
    U32(o, 0x8) = U32(0x003B1A44, 0);
    U32(o, 0xC) = U32(0x003B1A44, 0);
    U32(o, 0x10) = U32(0x003B1B18, 0);
    U32(o, 0x14) = U32(0x003B1B18, 0);
    U32(o, 0x18) = U32(0x003B1A4C, 0);
    F32(o, 0x1C) = 0.0f;
    F32(o, 0x20) = 0.0f;
    F32(o, 0x24) = 0.0f;
    F32(o, 0x28) = 0.0f;
    U8(o, 0x30) = 0;
    U32(o, 0x40) = fn_0002DEF0(U32(0x004D23A0, 0), 0x003AB3AC);
    F32(o, 0x60) = 0.0f;
    F32(o, 0x64) = 0.0f;
    F32(o, 0x68) = 0.0f;
    F32(o, 0x6C) = 0.0f;
    U32(o, 0x70) = U32(0x003B1A44, 0);
    U32(o, 0x74) = U32(0x003B1A44, 0);
    U32(o, 0x78) = U32(0x003B1C74, 0);
    U32(o, 0x7C) = U32(0x003B1C74, 0);
    F32(o, 0x80) = 0.0f;
    U32(o, 0x84) = U32(0x004AE5C0, 0);
    F32(o, 0x90) = 0.0f;
    F32(o, 0x94) = 0.0f;
    U32(o, 0x98) = U32(0x003B1A4C, 0);
    return 1;
}
