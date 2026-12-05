// @difftest args=eax:ptr ret=u32 campos=a0+0:ptr calls=fn_0035A133:esi|fn_0035A296:esi|fn_0035A396:eax|fn_0035671E:ecx,eax|fn_0035A465:eax|fn_0035A49B:eax|fn_0035A4CB:ecx
/* 0x003565FE — inicializa los parámetros y el estado del dispositivo/objeto o a través de su puntero
 * interno (+0) y realiza una secuencia de llamadas de configuración a funciones de biblioteca,
 * estableciendo flags en +0xB4 y +0x134. Devuelve 1. Convención: puntero al objeto en EAX; retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_003565FE(uint32_t o)
{
    uint32_t edi = U32(o, 0);

    U32(edi, 0x1830) = 0;
    U32(edi, 0x180C) = 0xF800;
    fn_0035A133(o);

    U32(o, 0xB4) = 1;
    U32(edi, 0x9200) = 0xDE86;
    U32(edi, 0x9210) = 0x1DCD;
    U32(edi, 0x9420) = 0xFFFFFFFF;
    fn_0035A296(o);

    fn_0035A396(o);
    fn_0035671E(o, 0);
    fn_0035A465(o);

    U32(o, 0x134) = 2;
    fn_0035A49B(o);
    fn_0035A4CB(o);

    return 1;
}
