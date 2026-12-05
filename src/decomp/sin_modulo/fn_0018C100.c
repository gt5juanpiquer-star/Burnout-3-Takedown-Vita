// @difftest args=eax:ptr ret=void campos=a0+0x588:u32 globales=D_003FAA14:idx4
/* 0x0018C100 — si están activas las banderas +0x589 y +0x58A, termina la carrera del vehículo:
 * +0x560 = 0, estado +0x584 = 0x18, banderas a 0, estadísticas D_0073A514..D_0073A538 a 0, el mismo
 * reinicio de bloques que 0x0018B4F0 (sin tocar +0x588/+0x58B) y marca el fin en D_003FA894 (modo
 * D_003FAA14 == 2) o D_003FA3D4. Convención: o en EAX. */
/* NOMBRE: (sin nombre) — si están activas las banderas +0x589 y +0x58A, termina la carrera del vehículo: * +0x560 = 0, estado +0x584 = 0x18, banderas a 0, estadísticas D_0073A514..D_0073A538 a 0, el mismo * reinicio de bloques que 0x0018B4F0 (sin tocar +0x588/+0x58 */
#include "decomp/decomp.h"

extern uint32_t D_0073A514[10], D_003FAA14, D_003FA894, D_003FA3D4;

void fn_0018C100(uint32_t o)
{
    XB_COV(814);
    XB_SIN_ENT("fn_0018C100"); /* SINENT */
    uint32_t p, k;
    if (!U8(o, 0x589) || !U8(o, 0x58A)) return;
    U32(o, 0x560) = 0;
    U32(o, 0x584) = 0x18;
    U8(o, 0x589) = 0;
    U8(o, 0x58A) = 0;
    for (k = 0; k < 10; k++) D_0073A514[k] = 0;
    for (k = 0x370; k <= 0x384; k += 4) U32(o, k) = 0;
    for (p = o + 0x388; p < o + 0x3C8; p += 0x10) {
        U32(p, 4) = 0;
        U32(p, 0) = 0;
        U32(p, 8) = 0;
        U8(p, 0xC) = 0;
    }
    for (p = o + 0x3C8, k = 0xC; k; k--, p += 8) {
        U32(p, 4) = 0;
        U32(p, 0) = 0;
    }
    for (p = o + 9, k = 0x14; k; k--, p += 0x10) {
        U32(p, -9) = 0;
        U8(p, -1) = 0;
        U8(p, 0) = 0;
        U8(p, 1) = 0xFF;
    }
    for (k = 0x1A0; k <= 0x360; k += 0x70) U32(o, k) = 0;
    if (D_003FAA14 == 2) D_003FA894 = 2;
    else D_003FA3D4 = 2;
}
