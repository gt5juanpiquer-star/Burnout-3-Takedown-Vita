// @difftest ret=u32 calls=fn_002049E0:s0,s1,s2
/* 0x001FD120 — inicializa estructuras globales vinculadas a sincronización o listas
 * (0x0041C53C..0x0041C548 y 0x0041BD28..0x0041BD38), llamando tres veces a fn_002049E0
 * con (dir, 1, 1). Convención: cdecl sin argumentos, devuelve 1 en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001FD120(void)
{
    U32(0x0041C53C, 0) = 0;
    U32(0x0041C540, 0) = 0;
    U32(0x0041C544, 0) = 0xFFFFFFFF;
    U32(0x0041C548, 0) = 0;
    fn_002049E0(0x0041C54C, 1, 1);

    U32(0x0041BD38, 0) = 0;
    U32(0x0041BD30, 0) = 0x0041BD30;
    U32(0x0041BD34, 0) = 0x0041BD30;
    fn_002049E0(0x0041BD2C, 1, 1);

    fn_002049E0(0x0041BD28, 1, 1);

    return 1;
}
