// @difftest args=eax:ptr,s0:idx2,s1:u32,s2:u32,s3:f32 ret=void campos=a0+0x0:ptr,a0+0x4:ptr,a0+0x10:ptr,a0+0x14:ptr,a0+0x20:ptr,a0+0x24:ptr,a0+0x40:ptr,a0+0x44:ptr,a0+0x58:ptr,a0+0x48:idx3,a0+0x5c:idx3,a0+0x4c:idx8,a0+0x60:idx8,a0+0x50:idx8,a0+0x64:idx8,a0+0x54:idx8,a0+0x68:idx8 globales=D_00649F49:u8 calls=fn_001A6160:edx,s0,s1,fs2:pop:f32|fn_001A62E0:eax:u64|fn_001A61D0:ecx:ret0|fn_001A6330:esi:u8|fn_001A2EC0:s0,s1,s2,s3,s4,s5,s6,s7,fs8,fs9,s10,s11,s12,s13:ptr:pop cases=6000 min=100
/* 0x001A5CB0 — consume un evento de la cola de la ruta a (anillo en +0x44/+0x48/+0x4c/+0x50 de
 * o + a·0x14) tras actualizar los tiempos objetivo de los tramos 6..7 o 0..5 (según el bit 2 del
 * byte +0xC del objeto de +0x40) con fn_001A6160; si la posición (b halfword de tablas + c) es válida
 * y no está silenciada, elige variantes con fn_001A62E0/fn_001A61D0/fn_001A6330, llama a fn_001A2EC0
 * y anota en el resultado el índice de la cola (+0x114 → +0x47) y el dueño (+0x38).
 * Convención: o en EAX; a, b, c, d en la pila (ret 0x10). */
/* NOMBRE: (sin nombre) — * **Timed queue — FUN_001A5910 through 001A5AB0:** enqueue in class order || and record `+0x1B` is the designation flag. Normal-mode `FUN_001A5910` */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint8_t D_00649F49;

typedef uint32_t (*fn_2ec0_t)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t,
                              uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

