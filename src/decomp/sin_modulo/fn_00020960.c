// @difftest args=edi:ptr ret=void globales=D_00411EF0:u8,D_00411F1C:u8,D_00411A84:u32 calls=fn_00135A80:esi,fs0:pop
/* 0x00020960 — aplica las opciones de sonido y vibración del perfil p: volumen de música (+0x34,
 * con signo, por D_003A8298) al canal D_0040B6E0 (fn_00135A80); volumen de efectos (+0x35) en
 * D_004119B8/C4 y, escalado por D_003ECCF8/FC, en D_00411FD8/E0; la opción +0x39 apaga (0) o
 * enciende (1) D_00411FE4 y ajusta el bit 2 de D_00411F1C o el 8 de D_00411A84 según D_00411EF0;
 * y copia las cuatro vibraciones (+0x2C..+0x2F, como bool) a D_004AF109. Convención: p en EDI. */
/* NOMBRE: (sin nombre) — aplica las opciones de sonido y vibración del perfil p: volumen de música (+0x34, * con signo, por D_003A8298) al canal D_0040B6E0 (fn_00135A80); volumen de efectos (+0x35) en * D_004119B8/C4 y, escalado por D_003ECCF8/FC, en D_00411FD8/E0; */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00020960(uint32_t p)
{
    XB_COV(126);
    XB_SIN_ENT("fn_00020960"); /* SINENT */
    float v;
    int k;
    fn_00135A80(0x0040B6E0, (float)S8(p, 0x34) * F32(0x003A8298, 0));
    v = (float)S8(p, 0x35) * F32(0x003A8298, 0);
    F32(0x00411FD8, 0) = F32(0x003ECCF8, 0) * v;
    F32(0x004119B8, 0) = v;
    F32(0x004119C4, 0) = v;
    F32(0x00411FE0, 0) = F32(0x003ECCFC, 0) * v;
    if (U8(p, 0x39)) {
        U8(0x00411FE4, 0) = 0;
        if (U8(0x00411EF0, 0)) U8(0x00411F1C, 0) &= 0xFD;
        else U32(0x00411A84, 0) &= ~8u;
    } else {
        U8(0x00411FE4, 0) = 1;
        if (U8(0x00411EF0, 0)) U8(0x00411F1C, 0) |= 2;
        else U32(0x00411A84, 0) |= 8;
    }
    for (k = 0; k < 4; k++) U8(0x004AF109, k) = U8(p, 0x2C + k) != 0;
}
