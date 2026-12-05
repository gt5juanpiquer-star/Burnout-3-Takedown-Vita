// @difftest ret=u32 calls=fn_0034FA70:s0:pop|fn_0034EB30:s0:pop|fn_001D7540:
/* 0x001D9A00 — inicialización de variables globales (0x0041AE30..0x0041AE84),
 * llamadas a fn_0034FA70(0) y fn_0034EB30(0), y salto final a fn_001D7540.
 * Convención: void, sin argumentos. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001D9A00(void)
{
    U32(0x0041AE54, 0) = 1;
    U32(0x0041AE58, 0) = 2;
    U32(0x0041AE30, 0) = 1;
    U32(0x0041AE34, 0) = 1;
    U32(0x0041AE38, 0) = 1;
    U32(0x0041AE3C, 0) = 1;
    U32(0x0041AE40, 0) = 1;
    U32(0x0041AE44, 0) = 8;
    U32(0x0041AE5C, 0) = 0;
    U32(0x0041AE60, 0) = 2;
    U32(0x0041AE6C, 0) = 1;
    U32(0x0041AE64, 0) = 1;
    U32(0x0041AE68, 0) = 1;
    U32(0x0041AE70, 0) = 5;
    U32(0x0041AE74, 0) = 6;
    U32(0x0041AE48, 0) = 0;
    U32(0x0041AE4C, 0) = 0;
    U32(0x0041AE50, 0) = 2;
    U32(0x0041AE78, 0) = 0;
    fn_0034FA70(0);
    U32(0x0041AE7C, 0) = 0;
    fn_0034EB30(0);
    U32(0x0041AE84, 0) = 1;
    U32(0x0041AE80, 0) = 5;
return fn_001D7540();
}
