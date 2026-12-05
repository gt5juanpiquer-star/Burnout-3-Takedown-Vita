// @difftest args=s0:ptr,s1:ptr,s2:u32,s3:u32,s4:u32,s5:u32,s6:u32,s7:u32 ret=u32 calls=fn_00204AC0:s0,s1|fn_00202220:s0
/* 0x002010E0 — Inicializa una estructura u objeto (a0): llama a fn_00204AC0 para inicializar
 * subcomponentes en +0, +4 y +0x3C; si alguna falla devuelve 0. Limpia dos campos en a1,
 * llama a fn_00202220(a2), inicializa dos listas circulares autorreferenciadas en +0x18 y +0x20,
 * inicializa campos de control y estado (0, 1, 6, 0x20, 1.0f en bits, 0x00200580, puntero a sí
 * mismo en +0x2C) y copia los parámetros a3..a7 en los campos +0x48..+0x58. Devuelve a0.
 * Convención: cdecl (8 argumentos en la pila: s0..s7, retorno en EAX). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_002010E0(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    if (!fn_00204AC0(a0, 0)) return 0;
    if (!fn_00204AC0(a0 + 4, 0)) return 0;
    if (!fn_00204AC0(a0 + 0x3C, 0)) return 0;

    U32(a1, 0) = 0;
    U32(a1, 4) = 0;
    fn_00202220(a2);

    U32(a0, 0x1C) = a0 + 0x18;
    U32(a0, 0x18) = a0 + 0x18;
    U32(a0, 0x24) = a0 + 0x20;
    U32(a0, 0x20) = a0 + 0x20;

    U32(a0, 0x48) = a3;
    U32(a0, 0x4C) = a4;

    U32(a0, 0x30) = 0;
    U32(a0, 0x0C) = 0;
    U32(a0, 0x14) = 0;
    U32(a0, 0x40) = 0;
    U32(a0, 0x10) = 0;
    U32(a0, 0x5C) = 0;

    U32(a0, 0x54) = a6;
    U32(a0, 0x28) = 0x00200580;
    U32(a0, 0x2C) = a0;
    U32(a0, 0x38) = 1;
    U32(a0, 0x34) = 0x3F800000;
    U32(a0, 8) = 6;
    U32(a0, 0x44) = 0x20;
    U32(a0, 0x50) = a5;
    U32(a0, 0x58) = a7;

    return a0;
}
