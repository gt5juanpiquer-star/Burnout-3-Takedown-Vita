// @difftest args=esi:ptr ret=u32 calls=fn_001F5BD0|fn_001CA8F0:eax,s0,s1,s2,s3:pop|fn_001F5C00 globales=D_004D576C:s32,D_004AE5BC:f32,D_004AE5C0:u32,D_003EC3A0:u32,D_003EC39C:f32
/* 0x001357E0 — actualiza el mundo o con el audio de EA bloqueado (fn_001F5BD0 … fn_001F5C00, cuyo
 * resultado devuelve): fn_001CA8F0(o, velocidad de simulación = (float)U8(o+0x6B64) · D_003B1A6C ·
 * D_003EC39C, D_003EC3A0, D_004AE5C0, tiempo = (float)D_004D576C · D_004AE5BC). Los floats van por
 * la pila (sus bits). Convención: o en ESI; fn_001CA8F0 recibe o en EAX y 4 en la pila (ret 0x10). */
/* NOMBRE: (sin nombre) — actualiza el mundo o con el audio de EA bloqueado (fn_001F5BD0 … fn_001F5C00, cuyo * resultado devuelve): fn_001CA8F0(o, velocidad de simulación = (float)U8(o+0x6B64) · D_003B1A6C · * D_003EC39C, D_003EC3A0, D_004AE5C0, tiempo = (float)D_00 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern int32_t D_004D576C;
extern float D_004AE5BC, D_003EC39C;
extern uint32_t D_004AE5C0, D_003EC3A0;
extern const float D_003B1A6C;

static inline uint32_t bits(float f)
{
    union { float f; uint32_t u; } v;
    v.f = f;
    return v.u;
}

uint32_t fn_001357E0(uint32_t o)
{
    XB_COV(511);
    XB_SIN_ENT("fn_001357E0"); /* SINENT */
    float t, v;
    fn_001F5BD0();
    t = (float)D_004D576C * D_004AE5BC;
    v = (float)U8(o, 0x6B64) * D_003B1A6C * D_003EC39C;
    fn_001CA8F0(o, bits(v), D_003EC3A0, D_004AE5C0, bits(t));
    return fn_001F5C00();
}
