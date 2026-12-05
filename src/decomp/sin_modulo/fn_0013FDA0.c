// @difftest args=ecx:ptr,s0:idx4 ret=u8 calls=fn_000173D0:eax:u8 globales=D_0073A540:u32,D_0073A544:u32,D_0040BC10:ptr
/* 0x0013FDA0 — arranca el marcador o para el jugador j: pone a cero el vec3 +0x3C de su panel (+8)
 * y marca su bit 1 de +0x6C, borra +4; en partida en red (clave D_0073A540/D_0073A544 no nula) enlaza
 * el perfil D_004CFEE0 + 0xC50·j (+0x10) y el equipo del jugador (byte con signo de D_0073BF3C +
 * 0x27E0·j, +0x14); borra el byte +0xC; el panel global D_0040BC10 queda visible (+0x68 = 1,
 * D_003B1A4C) salvo en el modo fn_000173D0(D_004A7560) (0) y con el bit 5 de +0x70; borra +0x18.
 * Devuelve 1. Convención: o en ECX, j en la pila (ret 4); devuelve AL. */
/* NOMBRE: (sin nombre) — arranca el marcador o para el jugador j: pone a cero el vec3 +0x3C de su panel (+8) * y marca su bit 1 de +0x6C, borra +4; en partida en red (clave D_0073A540/D_0073A544 no nula) enlaza * el perfil D_004CFEE0 + 0xC50·j (+0x10) y el equipo d */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t D_0073A540, D_0073A544, D_0040BC10;
extern uint8_t D_004CFEE0[], D_0073BF3C[], D_004A7560[];
extern float D_003B1A4C;

uint8_t fn_0013FDA0(uint32_t o, uint32_t j)
{
    XB_COV(526);
    XB_SIN_ENT("fn_0013FDA0"); /* SINENT */
    uint32_t p = U32(o, 8) + 0x3C;
    F32(p, 0) = 0.0f;
    F32(p, 4) = 0.0f;
    F32(p, 8) = 0.0f;
    U32(U32(o, 8), 0x6C) |= 2;
    F32(o, 4) = 0.0f;
    if (D_0073A540 | D_0073A544) {
        U32(o, 0x10) = j * 0xC50 + XA(D_004CFEE0);
        S32(o, 0x14) = S8(XA(D_0073BF3C), j * 0x27E0);
    }
    U8(o, 0xC) = 0;
    if (!fn_000173D0(XA(D_004A7560))) F32(D_0040BC10, 0x68) = D_003B1A4C;
    else F32(D_0040BC10, 0x68) = 0.0f;
    U32(D_0040BC10, 0x70) |= 0x20;
    F32(o, 0x18) = 0.0f;
    return 1;
}
