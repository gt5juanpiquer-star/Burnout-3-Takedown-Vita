// @difftest args=eax:ptr ret=void calls=fn_00018390:edx:u8|fn_00155760:s0:pop|fn_00154800:s0:pop|fn_00154B40:eax|fn_00154DB0:s0:pop|fn_001546F0:esi:u8|fn_001547A0:esi:u8|fn_000173D0:eax:u8|fn_00153270:eax globales=D_004A1FA0:u32,D_004A1FA4:u32,D_0073A540:idx2,D_0073A544:idx2 campos=a0+0x5F8:idx8,a0+0x5F4:idx3,a0+0x630:idx2
/* 0x00154190 — paso del gestor de guardado del perfil o: avanza el generador D_004A1FA0/D_004A1FA4
 * y borra el byte +0x62F; si el estado +0x5F8 no es 3, hay autoguardado (+0x630), partida en red
 * (D_0073A540/D_0073A544) y el modo +0x5F4 es 2, y fn_00018390(D_004AE5CC) lo permite, reinicia la
 * partida guardada (fn_00155760) y marca +0x62F (salvo en los estados 4–6 con tarea +0x5E0).
 * Según el estado (tabla de salto 0x001542A4): 1–2 → fn_00154800, 4 → fn_00154B40, 5 →
 * fn_00154DB0. Después abre/cierra ficheros pendientes (bits 4 y 5 de +0x618: fn_001546F0,
 * fn_001547A0) y, salvo en el estado 6 o en el modo fn_000173D0(D_004A7560), sigue en fn_00153270
 * (salto final). Convención: o en EAX. */
/* NOMBRE: (sin nombre) — (`Radio::SetMode`) [C], and the per-frame driver `FUN_00153E50` dispatches on */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t D_004A1FA0, D_004A1FA4, D_0073A540, D_0073A544;
extern uint8_t D_004AE5CC[], D_004A7560[];

void fn_00154190(uint32_t o)
{
    XB_COV(646);
    XB_SIN_ENT("fn_00154190"); /* SINENT */
    uint32_t x, y, e;
    uint8_t f;
    x = (D_004A1FA0 << 16) + (uint32_t)(int32_t)(int16_t)(D_004A1FA0 >> 16);
    y = D_004A1FA4;
    x += y;
    y += x;
    D_004A1FA0 = x;
    D_004A1FA4 = y;
    e = U32(o, 0x5F8);
    U8(o, 0x62F) = 0;
    f = e != 3 && U8(o, 0x630) && (D_0073A540 | D_0073A544) && U32(o, 0x5F4) == 2;
    if (!((e == 4 || e == 5 || e == 6) && U32(o, 0x5E0)) && f && fn_00018390(XA(D_004AE5CC))) {
        fn_00155760(o);
        U8(o, 0x62F) = 1;
    }
    switch (U32(o, 0x5F8)) {
    case 1: case 2: fn_00154800(o); break;
    case 4: fn_00154B40(o); break;
    case 5: fn_00154DB0(o); break;
    case 6:
        if (U8(o, 0x618) & 0x10) fn_001546F0(o);
        if (U8(o, 0x618) & 0x20) fn_001547A0(o);
        return;
    default: break;
    }
    if (U8(o, 0x618) & 0x10) fn_001546F0(o);
    if (U8(o, 0x618) & 0x20) fn_001547A0(o);
    if (fn_000173D0(XA(D_004A7560))) return;
    fn_00153270(o);
}
