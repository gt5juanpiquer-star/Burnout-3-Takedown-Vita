// @difftest args=edx:ptr,s0:u32 ret=void calls=fn_00146870:s0,s1,s2,s3,s4,s5,s6:lee2.16:lee3.16 globales=D_0064B73C:ptr*37 campos=a0+0x12C:idx4 mascara=2:0,3:0
/* 0x00148130 — actualiza la cámara o del coche D_0064B73C[+0x12C] (entradas de 0x30 bytes; byte con
 * signo): con la posición del coche (+0x204 → +0x30, vec4 copiado a un local de la pila Xbox) y su
 * dirección de avance (la del chasis +0x20 si el coche va a menos de 1/D_00389D0C de su +0xBC por
 * encima de 1 —comiss—, y la suya +0xB0 si no; otro local), llama a fn_00146870(o + 0x10, a,
 * posición, dirección, o + 0xB0, *o + 0x90, +0xFC). Convención: o en EDX, a (bits de un float) en la
 * pila (ret 4). */
/* NOMBRE: (sin nombre) — actualiza la cámara o del coche D_0064B73C[+0x12C] (entradas de 0x30 bytes; byte con * signo): con la posición del coche (+0x204 → +0x30, vec4 copiado a un local de la pila Xbox) y su * dirección de avance (la del chasis +0x20 si el coche v */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint8_t D_0064B73C[];
extern float D_003B1A4C, D_00389D0C;

void fn_00148130(uint32_t o, uint32_t a)
{
    XB_COV(568);
    XB_SIN_ENT("fn_00148130"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x20), p = l, v = l + 0x10, c, ch, d, k;
    float x;
    c = U32(XA(D_0064B73C), (uint32_t)((int32_t)S8(o, 0x12C) * 0x30));
    ch = U32(c, 0x204);
    x = F32(c, 0xBC) * D_00389D0C;
    for (k = 0; k < 4; k++) U32(p, k * 4) = U32(ch, 0x30 + k * 4);
    d = D_003B1A4C > x ? ch + 0x20 : c + 0xB0;
    for (k = 0; k < 4; k++) U32(v, k * 4) = U32(d, k * 4);
    fn_00146870(o + 0x10, a, p, v, o + 0xB0, U32(o, 0) + 0x90, U32(o, 0xFC));
    xb_local_fin(sp);
}
