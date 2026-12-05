// @difftest args=eax:ptr ret=void calls=fn_00100D50:esi|fn_001014F0::u16|fn_00100FB0:ecx,eax|fn_00101300:ebx,edx|fn_00100120:eax,ecx:u8|fn_00101B90:eax,ecx|fn_00101480:eax,ebx|fn_00101DB0:s0:pop|fn_000FC260:eax,ecx,edx mascara=fn_00100FB0.1:0xFFFF,fn_00101300.1:0xFFFF,fn_00100120.1:0xFFFF,fn_000FC260.1:0xFFFF globales=D_004A2144:u32,D_005A3B10:idxm2,D_003EC188:u32 campos=a0+0x5D4:idx2,a0+0x5D5:idx2,a0+0x6F4:idx2,a0+0x5DC:idxm2,a0+0x4D84:u16,a0+0x4D8C:idx2,a0+0x4D88:idx64,a0+0x6F0:=a0+0x100 zonas=16 cases=4000
/* 0x00102090 — paso de red del jugador o: apunta el reloj de red (D_004A2144, 0xFFFF → 0) en +0x10 y
 * lo procesa (fn_00100D50). Si está conectado (+0x5D4), no en pausa (+0x5D5), con sesión (+0x6F4) y la
 * partida en marcha (D_005A3B10 ≠ −1): calcula el retraso del paquete ((u16)(fn_001014F0() − +0x5E0) −
 * D_003EC188; 0xFFFF → 0), actualiza (fn_00100FB0) y, si hay entrada para ese retraso (fn_00101300),
 * la aplica (fn_00101B90, salvo si el filtro +0x5DC la rechaza con fn_00100120) y la libera
 * (fn_00101480); luego fn_00101DB0(o). Con marca de latencia (+0x4D84) mide el tiempo pasado
 * (fn_000FC260): más de 180 → entra en espera (+0x4D8C, guarda y fija a 2 el +0x179C del estado
 * +0x6F0) o cuenta tics (+0x4D88: a los 30 quita +0x18F8, a los 60 vuelve a 0); si no, sale de la
 * espera restaurando +0x179C. Convención: o en EAX. */
/* NOMBRE: (sin nombre) — paso de red del jugador o: apunta el reloj de red (D_004A2144, 0xFFFF → 0) en +0x10 y * lo procesa (fn_00100D50). Si está conectado (+0x5D4), no en pausa (+0x5D5), con sesión (+0x6F4) y la * partida en marcha (D_005A3B10 ≠ −1): calcula el r */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t D_004A2144, D_003EC188;
extern int32_t D_005A3B10;

void fn_00102090(uint32_t o)
{
    XB_COV(326);
    XB_SIN_ENT("fn_00102090"); /* SINENT */
    uint32_t r, d, e, a, p;
    uint16_t c, t;
    uint8_t f;
    U32(o, 0x10) = (uint16_t)D_004A2144 == 0xFFFF ? 0 : (uint16_t)D_004A2144;
    fn_00100D50(o);
    if (!U8(o, 0x5D4) || U8(o, 0x5D5) || !U32(o, 0x6F4) || D_005A3B10 == -1) return;
    r = fn_001014F0();
    d = (uint32_t)(uint16_t)((uint16_t)r - U16(o, 0x5E0)) - D_003EC188;
    if ((uint16_t)d == 0xFFFF) d = 0;
    fn_00100FB0(o, (uint16_t)r);
    e = fn_00101300(o, (uint16_t)d);
    if (e) {
        if (S32(o, 0x5DC) == -1 || fn_00100120(e, (uint16_t)U32(o, 0x5DC))) fn_00101B90(o, e);
        fn_00101480(e, o);
    }
    fn_00101DB0(o);
    c = U16(o, 0x4D84);
    if (c == 0xFFFF) return;
    a = (uint16_t)D_004A2144 == 0xFFFF ? 0 : D_004A2144;
    t = (uint16_t)fn_000FC260(a, c, 0x5555);
    f = U8(o, 0x4D8C);
    if (t > 0xB4) {
        if (!f) {
            p = U32(o, 0x6F0);
            U32(o, 0x4D88) = 0;
            U8(o, 0x4D8C) = 1;
            U32(o, 0x4D80) = U32(p, 0x179C);
            U32(p, 0x179C) = 2;
            return;
        }
        U32(o, 0x4D88) += 1;
        if (S32(o, 0x4D88) > 0x1E) U8(U32(o, 0x6F0), 0x18F8) = 0;
        if (S32(o, 0x4D88) > 0x3C) U32(o, 0x4D88) = 0;
        return;
    }
    if (f) {
        p = U32(o, 0x6F0);
        U8(o, 0x4D8C) = 0;
        U32(p, 0x179C) = U32(o, 0x4D80);
    }
}
