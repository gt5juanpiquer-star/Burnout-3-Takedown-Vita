// @difftest args=esi:ptr ret=void calls=fn_0017C510:s0,s1:pop|fn_0017D490:eax,s0,s1,s2:pop mascara=fn_0017D490.1:0,fn_0017D490.2:0 globales=D_0060EDD0:f32,D_0073A54C:u32 campos=a0+0x58C:idx8,a0+0x56C:=a0,a0+0x3FC:idx4 zonas=16 cases=3000 min=300
/* 0x0018C030 — actualiza el decorado o (si tiene tabla, +0x56C): cada una de sus n piezas (byte +0x58C,
 * bloques de 16 bytes desde +0) con fn_0017C510(pieza, D_0060EDD0); deja +0x428 = +0x42C = 4 y cada
 * uno de sus m rampas del modo choque (CB3CrashRamp; +0x3FC de la tabla; bloques de 0x70 desde +0x140) con fn_0017D490(rampa,
 * &f2, &f1, D_0073A54C), con f1 = f2 = D_003A7D10 en la pila (compartidos entre vueltas).
 * Convención: o en ESI. (Las direcciones de f1 y f2 no se comparan.) */
/* NOMBRE: (sin nombre) — multi-vehicle loop `FUN_0018BC90` (`b3_crash_director_update_zones`) are ported, || director zones (`FUN_0018BC90` @0x001AA84A) -> `carcol_pass()` (AABB refresh, SAP, world contact, narrow phase) -> */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t D_0060EDD0, D_0073A54C, D_003A7D10;

void fn_0018C030(uint32_t o)
{
    XB_COV(813);
    XB_SIN_ENT("fn_0018C030"); /* SINENT */
    uint32_t a, n, sp, l;
    int32_t i;
    if (!U32(o, 0x56C)) return;
    n = D_0073A54C;
    sp = xb_pila_sp;
    l = xb_local(8);
    U32(l, 4) = D_003A7D10;
    U32(l, 0) = D_003A7D10;
    a = D_0060EDD0;
    for (i = 0; i < (int32_t)U8(o, 0x58C); i++) fn_0017C510(o + (uint32_t)i * 0x10, a);
    U32(o, 0x428) = 4;
    U32(o, 0x42C) = 4;
    for (i = 0; i < S32(U32(o, 0x56C), 0x3FC); i++) fn_0017D490(o + 0x140 + (uint32_t)i * 0x70, l + 4, l, n);
    xb_local_fin(sp);
}
