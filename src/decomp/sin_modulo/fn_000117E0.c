// @difftest args=ecx:ptr,s0:ptr,s1:ptr ret=u32
/* 0x000117E0 — a = a * b (matrices 4x4 afines: filas 0-2 de a = direcciones, fila 3 = punto +
 * traslación b[12..15]) y copia el resultado a out; devuelve out.
 * (Ghidra solo mostraba la escritura en a; la copia final con REP MOVSD la sacó a la luz la
 * prueba diferencial.)  Convención original: __thiscall (a en ECX), (out, b) en la pila. */
/* NOMBRE: (sin nombre) — a = a * b (matrices 4x4 afines: filas 0-2 de a = direcciones, fila 3 = punto + * traslación b[12..15]) y copia el resultado a out; devuelve out. * (Ghidra solo mostraba la escritura en a; la copia final con REP MOVSD la sacó a la luz la * p */
#include "decomp/decomp.h"

uint32_t fn_000117E0(uint32_t a, uint32_t out, uint32_t b)
{
    XB_COV(18);
    XB_SIN_ENT("fn_000117E0"); /* SINENT */
    float t[16];
    int r, c;
    for (r = 0; r < 4; r++) {
        float x = F32(a, (4 * r) * 4), y = F32(a, (4 * r + 1) * 4), z = F32(a, (4 * r + 2) * 4);
        for (c = 0; c < 4; c++) {
            t[4 * r + c] = x * F32(b, c * 4) + y * F32(b, (4 + c) * 4) + z * F32(b, (8 + c) * 4);
            if (r == 3) t[4 * r + c] += F32(b, (12 + c) * 4);
        }
    }
    for (r = 0; r < 16; r++) F32(a, r * 4) = t[r];
    for (r = 0; r < 16; r++) U32(out, r * 4) = U32(a, r * 4);
    return out;
}
