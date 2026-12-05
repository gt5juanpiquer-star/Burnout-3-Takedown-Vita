// @difftest args=esi:idx4,eax:ptr ret=u32 calls=fn_0019C590:ecx,eax:u8 globales=D_0060EFDC:ptr*76,D_00649F2C:ptr campos=a1+0x0:=a1,a1+0x4:idx4,a1+0x8:idx4,a1+0xC:idx4 cases=3000 min=300
/* 0x0019C5F0 — objetivo siguiente del corredor k de la carrera o si ya se puede ir a por él: si
 * fn_0019C590(k, o) lo impide devuelve 0. Si no, con la ruta de k (tabla +0 de o: ruta [k], mínimo
 * [k + 6], avance [k + 10]) mira la casilla (id base de la ruta (+4, u16) + avance) en el mapa
 * D_00649F2C: su objetivo (D_0063E060, registros de 0x50) da el siguiente (+0x45); sin objetivo, el
 * de la ruta (+0x46). Devuelve ese objetivo si existe y su (int)+0x30 >= mínimo; si no, 0.
 * Convención: k en ESI, o en EAX; devuelve EAX. */
/* NOMBRE: (sin nombre) — objetivo siguiente del corredor k de la carrera o si ya se puede ir a por él: si * fn_0019C590(k, o) lo impide devuelve 0. Si no, con la ruta de k (tabla +0 de o: ruta [k], mínimo * [k + 6], avance [k + 10]) mira la casilla (id base de la r */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t D_00649F2C;

uint32_t fn_0019C5F0(uint32_t k, uint32_t o)
{
    XB_COV(849);
    XB_SIN_ENT("fn_0019C5F0"); /* SINENT */
    uint32_t t, e, p;
    int32_t min;
    uint8_t c, s;
    if (fn_0019C590((int32_t)k, o)) return 0;
    t = U32(o, 0);
    e = U32(t, k * 4) * 0x4C + 0x0060EFDCu;
    min = S32(t, k * 4 + 0x18);
    c = U8(U16(e, 4) + U32(t, k * 4 + 0x28), D_00649F2C);
    s = c != 0xFF ? U8(c * 0x50u + 0x0063E060u, 0x45) : U8(e, 0x46);
    if (s == 0xFF) return 0;
    p = s * 0x50u + 0x0063E060u;
    if (!p || x86_cvtt(F32(p, 0x30)) < min) return 0;
    return p;
}
