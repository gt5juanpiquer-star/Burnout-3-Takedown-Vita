// @difftest args= ret=u32 calls=fn_0034F7E0:s0,s1,s2,s3:pop
/* 0x001C7510 — estado de render por defecto del renderizador: llama a fn_0034F7E0(0x3A7FD4,
 * 0x3F7EE8, 0x4A1F54, 0) y rellena la tabla de estados en 0x4A1E50..0x4A1F5C (modos de mezcla,
 * función de comparación, tipos de pared, etc.) con constantes; las ocho floats de 0x4A1EA0 a 0.
 * Convención: sin argumentos; devuelve 1. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001C7510(void)
{
    fn_0034F7E0(0x003A7FD4u, 0x003F7EE8u, 0x004A1F54u, 0);
    U32(0x004A1E60, 0) = 0x304u;
    U32(0x004A1E64, 0) = 0x304u;
    U32(0x004A1E68, 0) = 0x304u;
    U32(0x004A1EC0, 0) = 0x8006u;
    U32(0x004A1EC4, 0) = 0x8006u;
    U32(0x004A1ECC, 0) = 0x8006u;
    U32(0x004A1ED0, 0) = 0x8006u;
    U32(0x004A1ED4, 0) = 0x8006u;
    U32(0x004A1EDC, 0) = 0x8006u;
    U32(0x004A1E50, 0) = 0x302u;
    U32(0x004A1E54, 0) = 0x302u;
    U32(0x004A1E58, 0) = 0x302u;
    U32(0x004A1EF4, 0) = 0x10101u;
    U32(0x004A1EF8, 0) = 0x10101u;
    U32(0x004A1EFC, 0) = 0x10101u;
    U32(0x004A1F00, 0) = 0x10101u;
    U32(0x004A1F04, 0) = 0x10101u;
    U32(0x004A1F08, 0) = 0x10101u;
    U32(0x004A1F0C, 0) = 0x10101u;
    U32(0x004A1F5C, 0) = 0x0u;
    U32(0x004A1F38, 0) = 0x0u;
    U32(0x004A1E7C, 0) = 0x0u;
    U32(0x004A1E8C, 0) = 0x0u;
    U32(0x004A1E90, 0) = 0xAu;
    U32(0x004A1E5C, 0) = 0x1u;
    U32(0x004A1E6C, 0) = 0x1u;
    U32(0x004A1E70, 0) = 0x303u;
    U32(0x004A1E74, 0) = 0x1u;
    U32(0x004A1E78, 0) = 0x1u;
    U32(0x004A1E80, 0) = 0x305u;
    U32(0x004A1E84, 0) = 0x1u;
    U32(0x004A1E88, 0) = 0x1u;
    U32(0x004A1EC8, 0) = 0x800Bu;
    U32(0x004A1ED8, 0) = 0x800Bu;
    U32(0x004A1F10, 0) = 0x1000000u;
    U32(0x004A1F14, 0) = 0x2u;
    U32(0x004A1F18, 0) = 0x1u;
    U32(0x004A1EE4, 0) = 0x3u;
    U32(0x004A1EE8, 0) = 0x1u;
    U32(0x004A1EEC, 0) = 0x3u;
    U32(0x004A1EF0, 0) = 0x1u;
    U32(0x004A1F28, 0) = 0x3u;
    U32(0x004A1F2C, 0) = 0x1u;
    U32(0x004A1F30, 0) = 0x1u;
    U32(0x004A1F34, 0) = 0x3u;
    U32(0x004A1EA0, 0) = 0;
    U32(0x004A1EA4, 0) = 0;
    U32(0x004A1EA8, 0) = 0;
    U32(0x004A1EAC, 0) = 0;
    U32(0x004A1EB0, 0) = 0;
    U32(0x004A1EB4, 0) = 0;
    U32(0x004A1EB8, 0) = 0;
    U32(0x004A1EBC, 0) = 0;
    return 1;
}

