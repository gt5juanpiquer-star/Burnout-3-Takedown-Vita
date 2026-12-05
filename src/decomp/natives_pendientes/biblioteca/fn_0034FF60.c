// @difftest args=s0:u32 ret=u32 calls=fn_001D2C39:s0,s1:pop:ptr|fn_001D2CD9:s0,s1:pop
/* 0x0034FF60 — reserva un descriptor de 12 bytes y un búfer del tamaño solicitado con
 * fn_001D2C39. Si la asignación del búfer falla, libera el descriptor con fn_001D2CD9 y
 * devuelve 0; en caso de éxito, inicializa el descriptor (+0 = 0x01000001, +4 = búfer & 0x0FFFFFFF)
 * y devuelve su puntero. Convención: stdcall, tamaño en la pila (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0034FF60(uint32_t tam)
{
    uint32_t desc = fn_001D2C39(0x0C, 0x64800000);
    if (!desc) return 0;

    uint32_t buf = fn_001D2C39(tam, 0xB2800000);
    if (!buf) {
        fn_001D2CD9(desc, 0x24800000);
        return 0;
    }

    U32(desc, 4) = buf & 0x0FFFFFFFu;
    U32(desc, 0) = 0x01000001u;
    return desc;
}
