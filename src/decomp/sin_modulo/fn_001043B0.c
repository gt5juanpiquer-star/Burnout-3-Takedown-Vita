// @difftest args=eax:ptr,s0:ptr,s1:ptr,s2:ptr,s3:ptr,s4:ptr,edi:ptr ret=void globales=D_0040A5D0:f100,D_0040A5D4:f100,D_0040A5D8:f100,D_0040A5DC:f100,D_00753110:f100,D_00753114:f100,D_00753118:f100,D_0075311C:f100,D_00753120:f100,D_00753124:f100,D_00753128:f100,D_0075312C:f100 calls=fn_001033D0:eax,ecx,s0,esi|fn_000FF670:esi mascara=fn_001033D0.1:0xFF cases=1000 min=300
/* 0x001043B0 — descomprime un nodo de repetición r (EDI, registro oculto) en la matriz m (EAX):
 * si el bit 0 de r[0] es 0 no hace nada. Si no: giro (fn_001033D0), traslación de 16 bits sobre la
 * caja del mundo, reortonormaliza (fn_000FF670), dos vectores de 3 floats (a y b), 3 bytes copiados
 * a c, y una estructura d con campos y banderas sacados de +0x13, +0x26, +0x2C..+0x2F (e recibe el
 * half-word +0x26). Convención: m en EAX, r en EDI, a, b, c, d, e en la pila (ret 0x14).
 * La firma de protos.h no incluye EDI: fn_001043B0 es un salto directo (asm) a una implementación
 * con r como 7.º argumento, que en ARM queda en la pila justo tras d y e (misma disposición). */
/* NOMBRE: (sin nombre) — descomprime un nodo de repetición r (EDI, registro oculto) en la matriz m (EAX): * si el bit 0 de r[0] es 0 no hace nada. Si no: giro (fn_001033D0), traslación de 16 bits sobre la * caja del mundo, reortonormaliza (fn_000FF670), dos vectore */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static float med(uint32_t r, uint32_t off)
{
    uint16_t h = U16(r, off);
    float x = (float)(int32_t)((h >> 8) & 0x7F) + (float)(int32_t)(h & 0xFF) * F32(0x003B1F00u, 0);
    if (h & 0x8000) x = 0.0f - x;
    return x;
}

__attribute__((noinline, used))
void fn_001043B0_impl(uint32_t m, uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t r)
{
    float p[4], al, lo, dd;
    float k;
    int32_t i;
    uint8_t f, g;
    if (!(U8(r, 0) & 1)) return;
    fn_001033D0(U8(r, 0x10), U8(r, 0x11), U8(r, 0x12), m);
    k = F32(0x003845A8u, 0);
    p[0] = (float)(int32_t)U16(r, 0x14) * k;
    p[1] = (float)(int32_t)U16(r, 0x16) * k;
    p[2] = (float)(int32_t)U16(r, 0x18) * k;
    p[3] = 0.0f;
    for (i = 0; i < 4; i++) {
        al = F32(0x0040A5D0u, i * 4);
        lo = F32(0x00753110u, i * 4) - al;
        dd = (F32(0x00753120u, i * 4) + al) - lo;
        F32(m, 0x30 + i * 4) = p[i] * dd + lo;
    }
    fn_000FF670(m);
    F32(a, 0) = med(r, 0x1A);
    F32(a, 4) = med(r, 0x1C);
    F32(a, 8) = med(r, 0x1E);
    F32(b, 0) = med(r, 0x20);
    F32(b, 4) = med(r, 0x22);
    F32(b, 8) = med(r, 0x24);
    U16(c, 0) = U16(r, 0x28);
    U8(c, 2) = U8(r, 0x2A);
    U32(d, 4) = U8(r, 0x13);
    U32(d, 8) = U8(r, 0x2E);
    U8(d, 0xC) = U8(r, 0x2F);
    for (i = 0x14; i <= 0x1A; i++) U8(d, i) = 0;
    f = U8(r, 0x2C);
    if (f & 4) U8(d, 0x14) = 1;
    if (f & 8) U8(d, 0x15) = 1;
    if (f & 0x10) U8(d, 0x16) = 1;
    if (f & 1) U32(d, 0x10) = 2;
    else U32(d, 0x10) = (f >> 1) & 1;
    if (f & 0x20) U8(d, 0x17) = 1;
    if (f & 0x40) U8(d, 0x18) = 1;
    if (f & 0x80) U8(d, 0x1A) = 1;
    if (U8(r, 0x2D) & 0x80) {
        U8(d, 0x19) = 1;
        U8(r, 0x2D) &= 0x7F;
    }
    U8(d, 0x24) = 0;
    if (U8(r, 0x2D) & 0x40) U8(d, 0x24) = 1;
    g = U8(r, 0x2D);
    U32(d, 0x2C) = (g >> 3) & 7;
    U32(d, 0x28) = U8(r, 0x2D) & 7;
    U16(e, 0) = U16(r, 0x26);
}

#if defined(XB_HOST) && !defined(__arm__)
/* en el Mac (arm64/x86-64) el salto en ensamblador de la Vita no existe: una envoltura con el 7.º argumento (EDI) explícito */
void host_fn_001043B0(uint32_t m, uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t r) __asm__("_fn_001043B0");
void host_fn_001043B0(uint32_t m, uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t r) { fn_001043B0_impl(m, a, b, c, d, e, r); }
#else
__asm__(
    ".text\n"
    ".arm\n"
    ".globl fn_001043B0\n"
    ".type fn_001043B0, %function\n"
    "fn_001043B0:\n"
    "    b fn_001043B0_impl\n"
);
#endif
