// @difftest args=esi:ptr ret=void calls=fn_00153650:ebx|fn_001F5BD0|fn_001CDB20:s0:pop|fn_001CC480:eax|fn_001CE5B0:ebx|fn_001F5C00|fn_001CA1A0:eax,ebx|fn_0014D200:eax|fn_001465C0:eax|fn_001542C0:edi
/* 0x0013F510 — cierra la partida o: cierra el guardado del perfil D_004119B8 (fn_00153650), para el
 * audio de EA (fn_001F5BD0 … fn_001F5C00) mientras vacía los gestores de sonido D_0040BC14,
 * D_0040E4A4 y D_0040B6E8, devuelve al almacén D_0040BBC4 (fn_001CA1A0) los ficheros +0x3D28,
 * +0x3D2C, +0x34B8 y +0x34BC, apaga los subsistemas de +0x1150 (fn_0014D200), +0x1A90
 * (fn_001465C0) y +0x34C8 (fn_001542C0), y deja D_0040BC08 = 0, +4 = 0x18 y el byte +0x3D3D = 0.
 * Convención: o en ESI. */
/* NOMBRE: (sin nombre) — cierra la partida o: cierra el guardado del perfil D_004119B8 (fn_00153650), para el * audio de EA (fn_001F5BD0 … fn_001F5C00) mientras vacía los gestores de sonido D_0040BC14, * D_0040E4A4 y D_0040B6E8, devuelve al almacén D_0040BBC4 (fn_0 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint8_t D_004119B8[], D_0040BC14[], D_0040E4A4[], D_0040B6E8[], D_0040BBC4[];
extern uint32_t D_0040BC08;

static void soltar(uint32_t o, uint32_t off)
{
    if (!U32(o, off)) return;
    fn_001CA1A0(U32(o, off), XA(D_0040BBC4));
    U32(o, off) = 0;
}

void fn_0013F510(uint32_t o)
{
    XB_COV(521);
    XB_SIN_ENT("fn_0013F510"); /* SINENT */
    fn_00153650(XA(D_004119B8));
    fn_001F5BD0();
    fn_001CDB20(XA(D_0040BC14));
    fn_001CC480(XA(D_0040E4A4));
    fn_001CE5B0(XA(D_0040B6E8));
    fn_001F5C00();
    soltar(o, 0x3D28);
    soltar(o, 0x3D2C);
    fn_0014D200(o + 0x1150);
    fn_001465C0(o + 0x1A90);
    soltar(o, 0x34B8);
    soltar(o, 0x34BC);
    fn_001542C0(o + 0x34C8);
    D_0040BC08 = 0;
    U32(o, 4) = 0x18;
    U8(o, 0x3D3D) = 0;
}
