// @difftest args= ret=u32 calls=fn_001E1CB0:s0,s1,s2,s3,s4,s5|fn_001E8B20:
/* 0x001DB220 — registra en 0x003C0BF0 catorce clases de manejador con fn_001E1CB0 (tamaño, id 0x401..0x412,
 * dos rutinas, 0) y llama una vez a fn_001E8B20 entre medias; devuelve 1 si el OR de todos los resultados
 * es no negativo (setge), 0 en caso contrario. Convención: cdecl sin argumentos. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001DB220(void)
{
    uint32_t r = 0;
    r |= fn_001E1CB0(0x003C0BF0u, 0x8, 0x40F, 0x001E1A90u, 0x001E1AC0u, 0);
    r |= fn_001E1CB0(0x003C0BF0u, 0x18, 0x401, 0x001DC040u, 0x001DC030u, 0);
    r |= fn_001E1CB0(0x003C0BF0u, 0x0, 0x40D, 0x001E3D40u, 0x001E3D50u, 0);
    r |= fn_001E1CB0(0x003C0BF0u, 0x18, 0x402, 0x001E0C20u, 0x001E0860u, 0);
    r |= fn_001E1CB0(0x003C0BF0u, 0x4, 0x403, 0x001DD340u, 0x001DD3A0u, 0);
    r |= fn_001E1CB0(0x003C0BF0u, 0x4, 0x404, 0x001DEDD0u, 0x001DEE20u, 0);
    r |= fn_001E1CB0(0x003C0BF0u, 0x4, 0x405, 0x001D95F0u, 0x001D95B0u, 0);
    r |= fn_001E1CB0(0x003C0BF0u, 0x220, 0x406, 0x001DFE90u, 0x001DF3F0u, 0);
    r |= fn_001E1CB0(0x003C0BF0u, 0x64, 0x407, 0x001DED30u, 0x001DECF0u, 0);
    r |= fn_001E1CB0(0x003C0BF0u, 0x34, 0x408, 0x001E3BF0u, 0x001E3B20u, 0);
    r |= fn_001E1CB0(0x003C0BF0u, 0x60, 0x409, 0x001E17E0u, 0x001E1800u, 0);
    r |= fn_001E1CB0(0x003C0BF0u, 0x4, 0x412, 0x001E2670u, 0x001E26C0u, 0);
    r |= fn_001E8B20();
    r |= fn_001E1CB0(0x003C0BF0u, 0x74, 0x40A, 0x001E25D0u, 0x001E2590u, 0);
    r |= fn_001E1CB0(0x003C0BF0u, 0x28, 0x40B, 0x001E2000u, 0x001E2320u, 0);
    return ((int32_t)r >= 0) ? 1u : 0u;
}

