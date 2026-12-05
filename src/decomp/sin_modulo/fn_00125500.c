// @difftest args=esi:ptr,s0:u8,s1:f32,s2:ptr ret=void campos=a0+0x204:ptr,a0+0xcc4:ptr calls=fn_001068D0:eax,ecx,s0:pop:lee1.16:lee2.16|fn_001517D0:eax,ecx,s0,s1:pop:lee0.16 mascara=fn_001068D0.1:0,fn_001068D0.2:0,fn_001517D0.0:0,fn_001517D0.1:0xFF finitos=1 min=200
/* 0x00125500 — aplica a un cuerpo rígido (SSE) el empuje de un control: con las banderas f (bits
 * 8/4: atrás/adelante, 0x21/0x42: lateral, 0xE0/0x90: modos) suma a la fuerza base (objeto de +0x204,
 * +0x30) sus ejes escalados por los campos +0x1D0..+0x1F0, fija el par de escalas en +0xCC4+0xFF0,
 * aplica la fuerza en el punto (fn_001068D0, restaurando +0x110) o la suma directamente, y termina
 * llamando a fn_001517D0. Convención: cuerpo en ESI, f, a (float) y p en la pila (ret 0xC). */
/* NOMBRE: (sin nombre) — The −0.7071 constant (0x003B1DE0) only skips the two `FUN_00125100` || ### `FUN_00125100` — the crash-entry impulse kick [C] */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static inline float bits_f(uint32_t u)
{
    union { uint32_t u; float f; } v;
    v.u = u;
    return v.f;
}

static inline uint32_t f_bits(float f)
{
    union { uint32_t u; float f; } v;
    v.f = f;
    return v.u;
}

void fn_00125500(uint32_t esi, uint32_t f, float a, uint32_t p)
{
    XB_COV(442);
    XB_SIN_ENT("fn_00125500"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x50);
    uint32_t e, obj, fl;
    float v[4], w[4], s, t, a2, c;
    int i;

    fl = f & 0xFF;
    a2 = a;
    e = U32(esi, 0x204);
    for (i = 0; i < 4; i++) v[i] = F32(e, 0x30 + 4 * i);

    if ((fl & 8) || (fl & 4)) {
        s = 0.0f - ((fl & 8) ? F32(esi, 0x1D0) : F32(esi, 0x1E0));
        for (i = 0; i < 4; i++) v[i] = v[i] + F32(e, 4 * i) * s;
    }

    if (fl & 0x21) {
        s = F32(esi, 0x1D8);
        for (i = 0; i < 4; i++) v[i] = v[i] + F32(e, 0x20 + 4 * i) * s;
        a2 = F32(0x0041A8D0, 0) * a2;
    } else if (fl & 0x42) {
        s = F32(esi, 0x1E8);
        for (i = 0; i < 4; i++) v[i] = v[i] + F32(e, 0x20 + 4 * i) * s;
        a2 = F32(0x0041A8D0, 0) * a2;
    }

    if (0.0f > F32(e, 0x14)) {
        s = F32(esi, 0x1D4);
        for (i = 0; i < 4; i++) {
            t = F32(e, 0x10 + 4 * i) * s;
            t = t * F32(0x003A59C0, 0);
            v[i] = v[i] + t;
        }
    }
    for (i = 0; i < 4; i++) F32(l, 0x10 + 4 * i) = v[i];

    for (i = 0; i < 4; i++) {
        t = F32(p, 4 * i) * F32(0x0041A8D4, 0);
        t = t * F32(esi, 0x1F0);
        t = t * a2;
        w[i] = t;
        F32(l, 0x30 + 4 * i) = t;
    }
    c = F32(0x003B1A4C, 0);
    if ((fl & 0xE0) == 0) {
        F32(l, 0x20) = 0.0f;
        F32(l, 0x24) = c;
        obj = U32(esi, 0xCC4);
        U8(obj, 0x1015) = U8(obj, 0x1015) | 6;
    } else {
        F32(l, 0x20) = c;
        F32(l, 0x24) = 0.0f;
    }

    if ((fl & 0x90) == 0) {
        for (i = 0; i < 4; i++) U32(l, 0x40 + 4 * i) = U32(esi, 0x110 + 4 * i);
        fn_001068D0(esi, l + 0x30, l + 0x10);
        for (i = 0; i < 4; i++) U32(esi, 0x110 + 4 * i) = U32(l, 0x40 + 4 * i);
    } else {
        for (i = 0; i < 4; i++) F32(esi, 0x110 + 4 * i) = F32(esi, 0x110 + 4 * i) + w[i];
    }

    obj = U32(esi, 0xCC4) + 0xFF0;
    F32(obj, 0) = F32(l, 0x20);
    F32(obj, 4) = F32(l, 0x24);
    F32(obj, 8) = 0.0f;
    F32(U32(esi, 0xCC4), 0xFFC) = F32(0x0060EDD0, 0);
    c = (U8(esi, 0x215) == 1);
    U8(esi, 0x20E) = 0;
    fn_001517D0(l + 0x10, (uint32_t)c, 0x0040F640, f_bits(a2));
    xb_local_fin(sp);
}
