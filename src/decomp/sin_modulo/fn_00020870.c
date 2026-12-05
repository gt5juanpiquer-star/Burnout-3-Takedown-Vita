// @difftest args=esi:ptr ret=void calls=fn_001CFCAA:::ret4|fn_001CFCD3::u8|fn_001B6000::|fn_000174C0:: cases=500 min=100 finitos=1
/* 0x00020870 — inicializa el objeto de EDI/ESI de ajustes de vídeo/entrada: según el tipo de vídeo
 * (fn_001CFCAA = 3) pone D_0045BD80 a !bit 6 de fn_001CFCD3 (si no 0), D_0045BD78 = 0, rellena los bytes
 * +0x30..+0x3F con sus valores por defecto, guarda fn_001B6000 en D_0045BD7C, llama a fn_000174C0 y
 * rellena +0..+0x2B con 0x0F0F0F0F y +0x2C con 0x01010101. Convención: objeto en ESI. */
/* NOMBRE: (sin nombre) — inicializa el objeto de EDI/ESI de ajustes de vídeo/entrada: según el tipo de vídeo * (fn_001CFCAA = 3) pone D_0045BD80 a !bit 6 de fn_001CFCD3 (si no 0), D_0045BD78 = 0, rellena los bytes * +0x30..+0x3F con sus valores por defecto, guarda  */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00020870(uint32_t esi)
{
    XB_COV(124);
    XB_SIN_ENT("fn_00020870"); /* SINENT */
    uint32_t i;
    uint8_t al;

    if (fn_001CFCAA() == 3) {
        al = (uint8_t)fn_001CFCD3();
        al = (uint8_t)(al >> 6);
        al = (uint8_t)~al;
        U8(0x0045BD80u, 0) = (uint8_t)(al & 1);
    } else {
        U8(0x0045BD80u, 0) = 0;
    }
    U8(0x0045BD78u, 0) = 0;
    U8(esi, 0x30) = 0;
    U8(esi, 0x31) = 0;
    U8(esi, 0x33) = 0;
    U8(esi, 0x34) = 0x5A;
    U8(esi, 0x35) = 0x5A;
    U8(esi, 0x36) = 0x5A;
    U8(esi, 0x37) = 0;
    U8(esi, 0x38) = 0;
    U8(esi, 0x39) = 1;
    U8(esi, 0x3A) = 1;
    U8(esi, 0x3B) = 1;
    U8(esi, 0x3C) = 0;
    U8(esi, 0x3D) = 1;
    U8(esi, 0x3E) = 1;
    U8(esi, 0x3F) = 0;
    U32(0x0045BD7Cu, 0) = 0;
    U32(0x0045BD7Cu, 0) = fn_001B6000();
    fn_000174C0();
    for (i = 0; i < 11; i++)
        U32(esi, i * 4) = 0x0F0F0F0Fu;
    U32(esi, 0x2C) = 0x01010101u;
}
