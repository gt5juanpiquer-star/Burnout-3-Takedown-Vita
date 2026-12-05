// @difftest args=eax:ptr,s0:ptr,s1:u8 ret=void calls=fn_001212C0:eax,ecx|fn_00122C30:esi,s0,s1:pop|fn_00040CF0:s0:pop|fn_00135210:eax,ecx:ret0|fn_00109F80:eax cases=3000 min=200
/* 0x00120FA0 — inicializa el estado de un vehículo o a partir de la configuración p: pone a cero
 * 0x1040 bytes en +0x13E0, copia p+0x70 a +0x1360 (fn_001212C0), copia los bloques de 0x40 bytes
 * de las dos listas del marco (+0x13A0), fija campos, llama a fn_00122C30, copia la matriz a
 * +0x204 y +0x70 (fn_00040CF0), configura el coche (fn_00135210), la inercia (fn_00109F80), etc.
 * fn_00109F80 recibe en EAX el objeto que fn_00135210 deja intacto en EAX.
 * Convención: o en EAX, p y b en la pila (ret 8). */
/* NOMBRE: (sin nombre) — and `FUN_00120BA0` @0x00120BA0: promotes type 3 to type 4 wreck, binds frame, inverts || **Bonus finding, previously unrecorded:** `FUN_00120BA0` @0x00120C08 also */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static void copia16(uint32_t d, uint32_t s)
{
    uint32_t a = U32(s, 0), b = U32(s, 4), c = U32(s, 8), e = U32(s, 0xC);
    U32(d, 0) = a; U32(d, 4) = b; U32(d, 8) = c; U32(d, 0xC) = e;
}

static void copia64(uint32_t d, uint32_t s)
{
    int k;
    for (k = 0; k < 4; k++) copia16(d + k * 0x10, s + k * 0x10);
}

void fn_00120FA0(uint32_t o, uint32_t p, uint32_t b)
{
    XB_COV(426);
    XB_SIN_ENT("fn_00120FA0"); /* SINENT */
    uint32_t i, t, d, s;
    int k;
    for (k = 0; k < 0x410; k++) U32(o, 0x13E0 + k * 4) = 0;
    fn_001212C0(o + 0x1360, p + 0x70);
    for (i = 0; (int32_t)i < S8(U32(o, 0x13A0), 0xC); i++) {
        t = U32(o, 0x13A0);
        copia64(o + 0x1560 + i * 0x40, t + 0xD00 + i * 0x40);
    }
    for (i = 0; (int32_t)i < S8(U32(o, 0x13A0), 0xD); i++) {
        float f;
        t = U32(o, 0x13A0);
        copia64(o + 0x13E0 + i * 0x40, t + 0xB80 + i * 0x40);
        t = U32(o, 0x13A0);
        f = F32(t, 0x1C + i * 4) * F32(t, 0x18);
        F32(o, 0x18B0 + i * 4) = f;
    }
    F32(o, 0x13A4) = 0.0f;
    F32(o, 0x13A8) = F32(0x003B1A4C, 0);
    F32(o, 0x13AC) = 0.0f;
    F32(o, 0x13B0) = F32(0x003B1A4C, 0);
    S32(o, 0x2420) = (int32_t)S8(p, 0x173);
    U8(o, 0x242A) = U8(p, 0x176);
    fn_00122C30(o, o + 0x1360, o + 0x13E0);
    d = U32(o, 0x204);
    copia64(d, o + 0x1360);
    copia64(o + 0x70, o + 0x1360);
    fn_00040CF0(o + 0x70);
    fn_00135210(o, 0x479920 + (uint32_t)U8(p, 0x176) * 0xB0);
    fn_00109F80(o);
    F32(o, 0x1F4) = (F32(o, 0x1D4) - F32(o, 0x1E4)) * F32(0x003B1B10, 0);
    d = U32(o, 0x204);
    U8(o, 0x13B8) = U8(p, 0xC8);
    U32(o, 0xBC) = U32(p, 0xC4);
    copia16(o + 0xC0, d + 0x20);
    {
        float sc = F32(o, 0xBC);
        float x = F32(o, 0xC0) * sc;
        float y = F32(o, 0xC4) * sc;
        float z = F32(o, 0xC8) * sc;
        F32(o, 0xB0) = x;
        F32(o, 0xB4) = y;
        F32(o, 0xB8) = z;
    }
    U8(o, 0x242B) = (uint8_t)b;
    U8(o, 0x2429) = U8(p, 0x177);
    t = U32(o, 0x13A0);
    U32(o, 0x2424) = 0;
    U8(o, 0x2428) = 0;
    U8(o, 0x2403) = 0;
    if (S8(t, 0x16C8) > 0) {
        s = U32(t, 0x16C0);
        U32(o, 0x2404) = s + (uint32_t)U8(p, 0x171) * 12;
    } else {
        U32(o, 0x2404) = 0;
    }
    U8(o, 0x242C) = 1;
}