void fn_001A5CB0(uint32_t eax, uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    XB_COV(925);
    XB_SIN_ENT("fn_001A5CB0"); /* SINENT */
    uint32_t o = eax, m, p, e, tp, pos, s, q, ebx, ecx, esi, v;
    uint32_t l14 = 0, l18 = 0, l1c = 0, l20 = 0, v10 = 0, v30;
    uint8_t lo, hi, bl;
    uint32_t idx, addr, e2, tp2, r;
    uint16_t ax16;
    float dv, fpos;
    union { float f; uint32_t u; } cv, cp;

    cv.u = d;
    dv = cv.f;
    m = U32(o, 0x40);
    if (U8(m, 0xC) & 2) { lo = 6; hi = 7; } else { lo = 0; hi = 6; }
    bl = lo;
    if (lo < hi) {
        idx = lo;
        do {
            uint32_t t = U32(o + a * 4 + 0x10, 0);
            if (F32(t, idx * 4) > 0.0f) {
                uint32_t k = a * 7 + idx;
                addr = o + k * 4 + 0x9c;
                if (dv > F32(addr, 0)) {
                    p = o + (a + a * 4) * 4;
                    if (S32(p, 0x48) < 2) {
                        uint32_t ec, ed;
                        U8(U32(p, 0x54) + U32(p, 0x44), 0) = bl;
                        ec = U32(p, 0x54) + 1;
                        ed = U32(p, 0x48) + 1;
                        U32(p, 0x48) = ed;
                        U32(p, 0x54) = ec;
                        if (!((int32_t)ec < S32(p, 0x4c))) U32(p, 0x54) = 0;
                        F32(addr, 0) = fn_001A6160(o, a, idx, dv);
                    }
                }
            }
            bl++;
            idx++;
        } while (bl < hi);
    }
    m = U32(o, 0x40);
    pos = (uint16_t)(U16(U32(m, 4), a * 4) + (uint16_t)c);
    e = U32(U32(m, 0), a * 4);
    if (e == 0xff) tp = 0; else tp = e * 0x4c + 0x60efdc;
    if ((int32_t)pos >= S32(U32(tp, 0), 0x10)) return;
    if (!(pos == 0 && U8(o, 0x114) != 0)) {
        ax16 = (uint16_t)(U16(tp, 4) + pos);
        if (D_00649F49) {
            uint32_t ii = ax16;
            uint8_t al = U8(0x499140 + (ii >> 2), 0);
            uint8_t sh = (uint8_t)((ii & 3) * 2 + (b == 0));
            if (al & (uint8_t)(1u << sh)) return;
        }
    }
    p = o + (a + a * 4) * 4;
    if (S32(p, 0x48) <= 0) return;
    {
        uint32_t e50 = U32(p, 0x50), e44 = U32(p, 0x44), e48 = U32(p, 0x48), e4c = U32(p, 0x4c);
        uint32_t nx;
        ecx = e44 + e50;
        U32(p, 0x48) = e48 - 1;
        nx = e50 + 1;
        U32(p, 0x50) = ((int32_t)nx >= (int32_t)e4c) ? 0 : nx;
    }
    s = U32(o, 0x40);
    ebx = U8(ecx, 0);
    if (U8(s, 0xC) & 2) {
        uint64_t rr = fn_001A62E0(o);
        uint8_t f;
        l14 = (uint32_t)rr;
        l18 = (uint32_t)(rr >> 32);
        f = U8(s, 0xD);
        v30 = 0;
        if (f & 1) ebx = 6;
        else if (f & 2) ebx = 7;
        else if (f & 4) ebx = 8;
        else if (f & 8) ebx = 9;
        else ebx = (f & 0x10) ? 0xa : 0;
    } else {
        esi = fn_001A61D0(ebx);
        l14 = U32(esi, 0);
        l18 = U32(esi, 4);
        v30 = fn_001A6330(esi);
    }
    v30 = (c & 0xFFFFFF00u) | (v30 & 0xFF);
    if (ebx == 4) {
        esi = fn_001A61D0(0xb);
        l1c = U32(esi, 0);
        l20 = U32(esi, 4);
        v10 = fn_001A6330(esi);
        ecx = 0xb;
    } else {
        ecx = 0;
    }
    dv = F32(U32(o, a * 4), 0);
    cv.f = dv;
    m = U32(o, 0x40);
    e2 = U32(U32(m, 0), a * 4);
    if (e2 == 0xff) tp2 = 0; else tp2 = e2 * 0x4c + 0x60efdc;
    fpos = (float)(int32_t)pos;
    cp.f = fpos;
    q = U32(U32(o + a * 4 + 0x10, 0), ebx * 4);
    r = ((fn_2ec0_t)fn_001A2EC0)(0x613b90, ebx, l14, l18, ecx, l1c, l20, tp2, cp.u, cv.u, q, v30, v10, 0);
    esi = r;
    if (!esi) return;
    if (U8(esi, 0x174) & 4) return;
    {
        uint32_t ecp = U32(esi, 0x114) + 0x47;
        uint32_t q20 = U32(o + a * 4 + 0x20, 0);
        if (!((int32_t)U32(q20, 0x10) > 0)) {
            U8(ecp, 0) = 0xff;
            U32(U32(esi, 0x114), 0x38) = 0;
            return;
        }
        U8(ecp, 0) = U8(o + a, 0x10c);
        v = (uint8_t)(U8(o + a, 0x10c) + 1);
        U8(o + a, 0x10c) = (uint8_t)v;
        {
            int32_t den = S32(U32(o + a * 4 + 0x20, 0), 0x10);
            U8(o + a, 0x10c) = (uint8_t)((int32_t)v % den);
        }
        if (U32(o + a * 4 + 0x20, 0) == 0) U8(ecp, 0) = 0xff;
        U32(U32(esi, 0x114), 0x38) = U32(o + a * 4 + 0x20, 0);
    }
}
