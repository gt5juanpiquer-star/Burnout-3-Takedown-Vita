// @difftest args=ecx:idx16,s0:idx4 ret=s32 calls=fn_00157E80:s0,s1:u64
/* 0x001584D0 — índice del circuito i dentro del grupo g: toma el código de juego del circuito
 * (D_0039E2F8[i], 64 bits; si es < 7 es un índice a la tabla de punteros D_003ED4C8), su clave
 * (fn_00157E80) y se queda con las cifras 7-11 en base 40 ((clave / 40^7) % 40^5 · 40^7, con los
 * ayudantes del CRT __aulldiv, __aullrem y __allmul). La busca en D_0039EB58 desde la entrada 0, 6
 * o 14 (grupos 0, 1 y 2) entre 6, 8 o 4 claves (otro grupo: ninguna) y devuelve su posición o −1.
 * Convención: i en ECX, g en la pila (cdecl); devuelve EAX. */
/* NOMBRE: (sin nombre) — índice del circuito i dentro del grupo g: toma el código de juego del circuito * (D_0039E2F8[i], 64 bits; si es < 7 es un índice a la tabla de punteros D_003ED4C8), su clave * (fn_00157E80) y se queda con las cifras 7-11 en base 40 ((clave  */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint8_t D_0039E2F8[], D_003ED4C8[], D_0039EB58[];

int32_t fn_001584D0(uint32_t i, uint32_t g)
{
    XB_COV(691);
    XB_SIN_ENT("fn_001584D0"); /* SINENT */
    uint32_t lo = U32(XA(D_0039E2F8), i * 8), hi = U32(XA(D_0039E2F8), i * 8 + 4), p, e;
    uint64_t v;
    int32_t k, n;
    if (!hi && lo < 7) {
        p = U32(XA(D_003ED4C8), lo * 4);
        lo = U32(p, 0);
        hi = U32(p, 4);
    }
    v = fn_00157E80(lo, hi);
    v = v / 0x2625A00000ull;
    v = v % 0x61A8000ull;
    v = v * 0x2625A00000ull;
    e = g == 0 ? 0 : g == 1 ? 6 : g == 2 ? 0xE : 0;
    n = g == 0 ? 6 : g == 1 ? 8 : g == 2 ? 4 : 0;
    p = XA(D_0039EB58) + e * 8;
    for (k = 0; k < n; k++, p += 8)
        if ((uint32_t)v == U32(p, 0) && (uint32_t)(v >> 32) == U32(p, 4)) return k;
    return -1;
}
