// @difftest args=s0:u32,s1:u32,s2:ptr ret=void campos=a2+0:u32 globales=D_0035FEE8:ptr,D_00360D9C:u32 calls=fn_003593E0:s0,s1:pop|fn_00351C80:s0,s1:pop:ptr|fn_00351830:s0:pop cases=3000 min=300
/* 0x003503A0 — escribe en el push buffer del dispositivo (global 0x35FEE8) un comando de datos:
 * cabecera 0x417FC con el parámetro a, y luego los 'cnt' dwords de src en trozos con cabecera
 * 0x40001800 + (n << 18) (n dwords, hasta 0x1FF; alineación previa a 32 bytes, bloques de 0x3FE),
 * pidiendo más espacio con fn_00351C80 cuando falta. Remata el resto (dword impar con 0x41808),
 * cierra con 0x417FC/0, limpia los bits 0x1800 de +8 y, si el 0x1000 estaba activo, llama a
 * fn_00351830(1). Convención: stdcall, 3 argumentos en la pila (ret 0xC): a, cnt, src. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static uint32_t b503A0_pide(uint32_t dev_g, uint32_t eax, uint32_t lim)
{
    uint32_t g, a, c;
    (void)dev_g;
    g = U32(0x00360D9C, 0);
    a = g >> 1;
    if (a < lim) a = lim;
    c = g;
    if (c < lim) c = lim;
    return fn_00351C80(a, c);
}

void fn_003503A0_nat(uint32_t a, uint32_t cnt, uint32_t src)
{
    uint32_t dev, eax, ecx, edx, ebx, n, i, k, hi, q, r, v;
    dev = U32(0x0035FEE8, 0);
    fn_003593E0(dev, U32(dev, 0x1C));
    U32(dev, 8) = U32(dev, 8) | 0x800u;
    ecx = U32(0x0035FEE8, 0);
    eax = U32(ecx, 0);
    ecx = U32(ecx, 4) + 0x200u;
    if (!((eax + 0x824u) < ecx)) eax = b503A0_pide(0, eax, 0xA28u);
    U32(eax, 0) = 0x417FCu;
    ebx = eax + 8u;
    U32(eax, 4) = a;
    eax = ((0u - ebx) >> 2) & 7u;
    ecx = eax + eax + 0x3Eu;
    edx = cnt;
    if (!(edx < ecx)) {
        if (eax != 0) {
            eax--;
            U32(ebx, 0) = (eax << 18) + 0x40001800u;
            for (i = 0; i < eax; i++) U32(ebx + 4u, i * 4u) = U32(src, i * 4u);
            src += eax * 4u;
            ebx = ebx + eax * 4u + 4u;
            edx = edx + (0u - eax) * 2u;
        }
        cnt = edx;
        hi = (uint32_t)(((uint64_t)0x804021u * edx) >> 32);
        q = (((cnt - hi) >> 1) + hi) >> 9;
        ecx = q * 0x3FEu;
        r = cnt - ecx;
        if (r >= 0x3Eu) {
            r = ((r >> 1) + 1u) & 0xFFFFFFF0u;
            r = r - 1u;
        } else {
            r = 0x1FFu;
        }
        n = r;
        for (;;) {
            U32(ebx, 0) = (n << 18) + 0x40001800u;
            k = (n - 0xFu) >> 4;
            for (i = 0; i < 15; i++) U32(ebx + 4u, i * 4u) = U32(src, i * 4u);
            {
                uint32_t s = src + 0x3Cu, d = ebx + 0x40u;
                do {
                    for (i = 0; i < 16; i++) U32(d, i * 4u) = U32(s, i * 4u);
                    s += 0x40u;
                    d += 0x40u;
                    k--;
                } while (k != 0);
            }
            edx = cnt + (0u - n) * 2u;
            src = src + n * 4u;
            U32(dev, 0) = n * 4u + ebx + 4u;
            ecx = U32(0x0035FEE8, 0);
            eax = U32(ecx, 0);
            cnt = edx;
            edx = U32(ecx, 4) + 0x200u;
            ecx = eax + 0x810u;
            if (!(ecx < edx)) eax = b503A0_pide(0, eax, 0xA14u);
            ebx = eax;
            eax = cnt;
            n = 0x1FFu;
            if (!(eax >= 0x3FEu)) break;
        }
        edx = eax;
    }
    eax = edx >> 1;
    U32(ebx, 0) = (eax << 18) + 0x40001800u;
    for (i = 0; i < eax; i++) U32(ebx + 4u, i * 4u) = U32(src, i * 4u);
    ecx = src + eax * 4u;
    ebx = ebx + eax * 4u + 4u;
    if (edx & 1u) {
        v = U16(ecx, 0);
        U32(ebx, 0) = 0x41808u;
        U32(ebx, 4) = v;
        ebx += 8u;
    }
    U32(ebx, 0) = 0x417FCu;
    U32(ebx, 4) = 0;
    eax = U32(dev, 8);
    ebx += 8u;
    edx = eax & 0xFFFFE7FFu;
    U32(dev, 0) = ebx;
    U32(dev, 8) = edx;
    if (eax & 0x1000u) fn_00351830(1);
}
