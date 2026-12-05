// @difftest args=s0:ptr,s1:u32,s2:u32,s3:ptr,s4:ptr,s5:ptr,s6:ptr,s7:ptr ret=u32 campos=a0+0xD:idx16,a0+0x10:u32 cases=6000
/* 0x00352630 — calcula la dirección, el tamaño de nivel y el pitch de una textura/superficie a
 * partir de su descriptor (s0): dirección = [s0+4] | 0x80000000, pitch = tabla[0x35C1A8 + formato]
 * & 0x3C. Si [s0+0x10] != 0 (formato lineal) el tamaño sale de sus campos; si no, se recorren
 * los niveles (s1 caras, s2 profundidad, [s0+0xE]&0xF mipmaps) sumando tamaños. Salidas: *s3 =
 * dirección, *s4, *s5 = tamaños, *s6 = [s0+0xC] (o recomputado), *s7 = [s0+0x10].
 * Convención: 8 argumentos en la pila (ret 0x20). Devuelve s5. */
#include "decomp/decomp.h"

uint32_t fn_00352630_nat(uint32_t s0, uint32_t s1, uint32_t s2, uint32_t s3, uint32_t s4, uint32_t s5, uint32_t s6, uint32_t s7)
{
    uint32_t fmt = U8(s0, 0xD);
    uint32_t pitch = U8(0x0035C1A8, fmt) & 0x3C;
    uint32_t addr = U32(s0, 4) | 0x80000000u;
    uint32_t f10 = U32(s0, 0x10);
    uint32_t eax, edx;

    if (f10 != 0) {
        eax = ((f10 >> 24) + 1) << 6;
        edx = (((f10 >> 12) & 0xFFF) + 1) * eax;
        U32(s6, 0) = U32(s0, 0xC);
        U32(s7, 0) = U32(s0, 0x10);
    } else {
        uint32_t v = U32(s0, 0xC);
        uint32_t ed = (v >> 20) & 0xF;
        uint32_t ei = (v >> 24) & 0xF;
        uint32_t ea = v >> 28;
        uint32_t mn = (fmt == 12 || (fmt > 13 && fmt <= 15)) ? 2 : 0;
        uint32_t packed, m1, m2;

        if (s1 != 0) {
            uint32_t cnt = U8(s0, 0xE) & 0xF;
            uint32_t a = ed, b = ei, sum = 0;
            while (cnt) {
                m1 = a > mn ? a : mn;
                m2 = b > mn ? b : mn;
                sum += ((1u << ((m1 + m2) & 31)) * pitch) >> 3;
                if (a > 0) a--;
                if (b > 0) b--;
                cnt--;
            }
            addr += ((sum + 0x7F) & 0xFFFFFF80u) * s1;
        }
        if (s2 != 0) {
            uint32_t n = s2;
            do {
                m1 = ed > mn ? ed : mn;
                m2 = ei > mn ? ei : mn;
                addr += ((1u << ((m1 + m2 + ea) & 31)) * pitch) >> 3;
                if (ed > 0) ed--;
                if (ei > 0) ei--;
                if (ea > 0) ea--;
                n--;
            } while (n != 0);
        }
        packed = (((((ea << 4) | ei) << 4) | ed) << 20) | (v & 0xFFFFF);
        if (!(ed > mn)) ed = mn;
        if (!(ei > mn)) ei = mn;
        if (fmt == 12) {
            eax = (1u << (ed & 31)) << 1;
        } else if (fmt > 13 && fmt <= 15) {
            eax = (1u << (ed & 31)) << 2;
        } else {
            eax = ((1u << (ed & 31)) * pitch) >> 3;
        }
        edx = ((1u << ((ei + ed) & 31)) * pitch) >> 3;
        U32(s6, 0) = packed;
        U32(s7, 0) = U32(s0, 0x10);
    }
    U32(s3, 0) = addr;
    U32(s4, 0) = eax;
    U32(s5, 0) = edx;
    return s5;
}
