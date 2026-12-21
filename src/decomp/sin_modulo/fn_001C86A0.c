// @difftest args=esi:idx4 ret=void calls=fn_001C6D80:eax globales=D_004A1F1C:idx4,D_004A1F5C:idx2,D_0075E038:idx2,D_0075E03C:idx2,D_0075E068:idx2,D_0075E04C:idx2,D_0075DF20:idx8 cases=800 min=100
/* 0x001C86A0 — modo de mezcla de RenderWare con caché (esi = modo 0..; el último en [0x4A1F1C]): si cambia, vacía lo pendiente
 * (1C6D80 si [0x4A1F5C]) y pone los estados 0x3E/0x3F/0x4A/0x43 (valores de las tablas 0x4A1E50/0x4A1E70/0x4A1EC0/0x4A1EF4 por modo en
 * 0x75D958/0x75D95C/0x75D988/0x75D96C), apuntando cada uno en la lista de cambiados 0x75E1E0 (contador 0x75DF20) la primera vez
 * (banderas 0x75E038/0x75E03C/0x75E068/0x75E04C). Nativa del 18-dic (antes elevada, 228 bytes). */
#include "decomp/decomp.h"

extern void fn_001C6D80(void);
typedef uint32_t (*u_u_t)(uint32_t);

static inline void apunta(uint32_t bandera, uint32_t estado)
{
    if (!U32(bandera, 0)) { uint32_t n = U32(0x75DF20u, 0); U32(0x75E1E0u + 4u * n, 0) = estado; U32(bandera, 0) = 1; U32(0x75DF20u, 0) = n + 1u; }
}

uint32_t fn_001C86A0(uint32_t esi)
{
    XB_COV(4097);
    if (esi == U32(0x4A1F1Cu, 0)) return 0;
    if (U32(0x4A1F5Cu, 0)) ((u_u_t)fn_001C6D80)(U32(0x4A1F5Cu, 0));
    apunta(0x75E038u, 0x3Eu); U32(0x75D958u, 0) = U32(0x4A1E50u + esi * 4u, 0);
    apunta(0x75E03Cu, 0x3Fu); U32(0x75D95Cu, 0) = U32(0x4A1E70u + esi * 4u, 0);
    apunta(0x75E068u, 0x4Au); U32(0x75D988u, 0) = U32(0x4A1EC0u + esi * 4u, 0);
    apunta(0x75E04Cu, 0x43u); U32(0x75D96Cu, 0) = U32(0x4A1EF4u + esi * 4u, 0);
    U32(0x4A1F1Cu, 0) = esi;
    return 0;
}
