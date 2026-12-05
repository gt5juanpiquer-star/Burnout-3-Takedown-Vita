// @difftest args=s0:ptr ret=u32 calls=fn_001E1EB0:s0,s1
/* 0x001DD440 — inicializa la estructura de un objeto (cabecera de lista en +0x90, ceros en +0..+4,
 * dos matrices identidad con tipo 0x20003 en +0x10 y +0x50, enlaces en +0x98..+0xA0) y lo
 * registra llamando a fn_001E1EB0 con 0x003C0DE4.
 * Convención: puntero al objeto en la pila (cdecl, esp+4), devuelve uint32_t en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001DD440(uint32_t o)
{
    float uno = F32(0x003B1A4C, 0);

    U32(o, 0x90) = o + 0x90;
    U32(o, 0x94) = o + 0x90;
    U8(o, 0) = 0;
    U8(o, 1) = 0;
    U8(o, 2) = 0;
    U8(o, 3) = 0;
    U32(o, 4) = 0;

    F32(o, 0x38) = uno;
    F32(o, 0x24) = uno;
    F32(o, 0x10) = uno;
    F32(o, 0x20) = 0.0f;
    F32(o, 0x18) = 0.0f;
    F32(o, 0x14) = 0.0f;
    F32(o, 0x34) = 0.0f;
    F32(o, 0x30) = 0.0f;
    F32(o, 0x28) = 0.0f;
    F32(o, 0x48) = 0.0f;
    F32(o, 0x44) = 0.0f;
    F32(o, 0x40) = 0.0f;
    U32(o, 0x1C) = 0x20003;

    F32(o, 0x78) = uno;
    F32(o, 0x64) = uno;
    F32(o, 0x50) = uno;
    F32(o, 0x60) = 0.0f;
    F32(o, 0x58) = 0.0f;
    F32(o, 0x54) = 0.0f;
    F32(o, 0x74) = 0.0f;
    F32(o, 0x70) = 0.0f;
    F32(o, 0x68) = 0.0f;
    F32(o, 0x88) = 0.0f;
    F32(o, 0x84) = 0.0f;
    F32(o, 0x80) = 0.0f;
    U32(o, 0x5C) = 0x20003;

    U32(o, 0x98) = 0;
    U32(o, 0x9C) = 0;
    U32(o, 0xA0) = o;

    return fn_001E1EB0(0x003C0DE4, o);
}
