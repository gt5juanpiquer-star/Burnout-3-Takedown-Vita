// @difftest args=al:u8,esi:ptr,s0:u32,s1:u32,s2:f32,s3:u8 ret=void calls=fn_001A6010:ebx,xmm0,s0:pop|fn_001A5CB0:eax,s0,s1,s2,s3:pop globales=D_00753130:u8 campos=a1+0x40:=a1,a1+0x8:idx4 cases=3000 min=300
/* 0x001A5C20 — actualiza las n rutas del grupo o (+0x40 → +8). Con modo (AL): cada ruta i con
 * fn_001A6010(i, paso, o), donde el paso es D_003B1B30 en red (D_00753130) o f. Sin modo: si o no
 * está forzado (byte +0x114) y c no es 0, nada; si no, cada ruta con fn_001A5CB0(o, i, a, b, f).
 * Convención: modo en AL, o en ESI, a, b, f y c en la pila (stdcall, ret 0x10). */
/* NOMBRE: (sin nombre) — in that mode `FUN_001A5880` selects `FUN_001A5C70`. Stage 2 of || FUN_001A5880/001A5910 for window-specific entry records/offsets. Those lists */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint8_t D_00753130;
extern const float D_003B1B30;

void fn_001A5C20(uint8_t modo, uint32_t o, uint32_t a, uint32_t b, float f, uint8_t c)
{
    XB_COV(924);
    XB_SIN_ENT("fn_001A5C20"); /* SINENT */
    int32_t i;
    union { float f; uint32_t u; } fb;
    if (modo) {
        for (i = 0; i < S32(U32(o, 0x40), 8); i++) fn_001A6010((uint32_t)i, D_00753130 ? D_003B1B30 : f, o);
        return;
    }
    if (!U8(o, 0x114) && c) return;
    fb.f = f;
    for (i = 0; i < S32(U32(o, 0x40), 8); i++) fn_001A5CB0(o, (uint32_t)i, a, b, fb.u);
}
