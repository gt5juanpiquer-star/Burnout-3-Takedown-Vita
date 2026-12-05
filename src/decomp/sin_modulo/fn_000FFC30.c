// @difftest args=s0:ptr,s1:ptr,s2:ptr,s3:f32,s4:ptr ret=u32 calls=fn_000FF560:eax,ecx:f32|fn_00040CF0:s0:pop|fn_000FFA50:esi,eax,edi,s0|fn_000115C0:eax,ecx,xmm0:f32|fn_00011640:eax|fn_00011900:xmm0,eax,s0:ptr mascara=fn_00040CF0.0:0,fn_000FFA50.0:0,fn_000FFA50.1:0,fn_000FFA50.2:0,fn_000FFA50.3:0,fn_000115C0.0:0,fn_000115C0.1:0,fn_00011640.0:0,fn_00011900.1:0,fn_00011900.2:0 enlazar=fn_000116E0 cases=6000 min=300 finitos=1
/* 0x000FFC30 — interpola entre dos matrices 4x4 b y c con el parámetro t (d). Con t <= 0 copia b en
 * out (y *e = fn_000FF560(b+0x20, c+0x20)); con t >= 1 copia c (y *e = 0). Si no: invierte b
 * (fn_00040CF0), calcula b⁻¹·c (fn_000116E0) y extrae su ángulo/eje (fn_000FFA50). Si el valor
 * de +0x10 del local es < D_003B1A48 interpola linealmente las filas (fn_000115C0) y normaliza
 * las tres primeras; si no, rota con ángulo·t (fn_00011900, fn_000116E0) y la traslación se
 * interpola. *e = w·(1 − t). Devuelve out.
 * Convención: cdecl, a=out, b, c, d=t (float, pasado como bits u32 según la firma), e=puntero
 * opcional. */
/* NOMBRE: (sin nombre) — interpola entre dos matrices 4x4 b y c con el parámetro t (d). Con t <= 0 copia b en * out (y *e = fn_000FF560(b+0x20, c+0x20)); con t >= 1 copia c (y *e = 0). Si no: invierte b * (fn_00040CF0), calcula b⁻¹·c (fn_000116E0) y extrae su ángul */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_000FFC30(uint32_t a, uint32_t b, uint32_t c, float d, uint32_t e)
{
    XB_COV(305);
    XB_SIN_ENT("fn_000FFC30"); /* SINENT */
    float t, f, ang, w;
    uint32_t sp, l, k;
    t = d;

    if (!(0.0f < t)) {
        if (e) F32(e, 0) = fn_000FF560(b + 0x20, c + 0x20);
        for (k = 0; k < 16; k++) U32(a, k * 4) = U32(b, k * 4);
        return a;
    }
    if (!(t < F32(0x003B1A4C, 0))) {
        if (e) F32(e, 0) = 0.0f;
        for (k = 0; k < 16; k++) U32(a, k * 4) = U32(c, k * 4);
        return a;
    }
    sp = xb_pila_sp;
    l = xb_local(0x160);
    for (k = 0; k < 16; k++) U32(l, 0x10 + k * 4) = U32(b, k * 4);
    fn_00040CF0(l + 0x10);
    fn_000116E0(l + 0x10, l + 0xD0, c);
    for (k = 0; k < 16; k++) U32(l, 0x10 + k * 4) = U32(l, 0xD0 + k * 4);
    fn_000FFA50(l + 0x10, l + 0xC0, l + 0x90, l + 0xC);
    f = F32(l, 0xC);
    if (F32(0x003B1A48, 0) > f) {
        for (k = 0; k < 4; k++) {
            F32(l, 0x10 + k * 4) = F32(c, k * 4) - F32(b, k * 4);
            F32(l, 0x110 + k * 4) = F32(b, k * 4);
        }
        for (k = 0; k < 4; k++) {
            F32(l, 0x20 + k * 4) = F32(c, 0x10 + k * 4) - F32(b, 0x10 + k * 4);
            F32(l, 0x90 + k * 4) = F32(b, 0x10 + k * 4);
        }
        for (k = 0; k < 4; k++) {
            F32(l, 0x30 + k * 4) = F32(c, 0x20 + k * 4) - F32(b, 0x20 + k * 4);
            F32(l, 0xC0 + k * 4) = F32(b, 0x20 + k * 4);
        }
        for (k = 0; k < 4; k++) {
            F32(l, 0x40 + k * 4) = F32(c, 0x30 + k * 4) - F32(b, 0x30 + k * 4);
            F32(l, 0xB0 + k * 4) = F32(b, 0x30 + k * 4);
        }
        fn_000115C0(l + 0xA0, l + 0x10, t);
        fn_000115C0(l + 0xA0, l + 0x20, t);
        fn_000115C0(l + 0xA0, l + 0x30, t);
        fn_000115C0(l + 0xA0, l + 0x40, t);
        for (k = 0; k < 4; k++) F32(l, 0x50 + k * 4) = F32(l, 0x110 + k * 4) + F32(l, 0x10 + k * 4);
        for (k = 0; k < 4; k++) F32(l, 0x60 + k * 4) = F32(l, 0x90 + k * 4) + F32(l, 0x20 + k * 4);
        for (k = 0; k < 4; k++) F32(l, 0x70 + k * 4) = F32(l, 0xC0 + k * 4) + F32(l, 0x30 + k * 4);
        for (k = 0; k < 4; k++) F32(l, 0x80 + k * 4) = F32(l, 0xB0 + k * 4) + F32(l, 0x40 + k * 4);
        fn_00011640(l + 0x50);
        fn_00011640(l + 0x60);
        fn_00011640(l + 0x70);
    } else {
        uint32_t m;
        ang = f * t;
        for (k = 0; k < 4; k++) U32(l, 0x90 + k * 4) = U32(c, 0x30 + k * 4);
        for (k = 0; k < 4; k++) U32(l, 0x50 + k * 4) = U32(b, k * 4);
        for (k = 0; k < 4; k++) U32(l, 0x60 + k * 4) = U32(b, 0x10 + k * 4);
        for (k = 0; k < 4; k++) U32(l, 0x80 + k * 4) = U32(b, 0x30 + k * 4);
        for (k = 0; k < 4; k++) U32(l, 0xB0 + k * 4) = U32(b, 0x30 + k * 4);
        for (k = 0; k < 4; k++) U32(l, 0x70 + k * 4) = U32(b, 0x20 + k * 4);
        F32(l, 0x80) = 0.0f;
        F32(l, 0x84) = 0.0f;
        F32(l, 0x88) = 0.0f;
        m = fn_00011900(ang, l + 0xC0, l + 0x120);
        for (k = 0; k < 16; k++) U32(l, 0xD0 + k * 4) = U32(m, k * 4);
        fn_000116E0(l + 0x50, l + 0x120, l + 0xD0);
        for (k = 0; k < 12; k++) U32(l, 0x50 + k * 4) = U32(l, 0x120 + k * 4);
        for (k = 0; k < 4; k++) F32(l, 0x80 + k * 4) = F32(l, 0x90 + k * 4) - F32(l, 0xB0 + k * 4);
        fn_000115C0(l + 0xA0, l + 0x80, t);
        for (k = 0; k < 4; k++) F32(l, 0x80 + k * 4) = F32(l, 0x80 + k * 4) + F32(l, 0xB0 + k * 4);
    }
    if (e) {
        w = F32(l, 0xC);
        F32(e, 0) = w - w * t;
    }
    for (k = 0; k < 16; k++) U32(a, k * 4) = U32(l, 0x50 + k * 4);
    xb_local_fin(sp);
    return a;
}
