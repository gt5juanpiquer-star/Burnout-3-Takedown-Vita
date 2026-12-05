// @difftest args=eax:ptr ret=u32
/* 0x001A0CE0 — reinicia un estado de conducción de la IA: índices a 0xFF, parámetros de
 * D_003B1AA4/D_003B1A54/D_003B1A80, contadores a 0 y banderas (+0x4B &= 0xE2).
 * Convención: estado en EAX. */
/* NOMBRE: (sin nombre) — reinicia un estado de conducción de la IA: índices a 0xFF, parámetros de * D_003B1AA4/D_003B1A54/D_003B1A80, contadores a 0 y banderas (+0x4B &= 0xE2). * Convención: estado en EAX. */
#include "decomp/decomp.h"

extern const uint32_t D_003B1AA4, D_003B1A54, D_003B1A80;

uint32_t fn_001A0CE0(uint32_t e)
{
    XB_COV(895);
    XB_SIN_ENT("fn_001A0CE0"); /* SINENT */
    uint32_t a = D_003B1A54;
    U8(e, 0x47) = 0xFF; U8(e, 0x41) = 0xFF; U8(e, 0x44) = 0xFF; U8(e, 0x45) = 0xFF;
    U8(e, 0x4A) = 0xFF; U8(e, 0x40) = 0xFF; U8(e, 0x42) = 0xFF; U8(e, 0x43) = 0xFF;
    U32(e, 0xC) = D_003B1AA4;
    U8(e, 0x4B) &= 0xE2;
    U8(e, 0x46) = 0;
    U32(e, 0x38) = 0; U32(e, 0x2C) = 0; U32(e, 0) = 0; U32(e, 4) = 0;
    U32(e, 0x30) = 0; U32(e, 0x34) = 0; U32(e, 0x20) = 0; U32(e, 0x1C) = 0;
    U32(e, 8) = a;
    U32(e, 0x28) = 0;
    U32(e, 0x10) = D_003B1A80;
    U32(e, 0x14) = a;
    U8(e, 0x4D) = 0;
    U32(e, 0x18) = 0;
    U32(e, 0x24) = 0;
    U8(e, 0x4C) = 0;
    U8(e, 0x48) = 0;
    U16(e, 0x3C) = 0xFFFF;
    U16(e, 0x3E) = 0xFFFF;
    return e;                                   /* conserva EAX: quien llama lo sigue usando */
}
