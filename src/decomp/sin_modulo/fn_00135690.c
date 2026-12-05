// @difftest args=eax:ptr,ebx:ptr ret=void calls=fn_00135A80:esi,fs0:pop globales=D_003ECC44:idx4,D_003ECC8C:ptr campos=a0+4:idx2,a1+0x39:idx2,a0+0x6810:idx2 zonas=16
/* 0x00135690 — aplica la configuración de sonido c al reproductor o: volumen de efectos
 * (byte con signo c+0x34 · D_003EC434 · D_003B1C28, o · D_0039BDEC sin +4) con fn_00135A80; volumen
 * de música m = c+0x35 · D_003EC434 (· D_003A59B8 con +4), guardado en +0x62D8 y +0x62E4, con
 * +0x68F8 = D_003ECCF8 · m y +0x6900 = D_003ECCFC · m; el modo estéreo (c+0x39) va a +0x6904 (0 con
 * él) y al bit 1 de +0x683C (con +0x6810) o al bit 3 de +0x63A4 (sin él). Por último copia el
 * registro D_003ECC40 (0x58 bytes, a un local) y, para sus n (+4) entradas de 24 bytes (+0x4C),
 * pone los 4 bits bajos de +0x14 al byte c[i]. Convención: o en EAX, c en EBX. */
/* NOMBRE: (sin nombre) — aplica la configuración de sonido c al reproductor o: volumen de efectos * (byte con signo c+0x34 · D_003EC434 · D_003B1C28, o · D_0039BDEC sin +4) con fn_00135A80; volumen * de música m = c+0x35 · D_003EC434 (· D_003A59B8 con +4), guardado */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern float D_003EC434, D_003B1C28, D_003A59B8, D_0039BDEC, D_003ECCF8, D_003ECCFC;
extern uint8_t D_003ECC40[];

void fn_00135690(uint32_t o, uint32_t c)
{
    XB_COV(510);
    XB_SIN_ENT("fn_00135690"); /* SINENT */
    float x, y;
    uint32_t r[0x16], k, p;
    int32_t n, i;
    uint8_t a;
    if (U8(o, 4)) {
        x = (float)S8(c, 0x34) * D_003EC434;
        fn_00135A80(o, x * D_003B1C28);
        y = (float)S8(c, 0x35) * D_003EC434;
        y = y * D_003A59B8;
    } else {
        x = (float)S8(c, 0x34) * D_003EC434;
        fn_00135A80(o, x * D_0039BDEC);
        y = (float)S8(c, 0x35) * D_003EC434;
    }
    F32(o, 0x68F8) = D_003ECCF8 * y;
    F32(o, 0x62D8) = y;
    F32(o, 0x62E4) = y;
    F32(o, 0x6900) = D_003ECCFC * y;
    a = U8(o, 0x6810);
    if (U8(c, 0x39)) {
        U8(o, 0x6904) = 0;
        if (a) U8(o, 0x683C) &= 0xFD;
        else U32(o, 0x63A4) &= 0xFFFFFFF7u;
    } else {
        U8(o, 0x6904) = 1;
        if (a) U8(o, 0x683C) |= 2;
        else U32(o, 0x63A4) |= 8;
    }
    for (k = 0; k < 0x16; k++) r[k] = U32(XA(D_003ECC40), k * 4);
    n = (int32_t)r[1];
    p = r[0x13] + 0x14;
    for (i = 0; i < n; i++, p += 0x18) U32(p, 0) = (U32(p, 0) & 0xFFFFFFF0u) | U8(c, i);
}
