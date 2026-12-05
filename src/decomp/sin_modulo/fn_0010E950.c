// @difftest args=eax:idx,ecx:vobj,esi:ptr ret=void virtuales=t2 globales=D_0054F82C:f32,D_0073234C:idx minv=40 cases=3000 min=100 x87
/* 0x0010E950 — reinicia la ranura i: llama al método 2 del objeto con (i, 0) (thiscall), +0x138 + i·60 =
 * D_003B1A4C, limpia la entrada D_0073234C (12 bytes desde +0x278) y decide al azar (generador
 * del estado, x87) su bandera +8: aleatorio > D_003B1A44. Convención: i en EAX, objeto en ECX,
 * estado en ESI. */
/* NOMBRE: (sin nombre) — `FUN_0010DCA0` nor `FUN_0010E580` writes `veh+0x210` (both are 37/46 */
#include "decomp/decomp.h"
#include "decomp/x87.h"

typedef void (*m2)(uint32_t self, uint32_t a, uint32_t b);
extern const uint32_t D_003B1A4C;
extern const float D_003B1A44;
extern int32_t D_0073234C;
extern float D_0054F82C;

void fn_0010E950(int32_t i, uint32_t obj, uint32_t s)
{
    XB_COV(381);
    XB_SIN_ENT("fn_0010E950"); /* SINENT */
    uint32_t e;
    uint32_t n;
    x87_t r;
    XFNV(m2, U32(U32(obj, 0), (2) * 4))(obj, (uint32_t)i, 0);
    U32(s, (i * 0xF + 0x4E) * 4) = D_003B1A4C;
    e = s + (D_0073234C * 3 + 0x9E) * 4;
    U32(e, 4) = 0;
    U32(e, 0) = 0;
    U8(e, 9) = 0;
    U8(e, 10) = 1;
    n = (U32(s, 0x0) << 16) + (uint32_t)((int32_t)U32(s, 0x0) >> 16) + U32(s, 0x4);
    U32(s, 0x0) = n;
    U32(s, 0x4) = n + U32(s, 0x4);
    r = (int32_t)n < 0 ? x87_mul(x87_add(x87_ild((int32_t)n), x87_ld(4294967296.0f)), x87_ld(D_0054F82C))
                       : x87_mul_ild((int32_t)n, D_0054F82C);
    U8(e, 8) = r > x87_ld(D_003B1A44) ? 1 : 0;
}
