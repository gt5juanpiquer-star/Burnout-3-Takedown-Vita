// @difftest args=eax:ptr,s0:ptr,s1:ptr ret=void
/* 0x001302E0 — reinicia el estado de un objeto (o, en EAX) y rellena el bloque de trabajo b:
 * genera con un generador congruente (o+0, o+4) tres flotantes por cada elemento de a+0x40 (x87);
 * pone a la identidad cuatro matrices 4x4 (dos veces, con copia de a+0x40 si existe), copia más
 * matrices desde a+0x40, pone a cero varios contadores y flotantes y deja los campos de o en su
 * valor inicial (incluido o+0x118, que el desensamblado visible no llega a mostrar).
 * Convención: o en EAX, a y b en la pila (ret 8). */
/* NOMBRE: (sin nombre) — `FUN_0012FEE0`: loose 0.05–0.10, crumple 0.085–0.17, rip 0.14–0.20. || * **FUN_0012FEE0** [S] — ctx init: states 0, panel crumple thresholds */
#include "decomp/decomp.h"
#include "decomp/x87.h"

static void cp16(uint32_t d, uint32_t s)
{
    uint32_t w0 = U32(s, 0), w1 = U32(s, 4), w2 = U32(s, 8), w3 = U32(s, 12);
    U32(d, 0) = w0; U32(d, 4) = w1; U32(d, 8) = w2; U32(d, 12) = w3;
}

static void cp64(uint32_t d, uint32_t s)
{
    cp16(d, s); cp16(d + 0x10, s + 0x10); cp16(d + 0x20, s + 0x20); cp16(d + 0x30, s + 0x30);
}

static void ident(uint32_t d)
{
    cp16(d, 0x003F84E0);
    cp16(d + 0x10, 0x003F84F0);
    cp16(d + 0x20, 0x003F8500);
    cp16(d + 0x30, 0x004A2330);
}

/* un paso del generador; devuelve (fild [+ D_003B1A68 si < 0]) * D_0054F82C */
static x87_t rnd(uint32_t o)
{
    uint32_t c = U32(o, 0), s = U32(o, 4), e, t;
    e = (uint32_t)((int32_t)c >> 16);
    c = c << 16;
    e = e + s;
    c = c + e;
    U32(o, 0) = c;
    t = c + s;
    U32(o, 4) = t;
    if ((int32_t)c < 0) {
        x87_t v = x87_add(x87_ild((int32_t)c), x87_ld(F32(0x003B1A68, 0)));
        return x87_mul(v, x87_ld(F32(0x0054F82C, 0)));
    }
    return x87_mul_ild((int32_t)c, F32(0x0054F82C, 0));
}

