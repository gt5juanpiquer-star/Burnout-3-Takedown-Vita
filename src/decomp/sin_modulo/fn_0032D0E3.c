// @difftest args=ecx:ptr,s0:u32,s1:u32,s2:u32,s3:u32,s4:u32,s5:u32,s6:ptr ret=void calls=fn_0031B867:s0:pop
/* 0x0032D0E3 — inicializa un objeto de 0x34 bytes: limpia sus 13 palabras a cero, asigna
 * varios campos recibidos por pila (+0x1C, +0x10, +0x14, +0x28, +0x2C, +0x30), llama a
 * fn_0031B867 pasando el objeto, y finalmente escribe el campo +8 y dos punteros en +0 y +4
 * (0x0032D016 y 0x0032D072).
 * Convención: contexto en ECX, 7 argumentos en la pila (ret 0x1C), objeto en el 7º argumento. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0032D0E3(uint32_t ctx, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t obj)
{
    int i;
    (void)ctx;
    for (i = 0; i < 0x34; i += 4) {
        U32(obj, i) = 0;
    }
    U32(obj, 0xC) &= 0;
    U32(obj, 0x1C) = a0;
    U32(obj, 0x10) = a1;
    U32(obj, 0x14) = a2;
    U32(obj, 0x28) = a3;
    U32(obj, 0x2C) = a4;
    U32(obj, 0x30) = a5;
    fn_0031B867(obj);
    U32(obj, 8) = a5;
    U32(obj, 0) = 0x0032D016;
    U32(obj, 4) = 0x0032D072;
}
