// @difftest args=edi:ptr ret=void calls=fn_001C6A20:ecx,edx,s0,s1,s2,s3:pop|fn_0004DCA0:
/* 0x000528C0 — inicializa un objeto (EDI, argumento oculto): pone a 0 +0x170/+0x174, apunta 27 pares
 * de globales (dueño = objeto, +8 = 0), inicializa dos subentradas de 0x70 bytes desde +0x10
 * (índice, campos a 0, llamada a fn_001C6A20 con ecx=0x1880, edx=0x2f y el puntero de la tabla
 * 0x3EB2E8), rellena siete vectores de 4 floats (+0xF0..+0x150, casi todos multiplicados por
 * F32(0x3B1A6C, 0)), llama a fn_0004DCA0 (EDI) y marca +0x178 = 1.
 * Convención: objeto en EDI, sin argumentos de pila. */
/* NOMBRE: (sin nombre) — inicializa un objeto (EDI, argumento oculto): pone a 0 +0x170/+0x174, apunta 27 pares * de globales (dueño = objeto, +8 = 0), inicializa dos subentradas de 0x70 bytes desde +0x10 * (índice, campos a 0, llamada a fn_001C6A20 con ecx=0x1880,  */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static void vec_mul(uint32_t o, uint32_t off, float a, float b, float c, float d, float s)
{
    F32(o, off + 0) = a * s;
    F32(o, off + 4) = b * s;
    F32(o, off + 8) = c * s;
    F32(o, off + 12) = d * s;
}

void fn_000528C0(uint32_t edi)
{
    XB_COV(221);
    XB_SIN_ENT("fn_000528C0"); /* SINENT */
    static const uint32_t g[27] = {
        0x3fd874, 0x3fd8cc, 0x3fd924, 0x3fdfd4, 0x3fe11c, 0x3fe16c, 0x3fe244,
        0x3fe2e4, 0x3fe344, 0x3fe37c, 0x3fe3c4, 0x3fe63c, 0x3fe7e4, 0x3fe834,
        0x3fe88c, 0x3fe9c4, 0x3fea1c, 0x3fea74, 0x3ff124, 0x3ff26c, 0x3ff2bc,
        0x3ff35c, 0x3ff3bc, 0x3ff564, 0x3ff69c, 0x3ff70c, 0x3ff6d8
    };
    uint32_t i, esi;
    float A, B, C, D, E, G, H, s;

    U32(edi, 0x170) = 0;
    U32(edi, 0x174) = 0;
    for (i = 0; i < 27; i++) {
        U32(g[i], 0) = edi;
        U32(g[i], 8) = 0;
    }
    esi = edi + 0x4c;
    for (i = 0; i < 2; i++) {
        U32(esi, (uint32_t)-0x3c) = i;
        U32(esi, 0x1c) = 0;
        U32(esi, 0x18) = 0;
        fn_001C6A20(0x1880, 0x2f, esi - 0x38, 0x12, 0x12, U32(0x3eb2e8, i * 4));
        F32(esi, (uint32_t)-4) = 0.0f;
        F32(esi, 0) = 0.0f;
        F32(esi, (uint32_t)-4) = 0.0f;
        F32(esi, 0) = 0.0f;
        esi += 0x70;
    }
    A = F32(0x3b1a84, 0);
    B = F32(0x3b20a0, 0);
    C = F32(0x3b209c, 0);
    D = F32(0x399080, 0);
    s = F32(0x3b1a6c, 0);
    E = F32(0x395fa0, 0);
    vec_mul(edi, 0xf0, A, A, B, A, s);
    G = F32(0x3a1dc0, 0);
    vec_mul(edi, 0x110, C, C, E, A, s);
    H = F32(0x3a59b8, 0);
    vec_mul(edi, 0x120, D, G, 0.0f, A, s);
    F32(edi, 0x160) = 0.0f;
    F32(edi, 0x164) = 0.0f;
    F32(edi, 0x168) = 0.0f;
    F32(edi, 0x16c) = H;
    {
        float I = F32(0x3b1a4c, 0);
        F32(edi, 0x100) = I;
        F32(edi, 0x104) = I;
        F32(edi, 0x108) = I;
        F32(edi, 0x10c) = I;
    }
    vec_mul(edi, 0x130, F32(0x3b1b14, 0), F32(0x3b2098, 0), A, A, s);
    vec_mul(edi, 0x140, F32(0x3b2094, 0), F32(0x3b2090, 0), F32(0x3b1b1c, 0), A, s);
    vec_mul(edi, 0x150, C, D, F32(0x3b1c44, 0), A, s);
    fn_0004DCA0();
    U32(edi, 0x178) = 1;
}
