// @difftest args=ecx:ptr,eax:u16 ret=void campos=a0+0x6F4:ptr,a0+0x5DC:u32 globales=D_003EC188:u32,D_004A2144:u32,D_004AE5C0:f32 calls=fn_00100F00:ecx,edx,eax|fn_00101280:eax,ecx|fn_001016B0:edi,s0:pop mascara=fn_00100F00.1:0xFFFF,fn_00100F00.2:0xFFFF cases=4000
/* 0x00100FB0 — procesa el paquete de estado recibido de un coche remoto en el instante t: si hay
 * uno pendiente (+0x938 bit 0), apunta la hora local (D_004A2144 → +0x4D84, reloj D_004AE5C0 →
 * +0x4D7C) y el retardo (fn_00100F00 con su secuencia +0x95E); si la secuencia es más nueva que la
 * última aplicada (+0x5DC, comparación circular por tercios de 16 bits) y la de t − inicio (+0x5E0)
 * − D_003EC188 no la supera, lo aplica (fn_00101280, si la física está activa: +0x6F4 → +0x210 y
 * +0x964 bit 2) o lo encola (fn_001016B0); al final lo marca leído. Convención: coche en ECX, t en
 * EAX. */
/* NOMBRE: (sin nombre) — procesa el paquete de estado recibido de un coche remoto en el instante t: si hay * uno pendiente (+0x938 bit 0), apunta la hora local (D_004A2144 → +0x4D84, reloj D_004AE5C0 → * +0x4D7C) y el retardo (fn_00100F00 con su secuencia +0x95E);  */
#include "decomp/decomp.h"
#include "decomp/protos.h"

/* a es "más nuevo" que b en el orden circular de 16 bits del original */
static int mayor(uint16_t a, uint16_t b)
{
    if (b < 0x5555 && a > 0xAAAA) return 0;
    if (a < 0x5555 && b > 0xAAAA) return 1;
    return a > b;
}

void fn_00100FB0(uint32_t o, uint16_t t)
{
    XB_COV(315);
    XB_SIN_ENT("fn_00100FB0"); /* SINENT */
    uint16_t v, s, c;
    uint32_t p = o + 0x938, h;
    int aplicar;
    v = (uint16_t)(t - U16(o, 0x5E0) - U32(0x003EC188, 0));
    if (v == 0xFFFF) v = 0;
    if (!(U8(p, 0) & 1)) return;
    h = U32(0x004A2144, 0);
    if ((uint16_t)h == 0xFFFF) h = 0;
    U16(o, 0x4D84) = (uint16_t)h;
    U32(o, 0x4D7C) = U32(0x004AE5C0, 0);
    fn_00100F00(o, U16(o, 0x95E), t);
    if (S32(o, 0x5DC) != -1) {
        c = U16(o, 0x5DC);
        s = U16(o, 0x95E);
        if (!mayor(s, c)) {
            U8(p, 0) &= 0xFE;
            return;
        }
    }
    s = U16(o, 0x95E);
    aplicar = U8(U32(o, 0x6F4), 0x210) && (U8(o, 0x964) & 4);
    if (!mayor(v, s) && aplicar) fn_00101280(o, p);
    if (!(U8(U32(o, 0x6F4), 0x210) && (U8(o, 0x964) & 4))) fn_001016B0(p, t);
    U8(p, 0) &= 0xFE;
}
