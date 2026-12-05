// @difftest args=esi:vobj ret=void virtuales=t1 campos=a0+0x8:idx8,a0+0x10:idx16 minv=40 cases=3000 min=200
/* 0x001AF490 — actualiza los n (+8) sonidos activos del gestor o: prepara el cursor de su búfer
 * (+0xE520..+0xE52C desde la cabecera de +0xE530) y, para cada ranura activa (byte +0x3E de las
 * entradas de 0x20 desde +0xC20, como mucho +0x10), llama al método 2 con la entrada y al método 3
 * con su canal (+0x34); si este devuelve 0 la ranura se apaga y n baja. Convención: o en ESI;
 * métodos thiscall de o. */
/* NOMBRE: (sin nombre) — actualiza los n (+8) sonidos activos del gestor o: prepara el cursor de su búfer * (+0xE520..+0xE52C desde la cabecera de +0xE530) y, para cada ranura activa (byte +0x3E de las * entradas de 0x20 desde +0xC20, como mucho +0x10), llama al mé */
#include "decomp/decomp.h"

typedef uint32_t (*m1)(uint32_t self, uint32_t a);

void fn_001AF490(uint32_t o)
{
    XB_COV(974);
    XB_SIN_ENT("fn_001AF490"); /* SINENT */
    uint32_t c = o + 0xE530, p;
    int32_t n, i, cuenta = 0;
    U32(o, 0xE524) = c + 0x14;
    U32(o, 0xE520) = U32(o, 0xE534);
    U32(o, 0xE528) = U32(c, 0xC);
    U32(o, 0xE52C) = U32(c, 0x10) + c;
    n = S32(o, 8);
    if (n <= 0) return;
    for (i = 0, p = o + 0xC3E; ; i++, p += 0x20) {
        if (i >= S32(o, 0x10)) return;
        if (U8(p, 0)) {
            XFNV(m1, U32(U32(o, 0), (2) * 4))(o, p - 0x1E);
            if (!(uint8_t)XFNV(m1, U32(U32(o, 0), (3) * 4))(o, U32(p, -0xA))) {
                U8(p, 0) = 0;
                U32(o, 8) -= 1;
            }
            cuenta++;
        }
        if (!(cuenta < n)) return;
    }
}
