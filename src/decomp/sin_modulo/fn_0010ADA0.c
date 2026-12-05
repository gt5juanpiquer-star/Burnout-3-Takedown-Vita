// @difftest args=s0:ptr,s1:u8,edx:ptr,ecx:ptr ret=u8 campos=a2+0x204:ptr,a3+0x204:ptr calls=fn_0010AF90:eax:u8
/* 0x0010ADA0 — prepara un contacto c entre los cuerpos a y b: tipo t (+0x1E0), borra +0x1E4 y
 * copia de cada cuerpo su id (+0x208 → +0 / +0xF0), su matriz (+0x204, 4 filas → +0x30 / +0x120)
 * y su estado (+0x70..+0xA0 → +0x70 / +0x160); luego lo resuelve (fn_0010AF90) y devuelve su
 * resultado. Convención: c y t en la pila (cdecl), a en EDX, b en ECX (alineados a 16). */
/* NOMBRE: (sin nombre) — FUN_0010A9D0 [C] build the hull-query context (two frames, two inverse || ## 3. Narrow phase — FUN_0010A9D0 / FUN_0010ABC0 / FUN_0010AC20 [C] */
#include "decomp/decomp.h"
#include "decomp/protos.h"

/* MOVAPS: lee los 16 bytes antes de escribirlos (importa si origen y destino se solapan) */
static void copia16(uint32_t d, uint32_t s)
{
    uint32_t w0 = U32(s, 0), w1 = U32(s, 4), w2 = U32(s, 8), w3 = U32(s, 12);
    U32(d, 0) = w0; U32(d, 4) = w1; U32(d, 8) = w2; U32(d, 12) = w3;
}

uint8_t fn_0010ADA0(uint32_t c, uint8_t t, uint32_t a, uint32_t b)
{
    XB_COV(360);
    XB_SIN_ENT("fn_0010ADA0"); /* SINENT */
    int k;
    uint32_t m;
    U32(c, 0x1E4) = 0;
    U32(c, 0x1E0) = t;
    U32(c, 0) = U32(a, 0x208);
    m = U32(a, 0x204);   /* el puntero se lee una vez, antes de las copias */
    for (k = 0; k < 0x40; k += 16) copia16(c + 0x30 + k, m + k);
    for (k = 0; k < 0x40; k += 16) copia16(c + 0x70 + k, a + 0x70 + k);
    U32(c, 0xF0) = U32(b, 0x208);
    m = U32(b, 0x204);
    for (k = 0; k < 0x40; k += 16) copia16(c + 0x120 + k, m + k);
    for (k = 0; k < 0x40; k += 16) copia16(c + 0x160 + k, b + 0x70 + k);
    return fn_0010AF90(c);
}
