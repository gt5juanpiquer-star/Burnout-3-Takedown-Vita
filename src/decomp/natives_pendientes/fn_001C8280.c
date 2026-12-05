// @difftest args=eax:ptr,s0:ptr,s1:idx8,s2:ptr ret=void globales=D_004A1F20:idx4,D_004A1F5C:idx64 calls=fn_001C6DE0:esi|fn_001C6D80:eax|fn_001C6CE0:ecx:u32 zonas=16
/* 0x001C8280 — emite una tira de vértices (triangle strip) en el buffer D_00753328 (0x18 bytes por
 * vértice) con estado 5 (fn_001C6DE0): si ya había vértices pendientes en D_004A1F5C, inserta dos
 * vértices degenerados de enlace; convierte cada color RGBA float de s2 multiplicado por D_003B1A84
 * a entero empaquetado de 32 bits con x86_cvtt.
 * Convención: puntos en EAX, offset en [esp+4], count en [esp+8], colores en [esp+0xC]. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001C8280(uint32_t edi, uint32_t pos, uint32_t count, uint32_t cols)
{
    if (U32(0x004A1F20, 0) != 2) {
        fn_001C6DE0(5);
        uint32_t cur = U32(0x004A1F5C, 0);
        if (cur != 0) {
            if (cur <= 0xFBu) {
                uint32_t off = cur * 24u;
                uint32_t src = 0x00753310u + off;
                uint32_t dst = 0x00753328u + off;
                U32(dst, 0x00) = U32(src, 0x00);
                U32(dst, 0x04) = U32(src, 0x04);
                U32(dst, 0x08) = U32(src, 0x08);
                U32(dst, 0x0C) = U32(src, 0x0C);
                U32(dst, 0x10) = U32(src, 0x10);
                U32(dst, 0x14) = U32(src, 0x14);
                float x = F32(pos, 0) + F32(edi, 0);
                float y = F32(pos, 4) + F32(edi, 4);
                F32(dst, 0x1C) = y;
                F32(dst, 0x18) = x;
                U32(dst, 0x28) = fn_001C6CE0(cols);
                cur = U32(0x004A1F5C, 0) + 2u;
                U32(0x004A1F5C, 0) = cur;
            } else {
                fn_001C6D80(0);
                cur = U32(0x004A1F5C, 0);
            }
        }
        uint32_t rem = 0x100u - cur;
        uint32_t n = count;
        if (n > rem) n = rem;
        float scale = F32(0x003B1A84, 0);

        for (;;) {
            if (cur >= 0x100u) {
                fn_001C6D80(0);
                n = count;
                if (n > 0xFEu) n = 0xFEu;
                uint32_t c0 = U32(0x00754AF8, 0);
                uint32_t c1 = U32(0x00754AFC, 0);
                uint32_t c2 = U32(0x00754B00, 0);
                U32(0x00753328, 0) = c0;
                uint32_t c3 = U32(0x00754B04, 0);
                U32(0x0075332C, 0) = c1;
                uint32_t c4 = U32(0x00754B08, 0);
                U32(0x00753330, 0) = c2;
                uint32_t c5 = U32(0x00754B0C, 0);
                U32(0x00753334, 0) = c3;
                uint32_t c6 = U32(0x00754B10, 0);
                U32(0x00753338, 0) = c4;
                uint32_t c7 = U32(0x00754B14, 0);
                U32(0x0075333C, 0) = c5;
                uint32_t c8 = U32(0x00754B18, 0);
                U32(0x00753340, 0) = c6;
                uint32_t c9 = U32(0x00754B1C, 0);
                U32(0x00753344, 0) = c7;
                uint32_t c10 = U32(0x00754B20, 0);
                U32(0x00753348, 0) = c8;
                uint32_t c11 = U32(0x00754B24, 0);
                U32(0x0075334C, 0) = c9;
                U32(0x004A1F5C, 0) = 2;
                cur = U32(0x004A1F5C, 0);
                U32(0x00753350, 0) = c10;
                U32(0x00753354, 0) = c11;
            }
            uint32_t vtx = 0x00753328u + cur * 24u;
            uint32_t end = vtx + n * 24u;
            do {
                float x = F32(pos, 0) + F32(edi, 0);
                float y = F32(edi, 4) + F32(pos, 4);
                F32(vtx, 0) = x;
                F32(vtx, 4) = y;
                float r0 = F32(cols, 0x0) * scale;
                float r1 = F32(cols, 0x4) * scale;
                float r2 = F32(cols, 0x8) * scale;
                float r3 = F32(cols, 0xC) * scale;
                uint32_t i3 = (uint32_t)x86_cvtt(r3);
                uint32_t i0 = (uint32_t)x86_cvtt(r0);
                uint32_t i1 = (uint32_t)x86_cvtt(r1);
                uint32_t i2 = (uint32_t)x86_cvtt(r2);
                uint32_t packed = ((((i3 << 8) | i0) << 8) | i1) << 8 | i2;
                U32(vtx, 0x10) = packed;
                cols += 16u;
                vtx += 24u;
                edi += 8u;
            } while (vtx < end);
            count -= n;
            U32(0x004A1F5C, 0) += n;
            if ((int32_t)count <= 0) break;
            cur = U32(0x004A1F5C, 0);
        }
    }
    return 0;
}
