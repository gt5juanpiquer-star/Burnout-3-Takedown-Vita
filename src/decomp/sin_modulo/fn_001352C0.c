// @difftest args=esi:ptr ret=u32 calls=fn_00135320:eax
/* 0x001352C0 — inicializa un objeto: delega parte en fn_00135320(obj + 0x10), escribe la vtable
 * en +0xC70 (0x003AD508) y en cinco subobjetos a partir de +0xD38 con paso 0xD0 (0x003AD4F4).
 * Devuelve el puntero al propio objeto. Convención: obj en ESI; retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001352C0(uint32_t obj)
{
    fn_00135320(obj + 0x10);
    U32(obj, 0xC70) = 0x003AD508;
    U32(obj, 0xD38) = 0x003AD4F4;
    U32(obj, 0xE08) = 0x003AD4F4;
    U32(obj, 0xED8) = 0x003AD4F4;
    U32(obj, 0xFA8) = 0x003AD4F4;
    U32(obj, 0x1078) = 0x003AD4F4;
    return obj;
}
