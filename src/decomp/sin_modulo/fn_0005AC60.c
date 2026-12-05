// @difftest args=eax:u32,ecx:u32,edi:ptr,s0:ptr,s1:ptr,s2:ptr,s3:u8,s4:idx64,s5:idx6,s6:f32,s7:u8,s8:f32 ret=void calls=fn_0005E1D0:esi finitos=1 min=200
/* 0x0005AC60 — inicializa un "efecto" en o+0x20..o+0x3C: guarda p_a/p_b crudos, dos flags, un modo
 * (0..3, +0x31) y el valor de la tabla D_005501E0[tipo] (+0x34). Llama a fn_0005E1D0(o+0x20) para
 * obtener un índice; si es > 0 calcula un factor de atenuación con la tabla D_0049FE88/D_0049FE8C
 * (K2=D_003B1A44, K3=D_003B1AA8), si no usa K1 (D_003B1A4C). Si val*a > b, reescala +0x34 y el
 * factor por b/(val·a) y usa c = b; guarda K1/val en +0x28. Según 'modo' fija en EAX una de tres
 * direcciones fijas (0/1 → 0x5AE20, 2 → 0x5B870, 3 → 0x5C580) o, si no, los bits de c; con P y Q
 * escribe o+0 = P.x − Q.x·c, o+4 = P.y − Q.y·a, o+8 = bits de c, o+0xc = bits de a, o+0x10..0x1f =
 * los 16 bytes de R, y o+0x3c = ese EAX.
 * Convención: p_a en EAX, p_b en ECX, o en EDI; P, Q, R, flag1, tipo, modo, a, flag2, b en la pila
 * (ret 0x24). */
/* NOMBRE: (sin nombre) — inicializa un "efecto" en o+0x20..o+0x3C: guarda p_a/p_b crudos, dos flags, un modo * (0..3, +0x31) y el valor de la tabla D_005501E0[tipo] (+0x34). Llama a fn_0005E1D0(o+0x20) para * obtener un índice; si es > 0 calcula un factor de atenua */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0005AC60(uint32_t p_a, uint32_t p_b, uint32_t o,
                  uint32_t P, uint32_t Q, uint32_t R,
                  uint8_t flag1, uint32_t tipo, uint32_t modo,
                  float a, uint8_t flag2, float b)
{
    XB_COV(244);
    XB_SIN_ENT("fn_0005AC60"); /* SINENT */
    { extern void boot_log(const char *, ...); static unsigned nd_; if ((p_a < 0x10000u || p_a >= 0x04000000u || p_b >= 0x04000000u || p_b < 0x10000u) && nd_++ < 10) boot_log("DIAG5AC60 p_a=%X p_b=%X o=%X P=%X Q=%X R=%X tipo=%X modo=%X ra=%p", p_a, p_b, o, P, Q, R, tipo, modo, __builtin_return_address(0)); } /*DIAG*/
    float K1 = F32(0x003B1A4C, 0);
    float val, c, aa;
    uint32_t eax_ret;
    int32_t idx;

    U32(o, 0x20) = p_a;
    U32(o, 0x24) = p_b;
    U8(o, 0x33) = flag2;
    F32(o, 0x28) = K1;
    F32(o, 0x2C) = 0.0f;
    U8(o, 0x30) = flag1;
    U8(o, 0x31) = (uint8_t)modo;
    U8(o, 0x32) = 0;
    U32(o, 0x34) = U32(0x005501E0, tipo * 4);

    {   uint32_t l = xb_local(16);      /* EAX = puntero a dos floats {K1, K1} (escala) en la pila del original */
        F32(l, 0) = K1; F32(l, 4) = K1;
        idx = (int32_t)fn_0005E1D0(l, o + 0x20);
        xb_local_fin(16);
    }

    if (idx <= 0) {
        val = K1;
    } else {
        float t = F32(0x003B1A44, 0) - F32(0x0049FE8C, (uint32_t)idx * 8);
        t = t * F32(0x003B1AA8, 0);
        val = F32(0x0049FE88, (uint32_t)idx * 8) - t;
        if (val <= 0.0f) val = K1;
    }

    c = val * a;
    aa = a;
    if (c > b) {
        float f = b / c;
        F32(o, 0x34) = F32(o, 0x34) * f;
        val = f * val;
        c = b;
    }

    F32(o, 0x28) = K1 / val;

    switch (modo) {
    case 0:
    case 1:
        eax_ret = 0x5AE20;
        break;
    case 2:
        eax_ret = 0x5B870;
        break;
    case 3:
        eax_ret = 0x5C580;
        break;
    default: {
        union { float f; uint32_t u; } v;
        v.f = c;
        eax_ret = v.u;
        break;
    }
    }

    {
        union { float f; uint32_t u; } vx, vy;
        vx.f = F32(P, 0) - F32(Q, 0) * c;
        vy.f = F32(P, 4) - F32(Q, 4) * aa;
        U32(o, 0) = vx.u;
        U32(o, 4) = vy.u;
    }
    {
        union { float f; uint32_t u; } vc, va;
        vc.f = c;
        va.f = aa;
        U32(o, 8) = vc.u;
        U32(o, 0xC) = va.u;
    }
    U32(o, 0x10) = U32(R, 0);
    U32(o, 0x14) = U32(R, 4);
    U32(o, 0x18) = U32(R, 8);
    U32(o, 0x1C) = U32(R, 0xC);
    U32(o, 0x3C) = eax_ret;
}
