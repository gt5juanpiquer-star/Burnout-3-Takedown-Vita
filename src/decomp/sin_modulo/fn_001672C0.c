// @difftest args=ebx:ptr ret=void calls=fn_00167FD0:esi,edi|fn_00168020:esi,s0:pop|fn_00168150:eax:f32 campos=a0+8:idx4,a0+4:idx6,a0+0xC:idx2
/* 0x001672C0 — actualiza el tramo de una curva s: en el modo 3 (+8) para el canal 0xD del dueño
 * (+0x10; fn_00167FD0 si su bit 13 de +0xC20 está puesto), marca +0xC19 y lo relanza
 * (fn_00168020(dueño, 0xD)). En otro modo, sin activar (+0xC) toma el primer valor de la tabla
 * (+0, x en +0x14, tramo −1); activo, toma x del dueño (fn_00168150 en el modo 0, +0xC28 si no) y
 * busca el último de los +4 puntos (de 0x20 bytes, bit 31 de +0x14 puesto) cuyo valor quede por
 * debajo de x (comiss); en los dos casos marca +0x1C. Convención: s en EBX. */
/* NOMBRE: (sin nombre) — actualiza el tramo de una curva s: en el modo 3 (+8) para el canal 0xD del dueño * (+0x10; fn_00167FD0 si su bit 13 de +0xC20 está puesto), marca +0xC19 y lo relanza * (fn_00168020(dueño, 0xD)). En otro modo, sin activar (+0xC) toma el prim */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001672C0(uint32_t s)
{
    XB_COV(722);
    XB_SIN_ENT("fn_001672C0"); /* SINENT */
    uint32_t e = U32(s, 8), d, p;
    int32_t i;
    if (e == 3) {
        d = U32(s, 0x10);
        if (U32(d, 0xC20) & 0x2000) fn_00167FD0(d, 0xD);
        U8(U32(s, 0x10), 0xC19) = 1;
        fn_00168020(U32(s, 0x10), 0xD);
        return;
    }
    if (!U8(s, 0xC)) {
        p = U32(s, 0);
        U32(s, 0x18) = 0xFFFFFFFFu;
        U32(s, 0x14) = U32(p, 0);
        U8(s, 0x1C) = 1;
        return;
    }
    if (!e) F32(s, 0x14) = fn_00168150(U32(s, 0x10));
    else U32(s, 0x14) = U32(U32(s, 0x10), 0xC28);
    i = 0;
    if (S32(s, 4) > 0) {
        p = U32(s, 0);
        do {
            if ((U32(p, 0x14) & 0x80000000u) != 0x80000000u) break;
            if (F32(p, 0) >= F32(s, 0x14)) break;
            i++;
            p += 0x20;
        } while (i < S32(s, 4));
    }
    S32(s, 0x18) = i - 1;
    U8(s, 0x1C) = 1;
}
