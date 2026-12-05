// @difftest args=edi:ptr,s0:u8,s1:f32 ret=void calls=fn_0019C2D0:s0,s1:pop|fn_0019C5F0:esi,eax:ptr|fn_0019C670:eax,s0,s1:pop:u8|fn_0019C840:eax,ecx:u8|fn_0019C750:s0,ebx,ecx:pop globales=D_0063E060:u32*5120,D_0060EFE0:idx32,D_00649F2C:ptr cases=3000 min=300
/* 0x0019BC30 — máquina de estados del corredor s (byte +0x14: 0, 1 o 2), una vez por fotograma con
 * el tiempo t y un byte c. Estado 0: libera los objetivos +0x10/+0x11 (si activos, 2 → 1 con
 * tiempo D_003B1A80), actualiza k = 2 y 3 con fn_0019C750 y decide, con los tiempos de espera
 * (+4, +8), si pasa al estado 1 o 2 (guarda el objetivo en +0x17, tiempo en +0xC). Estados 1 y 2:
 * actualizan los huecos con fn_0019C2D0, sueltan +0x12/+0x13 y, si se han superado los objetivos
 * (fn_0019C840) y el tiempo desde +0xC supera el umbral, vuelven al estado 0.
 * Convención: s en EDI (oculto), c y t en la pila (stdcall, ret 8). */
/* NOMBRE: (sin nombre) — máquina de estados del corredor s (byte +0x14: 0, 1 o 2), una vez por fotograma con * el tiempo t y un byte c. Estado 0: libera los objetivos +0x10/+0x11 (si activos, 2 → 1 con * tiempo D_003B1A80), actualiza k = 2 y 3 con fn_0019C750 y dec */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t D_003B1A80;
extern uint32_t D_003B1A58;
extern uint32_t D_003A6D84;
extern uint32_t D_003A5954;
extern uint32_t D_003B1B4C;
extern uint32_t D_00649F2C;

#define TR(k) (0x0063E060u + (uint32_t)(k) * 0x50)

static uint8_t casilla(uint32_t ebx, uint32_t e, int j)
{
    uint32_t tr = U32(e, j * 4);
    return U8(ebx, (uint32_t)U16(0x0060EFE0u, tr * 0x4Cu) + U32(e, 0x18 + j * 4));
}

/* 1 si no hay objetivo o su avance supera el límite del hueco j */
static int pasa(uint32_t e, uint32_t ebx, int j)
{
    uint8_t al = casilla(ebx, e, j);
    if (al == 0xFF) return 1;
    return x86_cvtt(F32(TR(al), 0x30)) > S32(e, 0x28 + j * 4);
}

static int recorre(uint32_t e, uint32_t ebx, uint32_t s)
{
    int32_t n = S32(e, 0x54), i;
    if (U8(s, 0x1C) == 0) n++;
    for (i = 0; i < n; i++) {
        uint32_t tr, pos, lim;
        uint8_t al;
        if (i == 1 && U8(s, 0x1C) == 0) continue;
        tr = U32(e, i * 4);
        pos = (i > 3) ? 0 : U32(e, i * 4 + 0x28) + 1;
        lim = U32(e, i * 4 + 0x38);
        al = U8(ebx, (uint32_t)U16(0x0060EFE0u, tr * 0x4Cu) + pos);
        if (al == 0xFF) continue;
        if (x86_cvtt(F32(TR(al), 0x30)) <= (int32_t)lim) return 0;
    }
    return 1;
}

static void suelta(uint32_t e)
{
    if (U8(e, 0x46) == 2) {
        U8(e, 0x46) = 1;
        U32(e, 0x10) = D_003B1A80;
    }
}

