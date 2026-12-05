// @difftest args= ret=u32 globales=D_0075E038:idx2,D_0075E03C:idx2,D_0075E068:idx2,D_0075E04C:idx2,D_0075DD20:idx2,D_0075DD30:idx2,D_0075DD50:idx2,D_0075DD60:idx2,D_0075DD70:idx2,D_0075E18C:idx2,D_0075E17C:idx2,D_0075E048:idx2,D_0075DF20:idx8,D_0075DD00:idx8 calls=fn_0034E550:s0,s1,s2:pop
/* 0x001C72F0 — registra estados de render por defecto: añade a la cola de 0x75E1E0 (contador en
 * 0x75DF20) los identificadores de los estados aún no marcados, a la tabla de 16 bytes de 0x75D660
 * (contador 0x75DD00) los de textura, fija los valores por defecto y llama a fn_0034E550(0,0,0).
 * Convención: sin argumentos; devuelve el retorno de fn_0034E550. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

#define COLA(flag, val) if (!U32(flag, 0)) { U32(0x0075E1E0 + ecx * 4, 0) = (val); ecx++; U32(flag, 0) = 1; U32(0x0075DF20, 0) = ecx; }
#define TABLA(flag, val, un) if (!U32(flag, 0)) { U32(0x0075D660 + eax * 16, 0) = (val); eax++; U32(flag, 0) = 1; U32(0x0075DD00, 0) = eax; } U32(un, 0) = 
uint32_t fn_001C72F0(void)
{
    uint32_t ecx = U32(0x0075DF20, 0), eax;
    COLA(0x0075E038, 0x3E)
    U32(0x0075D958, 0) = 0x302;
    COLA(0x0075E03C, 0x3F)
    U32(0x0075D95C, 0) = 0x303;
    COLA(0x0075E068, 0x4A)
    U32(0x0075D988, 0) = 0x8006;
    COLA(0x0075E04C, 0x43)
    U32(0x0075D96C, 0) = 0x10101;
    eax = U32(0x0075DD00, 0);
    TABLA(0x0075DD20, 0, 0x0075DB00) 1;
    TABLA(0x0075DD30, 1, 0x0075DB10) 1;
    TABLA(0x0075DD50, 3, 0x0075DB30) 2;
    TABLA(0x0075DD60, 4, 0x0075DB40) 2;
    TABLA(0x0075DD70, 5, 0x0075DB50) 2;
    COLA(0x0075E18C, 0x93)
    U32(0x0075DAAC, 0) = 0x901;
    COLA(0x0075E17C, 0x8F)
    U32(0x0075DA9C, 0) = 1;
    COLA(0x0075E048, 0x42)
    U32(0x0075D968, 0) = 0x1D01;
    return fn_0034E550(0, 0, 0);
}

