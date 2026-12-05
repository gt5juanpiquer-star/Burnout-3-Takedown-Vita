// @difftest args=ebx:ptr ret=void calls=fn_00155F40:esi|fn_001CEE40:esi|fn_001CECE0:eax|fn_001CE540:esi,edi|fn_00153410:eax campos=a0+0x54C:idx6
/* 0x00153650 — cierra la partida guardada del perfil o: quita el bit 0 de +0x564; sin tarjeta
 * (+0x538 == 0) solo reinicia la enumeración de +8 (fn_00155F40). Con tarjeta, si hay fichero abierto
 * (+0x53C) lo vacía, lo cierra y lo devuelve al almacén D_0040B6E8 (fn_001CEE40, fn_001CECE0,
 * fn_001CE540); si el estado +0x54C era 4 pasa a 5 y avisa (fn_00153410); y deja +0x544 = 6.
 * Convención: o en EBX. */
/* NOMBRE: (sin nombre) — case 0: FUN_00153310(); /* stop the music * / || | `FUN_00153310` stop (mode 4, case 0) | same call, same place | */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint8_t D_0040B6E8[];

void fn_00153650(uint32_t o)
{
    XB_COV(631);
    XB_SIN_ENT("fn_00153650"); /* SINENT */
    uint8_t c = U8(o, 0x564) & 0xFE, t = U8(o, 0x538);
    uint32_t f;
    U8(o, 0x564) = c;
    if (!t) {
        fn_00155F40(o + 8);
        return;
    }
    f = U32(o, 0x53C);
    if (f) {
        fn_001CEE40(f);
        fn_001CECE0(U32(o, 0x53C));
        fn_001CE540(XA(D_0040B6E8), U32(o, 0x53C));
        U32(o, 0x53C) = 0;
    }
    if (U32(o, 0x54C) == 4) {
        U32(o, 0x54C) = 5;
        fn_00153410(o);
    }
    U32(o, 0x544) = 6;
}