void fn_0019BC30(uint32_t s, uint8_t c, float t)
{
    XB_COV(846);
    XB_SIN_ENT("fn_0019BC30"); /* SINENT */
    uint32_t e, p, ebp, ebx;
    uint8_t al, bl;
    float x0, x1, x2;
    int ok;

    switch (U8(s, 0x14)) {
    case 0:
        al = U8(s, 0x10);
        if (al != 0xFF) {
            suelta(TR(al));
            U8(s, 0x10) = 0xFF;
        }
        if (U8(s, 0x1C) != 0) {
            al = U8(s, 0x11);
            if (al != 0xFF) {
                suelta(TR(al));
                U8(s, 0x11) = 0xFF;
            }
        }
        fn_0019C750(s, 2, c);
        fn_0019C750(s, 3, c);
        bl = U8(s, 0x15);
        x1 = t;
        x2 = F32(XA(&D_003A6D84), 0);
        if (bl != 0xFF) {
            e = TR(bl);
            if (x2 > F32(e, 0x2C)) {
                if (U8(s, 0x19) == 0) {
                    F32(s, 4) = x1;
                    U8(s, 0x19) = 1;
                } else {
                    x0 = x1 - F32(s, 4);
                    if (x0 > F32(XA(&D_003A5954), 0)) {
                        U8(s, 0x17) = bl;
                        U8(s, 0x15) = 0xFF;
                        U8(s, 0x19) = 0;
                        U8(s, 0x1B) = 1;
                        U8(s, 0x14) = 1;
                        F32(s, 0xC) = x1;
                        return;
                    }
                }
            }
            if ((uint8_t)fn_0019C840(0, s)) {
                U8(s, 0x17) = bl;
                U8(s, 0x15) = 0xFF;
                U8(s, 0x19) = 0;
                U8(s, 0x14) = 1;
                U8(s, 0x1B) = 1;
                F32(s, 0xC) = x1;
                return;
            }
        }
        al = U8(s, 0x16);
        if (al == 0xFF) return;
        e = TR(al);
        if (!(x2 > F32(e, 0x2C))) return;
        if (U8(s, 0x1A) == 0) {
            F32(s, 8) = x1;
            U8(s, 0x1A) = 1;
        } else {
            x0 = x1 - F32(s, 8);
            if (x0 > F32(XA(&D_003B1B4C), 0)) goto fin0;
        }
        if (!(uint8_t)fn_0019C840(0, s)) return;
        ebp = U32(s, 0);
        ebx = U32(XA(&D_00649F2C), 0);
        if (!pasa(ebp, ebx, 2)) return;
        if (!recorre(ebp, U32(XA(&D_00649F2C), 0), s)) return;
    fin0:
        U8(s, 0x17) = U8(s, 0x16);
        U8(s, 0x16) = 0xFF;
        U8(s, 0x1A) = 0;
        U8(s, 0x14) = 2;
        U8(s, 0x1B) = 1;
        F32(s, 0xC) = x1;
        return;

    case 1:
        fn_0019C2D0(s, 0);
        fn_0019C2D0(s, 1);
        al = U8(s, 0x12);
        if (al != 0xFF) {
            suelta(TR(al));
            U8(s, 0x12) = 0xFF;
        }
        ebp = U32(s, 0);
        ebx = U32(XA(&D_00649F2C), 0);
        x0 = t - F32(s, 0xC);
        if (pasa(ebp, ebx, 0)) {
            if (U8(s, 0x1C) == 0) c = 0;
            else c = pasa(ebp, ebx, 1) ? 0 : 1;
        } else {
            c = 1;
        }
        p = fn_0019C5F0(2, s);
        if (p && (U8(p, 0x4B) & 4)) ok = 0;
        else if (!pasa(ebp, ebx, 2)) ok = 0;
        else ok = recorre(ebp, ebx, s);
        if (!(x0 > F32(XA(&D_003B1A58), 0)) || c == 0) {
            if (!ok) return;
        }
        if (!(uint8_t)fn_0019C840(0xFFFFFFFFu, s)) {
            fn_0019C2D0(s, 2);
            return;
        }
        U8(s, 0x17) = 0xFF;
        U8(s, 0x1B) = 0;
        U8(s, 0x14) = 0;
        return;

    case 2:
        if (U8(s, 0x18) == 0xFF) {
            p = fn_0019C5F0(0, s);
            if (p && (U8(p, 0x4B) & 4))
                U8(s, 0x18) = fn_0019C670(s, 0, c);
        }
        if (U8(s, 0x18) != 0xFF) {
            al = U8(s, 0x16);
            e = (al == 0xFF) ? 0 : TR(al);
            if (U8(e, 0x4B) & 4) {
                if (U8(e, 0x4C) != 0) {
                    U8(s, 0x18) = 0xFF;
                } else {
                    U8(e, 0x46) = 1;
                    U32(e, 0x10) = D_003B1A80;
                }
            }
        }
        fn_0019C2D0(s, 0);
        fn_0019C2D0(s, 1);
        fn_0019C2D0(s, 2);
        al = U8(s, 0x13);
        if (al != 0xFF) {
            suelta(TR(al));
            U8(s, 0x13) = 0xFF;
        }
        ebp = U32(s, 0);
        ebx = U32(XA(&D_00649F2C), 0);
        x0 = t - F32(s, 0xC);
        if (pasa(ebp, ebx, 0)) {
            if (U8(s, 0x1C) == 0) c = 0;
            else c = pasa(ebp, ebx, 1) ? 0 : 1;
        } else {
            c = 1;
        }
        p = fn_0019C5F0(3, s);
        if (p && (U8(p, 0x4B) & 4)) ok = 0;
        else if (!pasa(ebp, ebx, 3)) ok = 0;
        else ok = recorre(ebp, ebx, s);
        if (!(x0 > F32(XA(&D_003B1A58), 0)) || c == 0) {
            if (!ok) return;
        }
        if (!(uint8_t)fn_0019C840(0xFFFFFFFFu, s)) {
            fn_0019C2D0(s, 2);
            return;
        }
        U8(s, 0x18) = 0xFF;
        U8(s, 0x17) = 0xFF;
        U8(s, 0x1B) = 0;
        U8(s, 0x14) = 0;
        return;

    default:
        return;
    }
}