void fn_001302E0(uint32_t o, uint32_t a, uint32_t b)
{
    XB_COV(496);
    XB_SIN_ENT("fn_001302E0"); /* SINENT */
    uint32_t i, j, k, n, ecx, edx, edi;
    int32_t c;
    x87_t v;

    U8(o, 0x45) = 0;
    U8(o, 0x46) = 0;
    F32(o, 0x24) = F32(0x003B1A4C, 0);
    U32(o, 0x18C) = 0;

    if (S8(U32(a, 0x40), 0xC) > 0) {
        edx = b + 0xFC0;
        i = 0;
        do {
            v = rnd(o);
            v = x87_add(v, x87_ld(F32(0x003B1A4C, 0)));
            v = x87_mul(v, x87_ld(F32(0x003B1A44, 0)));
            v = x87_mul(v, x87_ld(F32(0x003A6D84, 0)));
            F32(edx, -0x18) = x87_f32(v);

            v = rnd(o);
            v = x87_add(v, x87_ld(F32(0x003B1A4C, 0)));
            v = x87_mul(v, x87_ld(F32(0x003B1A44, 0)));
            v = x87_mul(v, x87_ld(F32(0x0039BAB8, 0)));
            F32(edx, 0) = x87_f32(v);

            v = rnd(o);
            i++;
            v = x87_mul(v, x87_ld(F32(0x003B1B10, 0)));
            edx += 4;
            v = x87_add(v, x87_ld(F32(0x003B1B98, 0)));
            v = x87_mul(v, x87_ld(F32(0x003A6D74, 0)));
            F32(edx, 0x14) = x87_f32(v);
        } while ((int32_t)i < (int32_t)S8(U32(a, 0x40), 0xC));
    }

    ecx = b + 0x520;
    for (k = 0; k < 2; k++) {
        uint32_t off = 0x100 * k;
        ident(ecx - 0x20);
        edi = U32(a, 0x40);
        if (edi) cp64(ecx + 0x1E0, edi + off + 0x70);
        ident(ecx + 0x20);
        edi = U32(a, 0x40);
        if (edi) cp64(ecx + 0x220, edi + off + 0xB0);
        ident(ecx + 0x60);
        edi = U32(a, 0x40);
        if (edi) cp64(ecx + 0x260, edi + off + 0xF0);
        ident(ecx + 0xA0);
        edi = U32(a, 0x40);
        if (edi) cp64(ecx + 0x2A0, edi + off + 0x130);
        ecx += 0x100;
    }

    ecx = U32(a, 0x40);
    if (S8(ecx, 0xC) > 0) {
        uint32_t p28 = b + 0x920, p20 = b + 0xF00, p24 = b + 0x1A0, v18 = 0x2A4;
        uint32_t cnt = 0;
        for (;;) {
            if (ecx) cp64(p24 - 0x20, ecx + 0xD00 + 0x40 * cnt);
            ecx = p20;
            edi = p28;
            for (k = 0; k < 2; k++) {
                F32(ecx, 0) = 0.0f;
                ident(edi - 0x20);
                ecx = U32(a, 0x40);
                if (ecx) {
                    uint32_t src = ((v18 + k) << 6) + ecx - 0xA690;
                    uint32_t dst = ((v18 + k - 0x274) << 6) + b;
                    cp64(dst, src);
                    U32(b, (v18 + k) * 4 + 0x4A0) = U32(U32(a, 0x40), (v18 + k) * 4);
                }
                p20 += 4;
                ecx = p20;
                edi += 0x40;
            }
            v18 += 2;
            cnt++;
            ecx = U32(a, 0x40);
            p24 += 0x40;
            p28 = edi;
            if (!((int32_t)cnt < (int32_t)S8(ecx, 0xC))) break;
        }
    }

    for (n = 0; n < 6; n++) {
        ecx = U32(a, 0x40);
        if (ecx) cp64(b + 0x40 * n, ecx + 0xB80 + 0x40 * n);
    }

    U8(b, 0x101B) = 0;
    if (S8(U32(a, 0x40), 0xC) > 0) {
        i = 0;
        do {
            U8(b, i + 0x101C) = 0;
            c = S8(U32(a, 0x40), 0xC);
            i++;
        } while ((int32_t)i < c);
    }
    U8(b, 0x1014) = 0;
    F32(b, 0x1010) = 0.0f;
    U8(b, 0x1015) = 0;
    U8(b, 0x1016) = 0;
    for (i = 0; i < 6; i++) {
        U8(b, i + 0x4AC) = 0;
        F32(b, 0x4B8 + 4 * i + 0xAC0) = 0.0f;
        F32(b, 0x4B8 + 4 * i) = 0.0f;
    }
    if (S8(U32(a, 0x40), 0xC) > 0) {
        i = 0;
        do {
            U8(b, i + 0x4B2) = 0;
            F32(b, 0xF90 + 4 * i) = 0.0f;
            c = S8(U32(a, 0x40), 0xC);
            i++;
        } while ((int32_t)i < c);
    }

    U32(o, 0x1C) = 0;
    U32(o, 0x08) = 0;
    U32(o, 0x0C) = 0;
    U32(o, 0x10) = 0;
    U32(o, 0x14) = 0;
    U32(o, 0x18) = 0;
    U32(o, 0x38) = 0;
    U8(o, 0x44) = 0;
    F32(o, 0x70) = 0.0f;
    U32(o, 0x3C) = 8;
    U32(o, 0x40) = 4;
    U8(o, 0x45) = 0;
    for (j = 0x160; j <= 0x178; j += 4) F32(o, j) = 0.0f;
    U8(o, 0x184) = 4;
    U8(o, 0x185) = 4;
    F32(o, 0x17C) = 0.0f;
    F32(o, 0x180) = 0.0f;
    U32(o, 0x140) = 0; U32(o, 0x144) = 0; U32(o, 0x148) = 0; U32(o, 0x14C) = 0;
    U32(o, 0x150) = 0; U32(o, 0x154) = 0; U32(o, 0x158) = 0; U32(o, 0x15C) = 0;
    F32(o, 0x90) = 0.0f; F32(o, 0x94) = 0.0f; F32(o, 0x98) = 0.0f; F32(o, 0x9C) = 0.0f;
    F32(o, 0x80) = 0.0f; F32(o, 0x84) = 0.0f; F32(o, 0x88) = 0.0f;
    F32(o, 0xC0) = 0.0f; F32(o, 0xC4) = 0.0f; F32(o, 0xC8) = 0.0f; F32(o, 0xCC) = 0.0f;
    F32(o, 0xB0) = 0.0f; F32(o, 0xB4) = 0.0f; F32(o, 0xB8) = 0.0f;
    F32(o, 0xF0) = 0.0f; F32(o, 0xF4) = 0.0f; F32(o, 0xF8) = 0.0f; F32(o, 0xFC) = 0.0f;
    F32(o, 0xE0) = 0.0f; F32(o, 0xE4) = 0.0f; F32(o, 0xE8) = 0.0f;
    F32(o, 0x120) = 0.0f; F32(o, 0x124) = 0.0f; F32(o, 0x128) = 0.0f; F32(o, 0x12C) = 0.0f;
    F32(o, 0x110) = 0.0f; F32(o, 0x114) = 0.0f; F32(o, 0x118) = 0.0f;
}
