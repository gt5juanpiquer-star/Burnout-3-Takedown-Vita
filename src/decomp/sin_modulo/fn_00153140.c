// @difftest args=s0:ptr ret=void calls=fn_001B3000:eax,edx,s0|fn_00153650:ebx|fn_00155A60:eax
/* 0x00153140 — reinicia el guardado del perfil o: borra +0x554, +0x540, +0x550 y el fichero +0x53C,
 * pone los floats +0 y +4 a 1 (D_003B1A4C) y el estado +0x544 = 6, copia la cadena D_003AB230 a
 * D_003ECC4C (fn_001B3000, 0x20 caracteres), carga el registro vacío D_003ECC40 (0x58 bytes) en
 * +0x4E4 con modo 2 (+0x548), cierra la partida (fn_00153650), marca +0x566, reinicia la enumeración
 * de +8 (fn_00155A60) y deja +0x558 = +0xC0 + 1, +0x54C = 1 y borra +0x564, +0x55C, +0xD0, +0x565,
 * +0x4BC y +0x4C0. Convención: o en la pila (ret 4); fn_001B3000 es cdecl. */
/* NOMBRE: (sin nombre) — reinicia el guardado del perfil o: borra +0x554, +0x540, +0x550 y el fichero +0x53C, * pone los floats +0 y +4 a 1 (D_003B1A4C) y el estado +0x544 = 6, copia la cadena D_003AB230 a * D_003ECC4C (fn_001B3000, 0x20 caracteres), carga el regis */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern float D_003B1A4C;
extern uint8_t D_003ECC4C[], D_003AB230[], D_003ECC40[];

void fn_00153140(uint32_t o)
{
    XB_COV(625);
    XB_SIN_ENT("fn_00153140"); /* SINENT */
    float u = D_003B1A4C;
    uint32_t k;
    U32(o, 0x554) = 0;
    U32(o, 0x540) = 0;
    U32(o, 0x550) = 0;
    U32(o, 0x53C) = 0;
    F32(o, 0) = u;
    F32(o, 4) = u;
    U32(o, 0x544) = 6;
    fn_001B3000(XA(D_003ECC4C), XA(D_003AB230), 0x20);
    U32(o, 0x548) = 2;
    for (k = 0; k < 0x16; k++) U32(o, 0x4E4 + k * 4) = U32(XA(D_003ECC40), k * 4);
    U32(o, 0x548) = 2;
    fn_00153650(o);
    U8(o, 0x566) = 1;
    fn_00155A60(o + 8);
    U32(o, 0x558) = U32(o, 0xC0) + 1;
    U32(o, 0x54C) = 1;
    U8(o, 0x564) = 0;
    U32(o, 0x55C) = 0;
    U8(o, 0xD0) = 0;
    U8(o, 0x565) = 0;
    U32(o, 0x4BC) = 0;
    U32(o, 0x4C0) = 0;
}
