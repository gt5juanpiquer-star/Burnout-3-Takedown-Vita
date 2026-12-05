// @difftest args=esi:ptr,s0:ptr ret=u8 campos=a0+0xC:ptr,a0+0x6EA:idx8,a0+0x4D79:s8 globales=D_004A2144:u32,D_005A3B10:u32 calls=fn_001B89F0:ecx,edi:ret7 cases=3000
/* 0x001023A0 — siguiente turno de salida en la parrilla online: t = (D_004A2144, 0 si es 0xFFFF)
 * − D_005A3B10 en 16 bits (0 si da 0xFFFF). Con +0x6F8 bit 0 no hay turno (0). Si quedan
 * reintentos (+0x4D79 > 0) gasta uno y el turno es t. Si no, con n = +0x6EA y mi hueco h (el
 * modo de fn_001B89F0 sobre D_00572D30; si es 5, el primer hueco libre de los n de +0xC → +8):
 * el turno es t si t mod n = h, o el siguiente t' ≡ h (mod n) no mayor que t, si es positivo y
 * mayor que el último (+0x6EC). Escribe el turno en *out (−1 si no hay) y en +0x6EC; devuelve si
 * hay. Convención: objeto en ESI, out en la pila (ret 4); AL. */
/* NOMBRE: (sin nombre) — siguiente turno de salida en la parrilla online: t = (D_004A2144, 0 si es 0xFFFF) * − D_005A3B10 en 16 bits (0 si da 0xFFFF). Con +0x6F8 bit 0 no hay turno (0). Si quedan * reintentos (+0x4D79 > 0) gasta uno y el turno es t. Si no, con n =  */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint8_t fn_001023A0(uint32_t o, uint32_t out)
{
    XB_COV(327);
    XB_SIN_ENT("fn_001023A0"); /* SINENT */
    uint32_t d, t, h, modo;
    int32_t n, i, libre = -1, r, s;
    int8_t k;
    U32(out, 0) = 0xFFFFFFFFu;
    modo = (uint32_t)fn_001B89F0(0x00572D30u, U32(o, 8));
    d = U32(o, 0xC);
    n = S32(d, 0x28);
    for (i = 0; i < n; i++)
        if (!U32(d, 8 + i * 4)) { libre = i; break; }
    t = U32(0x004A2144, 0);
    if ((uint16_t)t == 0xFFFF) t = 0;
    t -= U32(0x005A3B10, 0);
    if ((uint16_t)t == 0xFFFF) t = 0;
    t = (uint16_t)t;
    if (U8(o, 0x6F8) & 1) return 0;
    k = S8(o, 0x4D79);
    if (k > 0) {
        U8(o, 0x4D79) = (uint8_t)(k - 1);
        U32(o, 0x6EC) = t;
        U32(out, 0) = t;
        return 1;
    }
    s = S16(o, 0x6EA);
    r = (int32_t)t % s;
    h = (modo == 5) ? (uint32_t)libre : modo;
    if ((uint32_t)r == h) {
        U32(o, 0x6EC) = t;
        U32(out, 0) = t;
        return 1;
    }
    i = (int32_t)(h - (uint32_t)r + t);
    if (i > (int32_t)t) i -= s;
    if (i < 0 || i <= S32(o, 0x6EC)) return 0;
    U32(o, 0x6EC) = (uint32_t)i;
    U32(out, 0) = (uint32_t)i;
    return 1;
}
