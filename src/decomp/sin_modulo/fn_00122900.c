// @difftest args=esi:ptr ret=void calls=fn_00109640:s0:pop:u8 zonas=12
/* 0x00122900 — prepara el sólido del vehículo o: borra el byte +0x215 y +0x204, apunta +0x200 a la
 * tabla de rutas D_005A3E50 (que reinicia: 0 y sus dos búferes D_005A3E60 y D_005A5660), lo inicia
 * (fn_00109640) y fija los parámetros de sus 6 ruedas (+0x870 + 0xC0·k = D_003B1B74, +0x88C y +0x890
 * = D_003B1A4C, contador +0xCC8 + 4k = 0), los amortiguadores (+0xCA0/+0xCB0 = 0, +0xCA4..+0xCAC y
 * +0xCB4..+0xCBC = D_003A37C8, D_003B1B0C, D_003A6D74), borra los bytes +0x1160, +0x1168..+0x116A,
 * +0x238..+0x23A y el float +0x1164, pone +0x1352 = 1, +0x20C = 2 y +0x208 = o + 0x220, copia el
 * vec4 D_004A3BF0 a +0x1E0 y +0x1D0 y su xyz a +0x1C0 con +0x1CC = D_003B1A48.
 * Convención: o en ESI. */
/* NOMBRE: (sin nombre) — prepara el sólido del vehículo o: borra el byte +0x215 y +0x204, apunta +0x200 a la * tabla de rutas D_005A3E50 (que reinicia: 0 y sus dos búferes D_005A3E60 y D_005A5660), lo inicia * (fn_00109640) y fija los parámetros de sus 6 ruedas (+0 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t D_005A3E50, D_005A3E54, D_005A3E58;
extern uint8_t D_005A3E60[], D_005A5660[], D_004A3BF0[];
extern float D_003B1A4C, D_003B1B74, D_003B1B0C, D_003A37C8, D_003A6D74, D_003B1A48;

void fn_00122900(uint32_t o)
{
    XB_COV(435);
    XB_SIN_ENT("fn_00122900"); /* SINENT */
    float a, b, c, d, e;
    uint32_t k, t[4];
    U8(o, 0x215) = 0;
    U32(o, 0x204) = 0;
    U32(o, 0x200) = XA(&D_005A3E50);
    D_005A3E50 = 0;
    D_005A3E54 = XA(D_005A3E60);
    D_005A3E58 = XA(D_005A5660);
    fn_00109640(o);
    a = D_003B1A4C;
    b = D_003B1B74;
    for (k = 0; k < 6; k++) {
        F32(o, 0x88C + k * 0xC0) = a;
        F32(o, 0x890 + k * 0xC0) = a;
        if (k == 5) break;
        F32(o, 0x870 + k * 0xC0) = b;
        U32(o, 0xCC8 + k * 4) = 0;
    }
    c = D_003B1B0C;
    d = D_003A37C8;
    F32(o, 0xC30) = b;
    e = D_003A6D74;
    U32(o, 0xCDC) = 0;
    U8(o, 0x1169) = 0;
    U8(o, 0x116A) = 0;
    F32(o, 0xCA0) = 0.0f;
    F32(o, 0xCB0) = 0.0f;
    F32(o, 0x1164) = 0.0f;
    U8(o, 0x1168) = 0;
    F32(o, 0xCAC) = e;
    F32(o, 0xCA8) = c;
    F32(o, 0xCA4) = d;
    F32(o, 0xCBC) = e;
    F32(o, 0xCB8) = c;
    F32(o, 0xCB4) = d;
    U8(o, 0x1352) = 1;
    U8(o, 0x1160) = 0;
    U8(o, 0x238) = 0;
    U8(o, 0x239) = 0;
    U8(o, 0x23A) = 0;
    U8(o, 0x20C) = 2;
    U32(o, 0x208) = o + 0x220;
    for (k = 0; k < 4; k++) t[k] = U32(XA(D_004A3BF0), k * 4);
    for (k = 0; k < 4; k++) U32(o, 0x1E0 + k * 4) = t[k];
    for (k = 0; k < 4; k++) t[k] = U32(XA(D_004A3BF0), k * 4);
    for (k = 0; k < 4; k++) U32(o, 0x1D0 + k * 4) = t[k];
    U32(o, 0x1C0) = U32(XA(D_004A3BF0), 0);
    U32(o, 0x1C4) = U32(XA(D_004A3BF0), 4);
    U32(o, 0x1C8) = U32(XA(D_004A3BF0), 8);
    F32(o, 0x1CC) = D_003B1A48;
}
