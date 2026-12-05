// @difftest ret=u32 calls=fn_001DB000:s0,s1,s2,s3|fn_001F08A0:|fn_001EDB70:|fn_001F0C00:
/* 0x001ED5C0 — inicializa 8 recursos/subsistemas mediante fn_001DB000 acumulando sus códigos de retorno
 * con OR y comprobando que ninguno sea negativo (resultado >= 0); si todos tienen éxito, ejecuta
 * fn_001F08A0, fn_001EDB70 y devuelve 1 si fn_001F0C00 devuelve distinto de cero (0 en cualquier fallo).
 * Convención: cdecl sin argumentos (void), retorno en EAX (0 o 1). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001ED5C0(void)
{
    int32_t r;

    r  = fn_001DB000(4, 0x501, 0x001F14C0, 0x001F1510);
    r |= fn_001DB000(0x30, 0x502, 0x001EE050, 0x001EE020);
    r |= fn_001DB000(4, 0x503, 0x001F12E0, 0x001F1300);
    r |= fn_001DB000(8, 0x504, 0x001EDAC0, 0x001EDF00);
    r |= fn_001DB000(4, 0x505, 0x001F1210, 0x001F1290);
    r |= fn_001DB000(0, 0x50A, 0x001EDF80, 0x001EDF90);
    r |= fn_001DB000(0xC, 0x507, 0x001ED4A0, 0x001ED460);
    r |= fn_001DB000(0, 0x50B, 0x001F0E60, 0x001F0E50);

    if (r < 0)
        return 0;

    if (!fn_001F08A0())
        return 0;

    if (!fn_001EDB70())
        return 0;

    return fn_001F0C00() != 0;
}
