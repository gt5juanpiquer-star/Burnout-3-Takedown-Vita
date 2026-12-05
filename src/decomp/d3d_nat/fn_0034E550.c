// @difftest args=s0:u32,s1:u32,s2:ptr ret=u32 globales=D_0035FEE8:ptr calls=fn_00351C80:s0,s1:pop:ptr|fn_00352150:fs0:pop min=300
/* 0x0034E550 — emite en el búfer de comandos (D_0035FEE8 +0, límite +4) un bloque de n rectángulos:
 * token 0x80200 con las posiciones (escaladas por los factores float de +0x95C/+0x960 y
 * convertidas con fn_00352150) y tokens 0x402B4/0x402C0/0x402E0; si n==0 usa los valores de
 * +0xEE0..+0xEEC, si n==1 y s1==0 emite un solo bloque con diferencias, y si no un bucle de
 * pares de palabras por elemento. Copia los n*16 bytes de datos a +0x1B80, guarda n en +0x1C00
 * y s1 en +0x1C04. Devuelve n. Convención: pila (s0=n, s1, s2=datos), ret 0xC. */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include "decomp/x87.h"

uint32_t fn_0034E550_nat(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    uint32_t ebx = U32(0x0035FEE8, 0);
    float A = F32(ebx, 0x95C);
    float B = F32(ebx, 0x960);
    float K = F32(0x003B1A44, 0);
    uint32_t ecx = U32(ebx, 0);
    uint32_t lim = U32(ebx, 4);
    uint32_t n = a_s0;
    uint32_t edx, eax, esi, edi;
    uint32_t i, cnt;

    if (!(ecx < lim)) {
        uint32_t h = U32(0x00360D9C, 0);
        ecx = fn_00351C80(h >> 1, h);
    }

    if (n == 0) {
        uint32_t v;
        x87_t t;
        v = U32(ebx, 0xEE0);
        t = x87_ild((int32_t)v);
        if ((int32_t)v < 0) t = x87_add(t, x87_ld(F32(0x003B1A68, 0)));
        t = x87_mul(t, x87_ld(A));
        t = x87_add(t, x87_ld(K));
        edi = fn_00352150(x87_f32(t));

        v = U32(ebx, 0xEE4);
        t = x87_ild((int32_t)v);
        if ((int32_t)v < 0) t = x87_add(t, x87_ld(F32(0x003B1A68, 0)));
        t = x87_mul(t, x87_ld(B));
        t = x87_add(t, x87_ld(K));
        esi = fn_00352150(x87_f32(t));

        v = U32(ebx, 0xEE8);
        t = x87_ild((int32_t)v);
        if ((int32_t)v < 0) t = x87_add(t, x87_ld(F32(0x003B1A68, 0)));
        t = x87_mul(t, x87_ld(A));
        t = x87_add(t, x87_ld(K));
        edx = fn_00352150(x87_f32(t));

        v = U32(ebx, 0xEEC);
        t = x87_ild((int32_t)v);
        if ((int32_t)v < 0) t = x87_add(t, x87_ld(F32(0x003B1A68, 0)));
        t = x87_mul(t, x87_ld(B));
        t = x87_add(t, x87_ld(K));
        eax = fn_00352150(x87_f32(t));
        goto emit;
    } else if (n == 1 && a_s1 == 0) {
        uint32_t p = a_s2;
        uint32_t third;
        edi = fn_00352150(x87_f32(x87_add(x87_mul(x87_ild(S32(p, 0)), x87_ld(A)), x87_ld(K))));
        esi = fn_00352150(x87_f32(x87_add(x87_mul(x87_ild(S32(p, 4)), x87_ld(B)), x87_ld(K))));
        third = fn_00352150(x87_f32(x87_add(x87_mul(x87_ild(S32(p, 8)), x87_ld(A)), x87_ld(K))));
        edx = third - edi;
        eax = fn_00352150(x87_f32(x87_add(x87_mul(x87_ild(S32(p, 0xC)), x87_ld(B)), x87_ld(K))));
        eax = eax - esi;
    emit:
        U32(ecx, 0) = 0x80200;
        eax = eax << 16;
        edx = edx << 16;
        eax |= esi;
        edx |= edi;
        U32(ecx, 4) = edx;
        U32(ecx, 8) = eax;
        U32(ecx, 0xC) = 0x402B4;
        U32(ecx, 0x10) = 0;
        eax = U32(ebx, 0x954) << 16;
        U32(ecx, 0x14) = 0x402C0;
        U32(ecx, 0x18) = eax;
        eax = U32(ebx, 0x958) << 16;
        U32(ecx, 0x1C) = 0x402E0;
        U32(ecx, 0x20) = eax;
        edx = ecx + 0x24;
    } else {
        uint32_t c = ecx;
        uint32_t p, ebp, tmp;
        float t;
        edx = U32(ebx, 0x954) << 16;
        eax = U32(ebx, 0x958) << 16;
        U32(c, 0) = 0x80200;
        U32(c, 4) = edx;
        U32(c, 8) = eax;
        U32(c, 0xC) = 0x402B4;
        U32(c, 0x10) = a_s1;
        edx = c + 0x14;
        if (n > 0) {
            p = a_s2 + 4;
            edi = 0x402E0;
            ebp = n;
            do {
                t = x87_f32(x87_mul(x87_ild(S32(p, (uint32_t)-4)), x87_ld(A)));
                esi = fn_00352150(x87_f32(x87_add(x87_mul(x87_ild(S32(p, 4)), x87_ld(A)), x87_ld(K))));
                eax = fn_00352150(x87_f32(x87_add(x87_ld(t), x87_ld(K))));
                esi = (esi - 1) << 16;
                eax |= esi;
                U32(edx, 0) = edi - 0x20;
                U32(edx, 4) = eax;
                t = x87_f32(x87_mul(x87_ild(S32(p, 0)), x87_ld(B)));
                esi = fn_00352150(x87_f32(x87_add(x87_mul(x87_ild(S32(p, 8)), x87_ld(B)), x87_ld(K))));
                eax = fn_00352150(x87_f32(x87_add(x87_ld(t), x87_ld(K))));
                esi = (esi - 1) << 16;
                eax |= esi;
                U32(edx, 8) = edi;
                U32(edx, 0xC) = eax;
                edx += 0x10;
                p += 0x10;
                edi += 4;
                ebp--;
            } while (ebp != 0);
        }
        (void)tmp;
    }

    U32(ebx, 0) = edx;
    cnt = (n << 4) >> 2;
    for (i = 0; i < cnt; i++)
        U32(ebx, 0x1B80 + i * 4) = U32(a_s2, i * 4);
    U32(ebx, 0x1C00) = n;
    U32(ebx, 0x1C04) = a_s1;
    return n;
}
