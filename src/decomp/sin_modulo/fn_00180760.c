// @difftest args=esi:ptr,s0:k400000 ret=void enlazar=fn_000116E0 calls=fn_001809F0:eax,ecx:esc1.8|fn_00180B60:s0,s1,s2,s3,s4,s5,s6:pop:lee4.8|fn_00181CA0:eax,edi,s0:pop:lee1.8|fn_00181280:eax,s0,s1:pop:lee2.8|fn_0017FEB0:s0,s1:pop|fn_00180390:s0,s1:pop mascara=fn_001809F0.1:0,fn_00180B60.3:0,fn_00180B60.4:0,fn_00180B60.5:0xFF,fn_00180B60.6:0xFF,fn_00181CA0.1:0,fn_00181280.2:0 campos=a0+0x1169:idx4,a0+0x215:idx2,a0+0x1580:=a0,a0+0x13F4:=a0,a0+0x19AB:idx2,a0+0x210:idx2,a0+0x16C4:f2,a1+0x64584:u32 zonas=16 cases=3000 min=300
/* 0x00180760 — actualiza el sonido del coche o en el mundo g (gemela completa de fn_001808C0): pesos de
 * mezcla (fn_001809F0 con +0x5C del objeto +0xCC0) en un temporal w; jugador p = +0x27D0 del objeto
 * +0x1580 si o es de jugador (+0x215 = 1), si no 0xFF; si su cámara (+0x13F4) está activa (+0x19AB),
 * la matriz de escucha (fn_000116E0 con +0x70 y la cámara +0x1930, 64 bytes en la pila). Para cada voz
 * (byte +0x1169; la primera según el bit 0 de g+0x64584) cuyo estado (+0x4AC del objeto +0xCC4) no sea 3,
 * fn_00180B60(g, o, voz, matriz o 0, w, fuerte, p). Después fn_00181CA0(o, w, g) si o suena fuerte
 * (+0x210) o fn_00181280(cámara, g, w) si no, y si el volumen de la cámara (+0x16C4) es menor que
 * D_003A6D84, fn_0017FEB0(g, o) y fn_00180390(g, o). Convención: o en ESI, g en la pila (stdcall,
 * ret 4). (Direcciones de pila enmascaradas; w se compara con lee.) */
/* NOMBRE: (sin nombre) — actualiza el sonido del coche o en el mundo g (gemela completa de fn_001808C0): pesos de * mezcla (fn_001809F0 con +0x5C del objeto +0xCC0) en un temporal w; jugador p = +0x27D0 del objeto * +0x1580 si o es de jugador (+0x215 = 1), si no 0x */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern const float D_003A6D84;

void fn_00180760(uint32_t o, uint32_t g)
{
    XB_COV(771);
    XB_SIN_ENT("fn_00180760"); /* SINENT */
    uint32_t sp = xb_pila_sp, w = xb_local(8), mat = xb_local(0x40), m = 0, e = U32(o, 0xCC4), a, r, j, b;
    uint8_t fuerte = U8(o, 0x210), p;
    int32_t i;
    fn_001809F0(U32(o, 0xCC0) + 0x5C, w);
    p = U8(o, 0x215) == 1 ? U8(U32(o, 0x1580), 0x27D0) : 0xFF;
    b = U32(g, 0x64584) & 1;
    a = U32(o, 0x13F4);
    if (U8(a, 0x19AB)) {
        r = fn_000116E0(o + 0x70, mat, a + 0x1930);
        for (j = 0; j < 0x40; j += 4) U32(mat, j) = U32(r, j);
        m = mat;
    }
    for (i = 0; i < S8(o, 0x1169); i++) {
        uint32_t v = (uint32_t)i ^ b;
        if (U8(e + v, 0x4AC) != 3) fn_00180B60(g, o, v, m, w, fuerte, p);
    }
    if (fuerte) fn_00181CA0(o, w, g);
    else fn_00181280(U32(o, 0x13F4), g, w);
    if (D_003A6D84 > F32(U32(o, 0x13F4), 0x16C4)) {
        fn_0017FEB0(g, o);
        fn_00180390(g, o);
    }
    xb_local_fin(sp);
}
