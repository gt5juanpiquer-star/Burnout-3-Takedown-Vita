// @difftest args=ecx:ptr,s0:ptr,s1:ptr ret=u32 campos=a0+0x0:ptr,a0+0x4:ptr calls=fn_001B25D0:ecx,eax,s0,s1,s2,s3,s4:u8:esc4.4:esc5.4:esc6.4:lee0.12:lee2.12:lee3.12|fn_001B1380:esi,eax,ecx,s0:lee1.12:lee2.12:lee3.12 mascara=fn_001B25D0.0:0,fn_001B25D0.2:0,fn_001B25D0.3:0,fn_001B25D0.4:0,fn_001B25D0.5:0,fn_001B25D0.6:0,fn_001B1380.0:0,fn_001B1380.1:0,fn_001B1380.2:0,fn_001B1380.3:0 cases=3000 min=300
/* 0x001B1710 — corte de un segmento con una malla de triángulos (this en ECX: +0 lista de
 * triángulos de 4 bytes de índices, +4 vértices de 12 bytes, +0xC paso, +0xD cantidad). Para cada
 * triángulo (b0,b1,b2,b3) prueba con fn_001B25D0 (o=v0, p0=v1, p1=v2) y, si b3 < 0xFF, (o=v2,
 * p0=v1, p1=v3); se queda con el de menor t. Si hay alguno, escribe en out (s1) el punto
 * interpolado p0 + t·(p1 − p0) (p = s0, p1 en +0x10), la normal del triángulo en +0x10 (fn_001B1380),
 * t en +0x50, s en +0x54, r en +0x58, el triángulo en +0x60, su variante en +0x64 y los vértices
 * en +0x68; devuelve 1. Si no, 0.
 * Convención: this en ECX, p y out en la pila (cdecl). */
/* NOMBRE: (sin nombre) — corte de un segmento con una malla de triángulos (this en ECX: +0 lista de * triángulos de 4 bytes de índices, +4 vértices de 12 bytes, +0xC paso, +0xD cantidad). Para cada * triángulo (b0,b1,b2,b3) prueba con fn_001B25D0 (o=v0, p0=v1, p1=v */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static void cp3(uint32_t d, uint32_t s)
{
    U32(d, 0) = U32(s, 0);
    U32(d, 4) = U32(s, 4);
    U32(d, 8) = U32(s, 8);
}

uint32_t fn_001B1710(uint32_t th, uint32_t p, uint32_t out)
{
    XB_COV(989);
    XB_SIN_ENT("fn_001B1710"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(80);
    uint32_t A = l, B = l + 16, C = l + 32, T = l + 48, S = l + 52, R = l + 56, N = l + 64;
    uint32_t cur = U32(th, 0);
    uint32_t vt = U32(th, 4);
    uint32_t stride = U8(th, 0xC);
    uint32_t end = cur + (uint32_t)U8(th, 0xD) * stride;
    float best = F32(0x003B1AEC, 0);
    uint32_t idx = 0, flag = 0;
    float bs = 0, br = 0;

    if (cur < end) {
        do {
            uint32_t v0 = vt + (uint32_t)U8(cur, 0) * 12;
            uint32_t v1 = vt + (uint32_t)U8(cur, 1) * 12;
            uint32_t v2 = vt + (uint32_t)U8(cur, 2) * 12;
            uint32_t b3;
            cp3(C, v2);
            cp3(B, v1);
            cp3(A, v0);
            if ((uint8_t)fn_001B25D0(A, p, B, C, T, S, R) && best > F32(T, 0)) {
                best = F32(T, 0);
                bs = F32(S, 0);
                br = F32(R, 0);
                idx = cur;
                flag = 0;
            }
            b3 = U8(cur, 3);
            if ((uint8_t)b3 < 0xFF) {
                uint32_t v3 = vt + b3 * 12;
                cp3(C, v3);
                cp3(B, v1);
                cp3(A, v2);
                if ((uint8_t)fn_001B25D0(A, p, B, C, T, S, R) && best > F32(T, 0)) {
                    best = F32(T, 0);
                    bs = F32(S, 0);
                    br = F32(R, 0);
                    idx = cur;
                    flag = 1;
                }
            }
            cur = cur + stride;
        } while (cur < end);
        if (idx != 0) {
            float r0, r1, r2, r3;
            uint32_t a, b, c;
            r0 = (F32(p, 0x10) - F32(p, 0)) * best + F32(p, 0);
            r1 = (F32(p, 0x14) - F32(p, 4)) * best + F32(p, 4);
            r2 = (F32(p, 0x18) - F32(p, 8)) * best + F32(p, 8);
            r3 = (F32(p, 0x1C) - F32(p, 0xC)) * best + F32(p, 0xC);
            F32(out, 0) = r0;
            F32(out, 4) = r1;
            F32(out, 8) = r2;
            F32(out, 0xC) = r3;
            if (flag == 0) {
                a = vt + (uint32_t)U8(idx, 2) * 12;
                b = vt + (uint32_t)U8(idx, 1) * 12;
                c = vt + (uint32_t)U8(idx, 0) * 12;
            } else {
                a = vt + (uint32_t)U8(idx, 3) * 12;
                b = vt + (uint32_t)U8(idx, 1) * 12;
                c = vt + (uint32_t)U8(idx, 2) * 12;
            }
            cp3(A, a);
            cp3(B, b);
            cp3(C, c);
            fn_001B1380(N, C, B, A);
            U32(out, 0x10) = U32(N, 0);
            U32(out, 0x14) = U32(N, 4);
            U32(out, 0x18) = U32(N, 8);
            U32(out, 0x1C) = U32(N, 0xC);
            F32(out, 0x50) = best;
            F32(out, 0x54) = bs;
            F32(out, 0x58) = br;
            U32(out, 0x68) = vt;
            U32(out, 0x64) = flag;
            U32(out, 0x60) = idx;
            xb_local_fin(sp);
            return 1;
        }
    }
    xb_local_fin(sp);
    return 0;
}
