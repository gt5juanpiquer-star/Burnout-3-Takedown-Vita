// @difftest args=esi:ptr ret=void campos=a0+0xC:=a0,a0+0x28:k1,a0+0x4B0:idx2,a0+0x5D4:idx2,a0+0x5D5:idx2,a0+0xC08:idx4,a0+0xC1C:idx4,a0+0xC30:idx4,a0+0xC44:idx4 globales=D_005A3B10:idxm2,D_004A2144:idxm2 calls=fn_001B89F0:ecx,edi:ret2 cases=1500 min=300
/* 0x00100D50 — avisos de la cámara c al paso de los vehículos: si c está activa (+0x4B0), calcula
 * el periodo (60 si hay objetivo en +0x6F4 sin bloqueo y D_005A3B10 ≠ −1; si no, 10) y, cuando el
 * contador D_004A2144 cae en la ranura de +8 (fn_001B89F0 de la lista 0x00572D30), arma el aviso de
 * +0xC08 (código 0xD). Consume los avisos pendientes de +0xC1C (reenviando el de +0xC30, código 0xE)
 * y de +0xC44 (que fija el desvanecido +0x5D8). Convención: c en ESI. */
/* NOMBRE: (sin nombre) — avisos de la cámara c al paso de los vehículos: si c está activa (+0x4B0), calcula * el periodo (60 si hay objetivo en +0x6F4 sin bloqueo y D_005A3B10 ≠ −1; si no, 10) y, cuando el * contador D_004A2144 cae en la ranura de +8 (fn_001B89F0 d */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static uint16_t cuenta(uint32_t v)
{
    return (uint16_t)v == 0xFFFF ? 0 : (uint16_t)v;
}

void fn_00100D50(uint32_t c)
{
    XB_COV(313);
    XB_SIN_ENT("fn_00100D50"); /* SINENT */
    int32_t per, ranura;
    uint32_t cnt;
    uint8_t al;
    float t;
    if (!U8(c, 0x4B0)) return;
    per = 0xA;
    if (U8(c, 0x5D4) && !U8(c, 0x5D5) && U32(c, 0x6F4) && S32(0x005A3B10u, 0) != -1) per = 0x3C;
    cnt = cuenta(U32(0x004A2144u, 0));
    ranura = fn_001B89F0(0x00572D30u, U32(c, 8));
    if ((int32_t)cnt % (S32(U32(c, 0xC), 0x28) * per) == ranura * per && !(U8(c, 0xC08) & 1)) {
        al = U8(c, 0xC08);
        F32(c, 0xC18) = F32(0x004AE5C0u, 0);
        if (al & 2) U8(c, 0xC08) = al & 0xFD;
        al = U8(c, 0xC08) | 1;
        U8(c, 0xC0B) = 0xD;
        U16(c, 0xC14) = cuenta(U32(0x004A2144u, 0));
        U8(c, 0xC08) = al;
    }
    cnt = U32(0x004A2144u, 0);
    al = U8(c, 0xC1C);
    if (al & 1) {
        t = F32(c, 0xC2C);
        U8(c, 0xC1C) = al & 0xFE;
        U16(c, 0x4D84) = cuenta(cnt);
        F32(c, 0x4D7C) = F32(0x004AE5C0u, 0);
        al = U8(c, 0xC30);
        if (!(al & 1)) {
            F32(c, 0xC40) = t;
            if (al & 2) U8(c, 0xC30) = al & 0xFD;
            al = U8(c, 0xC30) | 1;
            U8(c, 0xC33) = 0xE;
            U16(c, 0xC3C) = cuenta(cnt);
            U8(c, 0xC30) = al;
        }
    }
    al = U8(c, 0xC44);
    if (al & 1) {
        t = F32(c, 0xC54);
        U8(c, 0xC44) = al & 0xFE;
        U16(c, 0x4D84) = cuenta(cnt);
        F32(c, 0x4D7C) = F32(0x004AE5C0u, 0);
        F32(c, 0x5D8) = (F32(0x004AE5C0u, 0) - t) * F32(0x003B1A8Cu, 0);
    }
}
