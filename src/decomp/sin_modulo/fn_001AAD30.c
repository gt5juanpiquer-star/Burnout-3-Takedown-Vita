// @difftest args=eax:k400000 ret=void calls=fn_001B5E60:ecx|fn_0018C100:eax|fn_00167DE0:esi|fn_00161CD0:eax|fn_0019B4B0:s0:pop|fn_0019CDD0:s0:pop|fn_0019DD30:esi|fn_00111540:eax|fn_001A21B0:s0:pop|fn_00189090:edi|fn_00053860:ebx|fn_0013F510:esi campos=a0+0x28:idx2,a0+0x12B79C:idx4,a0+0x12B7C0:idx3,a0+0x12B760:idx4,a0+0x12B7A8:vobj,a0+0x12B7AC:vobj,a0+0x12B7B0:vobj,a0+0x12B7B4:vobj,a0+0x12B7B8:vobj,a0+0x12B7BC:vobj globales=D_003FAA14:idx4 virtuales=t2 cases=3000 min=300
/* 0x001AAD30 — reinicia el juego o al terminar la partida: estado +0x144384 = 0x18; si la pausa
 * (+0x28) está puesta la conmuta (fn_001B5E60) y la quita; llama al método 2 de las +0x12B79C
 * entradas de +0x12B7A8 y las vacía; termina la carrera (fn_0018C100 sobre +0x1265C0). Si +0x12B790
 * o +0x12B794 no son 0: apaga los gestores de audio (fn_00167DE0, D_004CFEE0 + 0xC50·i), libera
 * el bloque D_0047A4F4 (fn_00161CD0), pide 2 en el contador del modo (D_003FAA14 == 2 → D_003FA8A4,
 * si no D_003FA3E4), reinicia estados y subobjetos (fn_0019B4B0, fn_0019CDD0 x2, fn_0019DD30,
 * fn_00111540, fn_001A21B0), pone las entradas de +0x275 (paso 0x4C) a su valor inicial, reinicia
 * la luz D_0060E3F0 (fn_00189090), a cero varios globales, y llama fn_00053860 (D_0054FCC0) y
 * fn_0013F510 (D_0040E4F0). Convención: o en EAX. */
/* NOMBRE: CB3World__Release [shipa-2:community] — 0x001AAA64 ADD EAX, 0x2C30 ; FUN_001AA990 -> unregistrar FUN_00161990 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef void (*m0)(uint32_t self);

void fn_001AAD30(uint32_t o)
{
    XB_COV(960);
    XB_SIN_ENT("fn_001AAD30"); /* SINENT */
    uint32_t i, p, e, a;
    U32(o, 0x144384) = 0x18;
    if (U8(o, 0x28)) {
        fn_001B5E60(o);
        U8(o, 0x28) = 0;
    }
    if ((int32_t)U32(o, 0x12B79C) > 0) {
        p = o + 0x12B7A8;
        i = 0;
        do {
            uint32_t c = U32(p, 0);
            XFNV(m0, U32(U32(c, 0), 8))(c);
            i++;
            p += 4;
        } while ((int32_t)i < (int32_t)U32(o, 0x12B79C));
    }
    U32(o, 0x12B7A8) = 0;
    U32(o, 0x12B7AC) = 0;
    U32(o, 0x12B7B0) = 0;
    U32(o, 0x12B7B4) = 0;
    U32(o, 0x12B7B8) = 0;
    U32(o, 0x12B7BC) = 0;
    U32(o, 0x12B79C) = 0;
    U32(o, 0x12B7A4) = 0;
    fn_0018C100(o + 0x1265C0);
    if ((U32(o, 0x12B790) | U32(o, 0x12B794)) == 0) return;
    if ((int32_t)U32(o, 0x12B7C0) > 0) {
        e = 0x4CFEE0;
        i = 0;
        do {
            fn_00167DE0(e);
            i++;
            e += 0xC50;
        } while ((int32_t)i < (int32_t)U32(o, 0x12B7C0));
    }
    a = U32(0x0047A4F4, 0);
    if (a) {
        fn_00161CD0(a + 0x2C30);
        U32(0x003FA0E4, 0) = 2;
        U32(0x0047A4EC, 0) = 0;
        U32(0x0047A4F4, 0) = 0;
    }
    if (U32(0x003FAA14, 0) == 2) U32(0x003FA8A4, 0) = 2;
    else U32(0x003FA3E4, 0) = 2;
    U32(o, 0x128C74) = 0;
    U32(o, 0x128C78) = 0;
    U32(o, 0x128C7C) = 0;
    U16(o, 0x128C84) = 0;
    U8(o, 0x128C86) = 0;
    U32(o, 0x128C80) = 0;
    U32(o, 0x128C8C) = 0;
    U32(o, 0x128C88) = 0;
    fn_0019B4B0(o + 0x12ADB0);
    fn_0019CDD0(o + 0x12ADC8);
    fn_0019CDD0(o + 0x12AF94);
    fn_0019DD30(o + 0x12B160);
    U32(o, 0x12B258) = 0;
    U32(o, 0x12B25C) = 0;
    U32(o, 0x12B790) = 0;
    U32(o, 0x12B794) = 0;
    U8(o, 0x12B798) = 0;
    U8(o, 0x12B799) = 0;
    fn_00111540(o + 0x3C910);
    fn_001A21B0(o + 0x4DE0);
    if ((int32_t)U32(o, 0x12B760) > 0) {
        p = o + 0x275;
        i = 0;
        do {
            U8(p, -1) = 0;
            U8(p, 0) = 0;
            U8(p, -3) = 0xFF;
            U8(p, -2) = 0xFF;
            U16(p, -0x45) = 0;
            i++;
            p += 0x4C;
        } while ((int32_t)i < (int32_t)U32(o, 0x12B760));
    }
    fn_00189090(0x60E3F0);
    U32(0x005B9754, 0) = 0;
    U32(0x005C78A4, 0) = 0;
    U32(0x005D59F4, 0) = 0;
    U32(0x005E3B44, 0) = 0;
    U32(0x005E3C6C, 0) = 0;
    U32(0x005E3D5C, 0) = 0;
    U32(0x005E3E4C, 0) = 0;
    U32(0x005E3F3C, 0) = 0;
    U32(0x005E402C, 0) = 0;
    U32(0x005E411C, 0) = 0;
    fn_00053860(0x54FCC0);
    fn_0013F510(0x40E4F0);
}
