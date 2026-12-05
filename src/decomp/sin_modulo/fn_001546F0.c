// @difftest args=esi:ptr ret=u8 calls=fn_002435C5:s0,s1,s2,s3,s4|fn_001CA040:s0,s1,s2,s3:pop|fn_001C9D90:eax,s0,s1:pop campos=a0+0x614:idx12
/* 0x001546F0 — abre el siguiente fichero de la serie del perfil o: si su nombre no está hecho (bit 4
 * de +0x618) lo escribe en +0x58C (sprintf de D_003AF5F4 con D_003ECCA0, D_003ECCA4 y el número +0x614
 * con signo) y marca el bit; lo abre en el almacén D_0040BBC4 (fn_001CA040, 0x800 bytes) y guarda el
 * fichero en +0x5E4 (0 → devuelve 0); crea su lector con fn_001C9D90(D_0039D828, fichero, 0) en
 * +0x5E8, quita el bit 4 y avanza el número (módulo 10). Devuelve 1. Convención: o en ESI; devuelve
 * AL. */
/* NOMBRE: (sin nombre) — NEXT ident (FUN_001543B0); start/park the music -> 2 || `FUN_001543B0` builds the jingle path with the `"%s%s%d.awd"` format found at */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint8_t D_003AF5F4[], D_0040BBC4[], D_0039D828[];
extern uint32_t D_003ECCA0, D_003ECCA4;

uint8_t fn_001546F0(uint32_t o)
{
    XB_COV(652);
    XB_SIN_ENT("fn_001546F0"); /* SINENT */
    uint32_t f, q, fl;
    uint8_t c;
    if (!(U8(o, 0x618) & 0x10)) {
        fn_002435C5(o + 0x58C, XA(D_003AF5F4), D_003ECCA0, D_003ECCA4, (uint32_t)(int32_t)S8(o, 0x614));
        U32(o, 0x618) |= 0x10;
    }
    f = fn_001CA040(XA(D_0040BBC4), o + 0x58C, 0, 0x800);
    U32(o, 0x5E4) = f;
    if (!f) return 0;
    q = fn_001C9D90(XA(D_0039D828), f, 0);
    fl = U32(o, 0x618) & 0xFFFFFFEFu;
    c = U8(o, 0x614) + 1;
    U32(o, 0x5E8) = q;
    U32(o, 0x618) = fl;
    U8(o, 0x614) = c;
    if (c == 10) U8(o, 0x614) = 0;
    return 1;
}
