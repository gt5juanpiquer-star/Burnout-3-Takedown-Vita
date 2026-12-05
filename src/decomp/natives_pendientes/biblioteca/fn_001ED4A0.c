// @difftest args=s0:u32,s1:ptr ret=u32 calls=fn_001F0B20::u8|fn_001E1390:s0,s1,s2,s3,s4,s5 zonas=16 min=124
/* 0x001ED4A0 — inicializa un subsistema/recurso para el objeto recibido en a1: guarda a1 en
 * 0x0041B5F8, comprueba fn_001F0B20 (si falla devuelve 0) y crea una estructura con fn_001E1390
 * (0x10, 8, 4, 1, 0x0041B5D4, 0x0004000B), guardándola en a1 + 0x759660. Si fn_001E1390 falla,
 * devuelve 0; si tiene éxito, inicializa la cabecera circular en a1 + 0x759664 y a1 + 0x759668
 * apuntando a a1 + 0x759664, incrementa el contador 0x0041B5FC y devuelve a0.
 * Convención: cdecl (argumentos a0 y a1 en la pila [esp+4] y [esp+8], retorno en EAX). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001ED4A0(uint32_t a0, uint32_t a1)
{
    uint32_t pool, obj, head;

    U32(0x0041B5F8, 0) = a1;
    if (!fn_001F0B20()) {
        return 0;
    }

    pool = fn_001E1390(0x10, 8, 4, 1, 0x0041B5D4, 0x0004000B);
    obj = U32(0x0041B5F8, 0);
    U32(obj, 0x759660) = pool;
    if (!pool) {
        return 0;
    }

    head = obj + 0x759664;
    U32(head, 0) = head;
    U32(obj, 0x759668) = head;
    U32(0x0041B5FC, 0)++;
    return a0;
}
