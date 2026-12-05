// @difftest args=s0:vobj,s1:u32,s2:u32,s3:f32,s4:f32,s5:u8,edx:u32,ecx:u32,eax:u8 ret=void calls=fn_001AF150:edi,ebx,s0,s1,s2:pop:vobj virtuales=t1 minv=100 cases=3000
/* 0x001AF1C0 — da de alta un mensaje en la cola o: registra la entrada con fn_001AF150(o, d, a, b, c)
 * y la rellena (+0 = id, +4 = y, +8 = x, byte +0x1C = tipo, estado +0x1E = 2; bit 0 de +0x1D si x o
 * y no son 0). La encola (método 2 de o) y pregunta con d (método 3): si responde 1, la envía
 * (método 0); si no, la deja libre (+0x1E = 0) y descuenta una (+8 de o).
 * Convención: o, id, d, x, y, tipo en la pila (stdcall, ret 0x18); a, b, c en EDX, ECX, AL. */
/* NOMBRE: (sin nombre) — FUN_001AEE20 and the hash core 0x001AF250), and the driver formulas were */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*m1)(uint32_t self, uint32_t a);

void fn_001AF1C0(uint32_t o, uint32_t id, uint32_t d, float x, float y, uint8_t tipo, uint32_t a, uint32_t b, uint8_t c)
{
    XB_COV(971);
    XB_SIN_ENT("fn_001AF1C0"); /* SINENT */
    uint32_t e = fn_001AF150(o, d, a, b, c);
    U32(e, 0) = id;
    U8(e, 0x1E) = 2;
    U8(e, 0x1C) = tipo;
    F32(e, 8) = x;
    F32(e, 4) = y;
    if (!(y == 0.0f) || !(x == 0.0f)) U8(e, 0x1D) |= 1;
    XFNV(m1, U32(U32(o, 0), 8))(o, e);
    if ((uint8_t)XFNV(m1, U32(U32(o, 0), 0xC))(o, d) == 1) {
        XFNV(m1, U32(U32(o, 0), 0))(o, e);
        return;
    }
    U8(e, 0x1E) = 0;
    U32(o, 8) -= 1;
}
