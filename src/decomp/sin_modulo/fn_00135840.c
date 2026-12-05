// @difftest args=eax:ptr ret=u8 calls=fn_001F5BD0|fn_001CA8F0:eax,s0,s1,s2,s3:pop|fn_001F5C00|fn_00153650:ebx|fn_001CDB20:s0:pop|fn_001CC480:eax|fn_001CE5B0:ebx|fn_001CA1A0:eax,ebx|fn_001CA960:esi:u8 globales=D_004D576C:u32,D_004AE5BC:f32,D_004AE5C0:u32,D_003EC3A0:u32 campos=a0+0x6B50:idx2
/* 0x00135840 — apaga el reproductor de audio o: pone a cero los volúmenes globales D_003EC39C y
 * D_004A22B0 y los del efecto (+0x4794/+0x4798/+0x479C, como fn_00135A80 con 0); durante 30 pasos
 * baja el volumen del mezclador (fn_001CA8F0 con el volumen, D_003EC3A0, D_004AE5C0 y el tiempo
 * D_004D576C · D_004AE5BC; el audio de EA parado entre fn_001F5BD0 y fn_001F5C00), cierra el
 * guardado (+0x62D8), vacía sus gestores (+0x534, +0x2DC4, +8), devuelve el fichero +0x6B50 al
 * almacén de +0x4E4 y repite los 30 pasos. Si fn_001CA960 confirma el apagado, pone D_003FA0D4 = 2,
 * +0x6B54 = 0, estado 0x18 (+0x2E00) y devuelve 1; si no, 0. Convención: o en EAX; devuelve AL. */
/* NOMBRE: (sin nombre) — apaga el reproductor de audio o: pone a cero los volúmenes globales D_003EC39C y * D_004A22B0 y los del efecto (+0x4794/+0x4798/+0x479C, como fn_00135A80 con 0); durante 30 pasos * baja el volumen del mezclador (fn_001CA8F0 con el volumen,  */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern float D_003EC39C, D_004A22B0, D_003B1A6C, D_0039CFC0, D_003EC7F4, D_004AE5BC;
extern int32_t D_004D576C;
extern uint32_t D_003EC3A0, D_004AE5C0, D_003FA0D4;

static uint32_t bits(float f) { union { float f; uint32_t u; } x; x.f = f; return x.u; }

static void bajar(uint32_t o)
{
    int k;
    float a, b;
    for (k = 0; k < 0x1E; k++) {
        fn_001F5BD0();
        a = (float)D_004D576C * D_004AE5BC;
        b = (float)U8(o, 0x6B64) * D_003B1A6C;
        b = b * D_003EC39C;
        fn_001CA8F0(o, bits(b), D_003EC3A0, D_004AE5C0, bits(a));
        fn_001F5C00();
    }
}

uint8_t fn_00135840(uint32_t o)
{
    XB_COV(512);
    XB_SIN_ENT("fn_00135840"); /* SINENT */
    float x;
    D_003EC39C = 0.0f;
    D_004A22B0 = 0.0f;
    x = (float)U8(o, 0x6B64) * D_003B1A6C;
    x = x * 0.0f;
    F32(o, 0x4798) = x * D_0039CFC0;
    F32(o, 0x4794) = x;
    F32(o, 0x479C) = D_003EC7F4 * x;
    bajar(o);
    fn_00153650(o + 0x62D8);
    fn_001F5BD0();
    fn_001CDB20(o + 0x534);
    fn_001CC480(o + 0x2DC4);
    fn_001CE5B0(o + 8);
    fn_001F5C00();
    if (U32(o, 0x6B50)) {
        fn_001CA1A0(U32(o, 0x6B50), o + 0x4E4);
        U32(o, 0x6B50) = 0;
    }
    bajar(o);
    if (!fn_001CA960(o)) return 0;
    D_003FA0D4 = 2;
    U32(o, 0x6B54) = 0;
    U32(o, 0x2E00) = 0x18;
    return 1;
}
