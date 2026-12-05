// @difftest args=esi:ptr ret=void calls=fn_00109640:s0:pop:u8
/* 0x00106C70 — inicializa un objeto de la escena en modo 7 (como fn_0011A340): estado base
 * (+0x215 = 0, +0x204 = 0, lista de rutas D_005A3E50 y sus búferes, fn_00109640), matriz inicial
 * D_003F84E0 (tres filas) y posición D_004A2330 en +0x220..+0x250, borra +0x260..+0x2B0 (salvo
 * +0x2BA = 3) y la tabla +0x2C0 (0x210 bytes), cuyos cinco punteros apuntan a sus propios trozos
 * (+0x1C, +0x40, +0x100, +0x180, +0x1A4). Convención: objeto en ESI. */
/* NOMBRE: (sin nombre) — panel is a **class-7 rigid body**: constructor `FUN_001068A0` @0x001068DA sets || `FUN_001068A0` is a defaults-only pool ctor and seeds nothing. The mass, */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00106C70(uint32_t o)
{
    XB_COV(343);
    XB_SIN_ENT("fn_00106C70"); /* SINENT */
    uint32_t t = o + 0x2C0;
    int k;
    U8(o, 0x215) = 0;
    U32(o, 0x204) = 0;
    U32(o, 0x200) = 0x005A3E50;
    U32(0x005A3E50, 0) = 0;
    U32(0x005A3E54, 0) = 0x005A3E60;
    U32(0x005A3E58, 0) = 0x005A5660;
    fn_00109640(o);
    U8(o, 0x215) = 7;
    for (k = 0; k < 0x30; k += 4) U32(o, 0x220 + k) = U32(0x003F84E0, k);
    for (k = 0; k < 0x10; k += 4) U32(o, 0x250 + k) = U32(0x004A2330, k);
    U32(o, 0x2B0) = 0;
    U16(o, 0x2B8) = 0;
    U8(o, 0x2BB) = 0;
    U8(o, 0x2BA) = 3;
    for (k = 0; k < 0x10; k += 4) F32(o, 0x260 + k) = 0.0f;
    F32(o, 0x2B4) = 0.0f;
    for (k = 0; k < 0x40; k += 4) U32(o, 0x270 + k) = 0;
    for (k = 0; k < 0x84 * 4; k += 4) U32(t, k) = 0;
    U32(t, 4) = t + 0x40;
    U32(t, 0) = t + 0x1C;
    U32(t, 8) = t + 0x100;
    U32(t, 0xC) = t + 0x180;
    U32(t, 0x10) = t + 0x1A4;
}
