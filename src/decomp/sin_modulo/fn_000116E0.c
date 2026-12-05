// @difftest args=ecx:ptr,s0:ptr,s1:ptr ret=u32
/* 0x000116E0 — out = a * b para matrices 4x4 afines (convención de filas): las filas 0-2 de a
 * son direcciones (x, y, z) y la fila 3 es un punto (se le suma la traslación b[12..15]).
 * Se calcula en un temporal y se copia al final (out puede ser a o b).
 * Convención original: __thiscall (a en ECX), out y b en la pila (ret 8); devuelve out en EAX
 * (lo usa fn_001299B0). */
/* NOMBRE: (sin nombre) — ├─ FUN_000116E0 matrix multiply ├─ FUN_00013CA0 point xform || 1. `M_A2B = frameA · invB`, `M_B2A = frameB · invA` (FUN_000116E0, row-vector). */
#include "decomp/decomp.h"

uint32_t fn_000116E0(uint32_t a, uint32_t out, uint32_t b)
{
    XB_COV(17);
    XB_SIN_ENT("fn_000116E0"); /* SINENT */
    {   /*DIAG*/ extern void boot_log(const char *, ...); extern void xk_anillo_actual(char *, int, int); extern const char *volatile xk_sin_ult; static int nm_; if ((a >= 0x4000000u || b >= 0x4000000u || out >= 0x4000000u) && a < 0xF0000000u && nm_++ < 6) { char ab[300]; xk_anillo_actual(ab, 300, 14); boot_log("DIAG116E0 matriz fuera de rango a=%X out=%X b=%X sin_ant=%s | %s", a, out, b, xk_sin_ult ? xk_sin_ult : "?", ab); } }   /*DIAG*/
    float t[16];
    int r, c;
    for (r = 0; r < 4; r++) {
        float x = F32(a, (4 * r) * 4), y = F32(a, (4 * r + 1) * 4), z = F32(a, (4 * r + 2) * 4);
        for (c = 0; c < 4; c++) {
            t[4 * r + c] = x * F32(b, c * 4) + y * F32(b, (4 + c) * 4) + z * F32(b, (8 + c) * 4);
            if (r == 3) t[4 * r + c] += F32(b, (12 + c) * 4);
        }
    }
    for (r = 0; r < 16; r++) F32(out, r * 4) = t[r];
    return out;
}
