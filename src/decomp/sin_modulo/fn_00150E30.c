// @difftest args=ecx:ptr,eax:ptr,s0:ptr,s1:f32,s2:f32,s3:f32 ret=void calls=fn_001FB490:s0,s1|fn_001FB4D0:s0,s1|fn_001CC7A0:eax,edi
/* 0x00150E30 — volumen de un sonido que se apaga con el tiempo: v = (1 − (D_0060EDD0 − t0) / dur)
 * · vol (D_003B1A4C = 1), guardado en d+0x1C. Si v > 0 (o NaN), copia la posición p en d y lo
 * actualiza (fn_001CC7A0(*ps, d)); si no, suelta la voz de *ps (fn_001FB490, fn_001FB4D0 con 0;
 * estado +0x34 = 0, volumen +0x30 = 0, solo el bit 0 de +0x37) y pone *ps = 0.
 * Convención: d en ECX, p en EAX, ps, t0, dur y vol en la pila (ret 0x10). */
/* NOMBRE: (sin nombre) — volumen de un sonido que se apaga con el tiempo: v = (1 − (D_0060EDD0 − t0) / dur) * · vol (D_003B1A4C = 1), guardado en d+0x1C. Si v > 0 (o NaN), copia la posición p en d y lo * actualiza (fn_001CC7A0(*ps, d)); si no, suelta la voz de *ps  */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern float D_0060EDD0, D_003B1A4C;

void fn_00150E30(uint32_t d, uint32_t p, uint32_t ps, float t0, float dur, float vol)
{
    XB_COV(607);
    XB_SIN_ENT("fn_00150E30"); /* SINENT */
    float x = (D_0060EDD0 - t0) / dur, v = (D_003B1A4C - x) * vol;
    uint32_t s;
    uint8_t b;
    F32(d, 0x1C) = v;
    if (!(0.0f >= v)) {
        U32(d, 0) = U32(p, 0);
        U32(d, 4) = U32(p, 4);
        U32(d, 8) = U32(p, 8);
        fn_001CC7A0(U32(ps, 0), d);
        return;
    }
    s = U32(ps, 0);
    fn_001FB490(U32(s, 0xC), 0);
    fn_001FB4D0(U32(s, 0xC), 0);
    b = U8(s, 0x37);
    U8(s, 0x34) = 0;
    F32(s, 0x30) = 0.0f;
    U8(s, 0x37) = b & 1;
    U32(ps, 0) = 0;
}
