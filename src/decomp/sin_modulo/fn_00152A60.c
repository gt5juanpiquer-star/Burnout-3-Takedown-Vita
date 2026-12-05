// @difftest args=esi:ptr ret=void calls=fn_0020BFB0:s0,s1:lee1.12|fn_0020C060:s0,s1 mascara=fn_0020BFB0.1:0 globales=D_0064B73C:ptr*140 campos=a0+0x1A4:idx12
/* 0x00152A60 — coloca las dos voces del mezclador o en la posición del coche D_0064B73C[+0x1A4]
 * (entradas de 0x30 bytes; chasis +0x204 → +0x30): a cada voz (+0x11C y +0x190) le pasa el vec3 (en
 * un local de la pila Xbox) con fn_0020BFB0 y su volumen (+0xF0 / +0x164) con fn_0020C060.
 * Convención: o en ESI; los llamados son cdecl. */
/* NOMBRE: (sin nombre) — coloca las dos voces del mezclador o en la posición del coche D_0064B73C[+0x1A4] * (entradas de 0x30 bytes; chasis +0x204 → +0x30): a cada voz (+0x11C y +0x190) le pasa el vec3 (en * un local de la pila Xbox) con fn_0020BFB0 y su volumen (+ */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint8_t D_0064B73C[];

void fn_00152A60(uint32_t o)
{
    XB_COV(622);
    XB_SIN_ENT("fn_00152A60"); /* SINENT */
    uint32_t sp = xb_pila_sp, v = xb_local(0x10), p;
    uint32_t x, y, z;
    p = U32(U32(XA(D_0064B73C), U32(o, 0x1A4) * 0x30), 0x204) + 0x30;
    x = U32(p, 0);
    y = U32(p, 4);
    z = U32(p, 8);
    U32(v, 0) = x;
    U32(v, 4) = y;
    U32(v, 8) = z;
    fn_0020BFB0(U32(o, 0x11C), v);
    fn_0020C060(U32(o, 0x11C), U32(o, 0xF0));
    U32(v, 0) = x;
    U32(v, 4) = y;
    U32(v, 8) = z;
    fn_0020BFB0(U32(o, 0x190), v);
    fn_0020C060(U32(o, 0x190), U32(o, 0x164));
    xb_local_fin(sp);
}
