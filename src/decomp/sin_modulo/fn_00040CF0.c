// @difftest args=s0:ptr ret=void
/* 0x00040CF0 — invierte una transformación rígida en el sitio (SSE): traspone la parte 3×3 y la
 * traslación pasa a −((x·f0 + y·f1) + z·f2) con las filas traspuestas (el signo con XOR).
 * Convención: m en la pila (stdcall; alineada). */
/* NOMBRE: (sin nombre) — via `FUN_00040AE0` (`b3_mat_invert_rigid`), computes COM height from || | 3 | `0x00113005` | `FUN_00040AE0` inverts B's frame on the stack; `FUN_0010FB70` supplies B's hull | */
#include "decomp/decomp.h"

void fn_00040CF0(uint32_t m)
{
    XB_COV(186);
    XB_SIN_ENT("fn_00040CF0"); /* SINENT */
    uint32_t s[16];
    float x, y, z, t[4];
    int k;
    for (k = 0; k < 16; k++) s[k] = U32(m, k * 4);
    U32(m, 4) = s[4];  U32(m, 8) = s[8];
    U32(m, 0x10) = s[1]; U32(m, 0x18) = s[9];
    U32(m, 0x20) = s[2]; U32(m, 0x24) = s[6];
    x = F32(m, 0x30); y = F32(m, 0x34); z = F32(m, 0x38);
    for (k = 0; k < 4; k++) t[k] = (x * F32(m, k * 4) + y * F32(m, 0x10 + k * 4)) + z * F32(m, 0x20 + k * 4);
    for (k = 0; k < 4; k++) { union { float f; uint32_t u; } v = { t[k] }; U32(m, 0x30 + k * 4) = v.u ^ 0x80000000u; }
}
