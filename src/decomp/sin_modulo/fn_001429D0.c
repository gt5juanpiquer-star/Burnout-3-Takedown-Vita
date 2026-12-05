// @difftest args=eax:ptr ret=void calls=fn_00142CD0:s0:pop|fn_00142E40:esi|fn_00142C50:edi|fn_00143010:s0:pop|fn_001431B0:eax|fn_001FB490:s0,s1|fn_001FB4D0:s0,s1 globales=D_0073A570:idx3,D_0073BE7A:idx2,D_0073E65A:idx2,D_0040FF88:u32,D_0040FF8C:u32 campos=a0+4:idx3,a0+0:ptr,a0+0x4C:idx2,a0+0x18:idx2,a0+0x28:idx3,a0+0x2C:idx3
/* 0x001429D0 — paso del sonido de motor o (mientras +4 cuente hacia atrás; si ya es 0, suelta la voz
 * de ambiente +0x18 y las del motor y termina): cuenta las ruedas en el aire del coche (+0 → bytes
 * +0x8D3 + 0xC0·k, 4 ruedas), sube o baja el nivel +0x20 en D_003A6D7C / D_003A6D74 según sean más de
 * 2 y lo recorta a [0, D_003B1A4C]; si todas tocan el suelo y algún jugador tiene el aviso
 * (D_0073BE7A + 0x27E0·j), cuenta +0x38 y arranca (fn_00142CD0) o actualiza (fn_00142E40) el motor; si
 * no, borra +0x38 y lo suelta (fn_00142C50). Arranca o actualiza el ambiente (fn_00143010 /
 * fn_001431B0) y lleva dos contadores de variación (+0x28 → al acabar, +0x2C = 30 + aleatorio % 30, y
 * +0x2C → +0x28, con el generador D_0040FF88/D_0040FF8C). Convención: o en EAX. */
/* NOMBRE: (sin nombre) — paso del sonido de motor o (mientras +4 cuente hacia atrás; si ya es 0, suelta la voz * de ambiente +0x18 y las del motor y termina): cuenta las ruedas en el aire del coche (+0 → bytes * +0x8D3 + 0xC0·k, 4 ruedas), sube o baja el nivel +0x2 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern float D_003A6D7C, D_003A6D74, D_003B1A4C;
extern int32_t D_0073A570;
extern uint8_t D_0073BE7A[];
extern uint32_t D_0040FF88, D_0040FF8C;

static uint32_t sorteo(void)
{
    uint32_t x = (D_0040FF88 << 16) + (uint32_t)((int32_t)D_0040FF88 >> 16), y = D_0040FF8C;
    x += y;
    y += x;
    D_0040FF8C = y;
    D_0040FF88 = x;
    return x % 0x1E + 0x1E;
}

void fn_001429D0(uint32_t o)
{
    XB_COV(546);
    XB_SIN_ENT("fn_001429D0"); /* SINENT */
    uint32_t c, v, n, k;
    int32_t j;
    uint8_t d = 0, b;
    float x;
    if (!U32(o, 4)) {
        v = U32(o, 0x18);
        if (v) {
            fn_001FB490(U32(v, 0xC), 0);
            fn_001FB4D0(U32(v, 0xC), 0);
            b = U8(v, 0x37);
            U8(v, 0x34) = 0;
            F32(v, 0x30) = 0.0f;
            U8(v, 0x37) = b & 1;
            U32(o, 0x18) = 0;
            U32(o, 0x1C) = 0;
        }
        U32(o, 4) = 0;
        fn_00142C50(o);
        return;
    }
    U32(o, 4) = U32(o, 4) - 1;
    c = U32(o, 0);
    n = 0;
    for (k = 0; k < 4; k++)
        if (U8(c, 0x8D3 + k * 0xC0)) n++;
    if ((int32_t)n > 2) x = F32(o, 0x20) + D_003A6D7C;
    else x = F32(o, 0x20) - D_003A6D74;
    F32(o, 0x20) = x;
    x = F32(o, 0x20);
    x = x > 0.0f ? x : 0.0f;
    x = x < D_003B1A4C ? x : D_003B1A4C;
    F32(o, 0x20) = x;
    for (j = 0; j < D_0073A570; j++) d = (d || U8(XA(D_0073BE7A), (uint32_t)j * 0x27E0)) ? 1 : 0;
    if (!n && d) {
        U32(o, 0x38) = U32(o, 0x38) + 1;
        if (!U32(o, 0x4C)) fn_00142CD0(o);
        else fn_00142E40(o);
    } else {
        U32(o, 0x38) = 0;
        fn_00142C50(o);
    }
    if (!U32(o, 0x18)) fn_00143010(o);
    else fn_001431B0(o);
    if (U32(o, 0x28)) {
        U32(o, 0x28) = U32(o, 0x28) - 1;
        if (!U32(o, 0x28)) U32(o, 0x2C) = sorteo();
    }
    if (U32(o, 0x2C)) {
        U32(o, 0x2C) = U32(o, 0x2C) - 1;
        if (!U32(o, 0x2C)) U32(o, 0x28) = sorteo();
    }
}
