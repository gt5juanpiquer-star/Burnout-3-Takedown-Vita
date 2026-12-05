// @difftest args=eax:ptr,ecx:ptr,s0:ptr,s1:idx8,s2:ptr ret=void globales=D_004A1F20:idx4,D_004A1F5C:idx64 calls=fn_001C6CE0:ecx:u32|fn_001C6DE0:esi|fn_001C6D80:: zonas=16 cases=3000 min=200
/* 0x001C77F0 — emite quads de vértices con coordenadas UV (s2) en el buffer de vértices D_00753328
 * (4 vértices = 0x60 bytes por quad) sumando el desplazamiento base (s0) a las esquinas de cada
 * rectángulo en edi (EAX) con el color devuelto por fn_001C6CE0(ecx) y estado 0 en fn_001C6DE0.
 * Convención: rects en EAX, ctx en ECX, offset en [esp+4], count en [esp+8], uvs en [esp+0xC]. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001C77F0(uint32_t edi, uint32_t ecx_in, uint32_t pos, uint32_t count, uint32_t uvs)
{
    if (U32(0x004A1F20, 0) != 2) {
        uint32_t col = fn_001C6CE0(ecx_in);
        fn_001C6DE0(0);
        uint32_t rem = (0x100u - U32(0x004A1F5C, 0)) >> 2;
        uint32_t n = count;
        if (n > rem) n = rem;
        do {
            if ((int32_t)n <= 0) {
                fn_001C6D80(0);   /* no lee EAX */
                n = count;
                if (n > 0x40u) n = 0x40u;
            }
            uint32_t cur = U32(0x004A1F5C, 0);
            count -= n;
            uint32_t vtx = 0x00753328u + cur * 24u;
            U32(0x004A1F5C, 0) = cur + n * 4u;
            do {
                float x0 = F32(pos, 0) + F32(edi, 0);
                float y0 = F32(edi, 4) + F32(pos, 4);
                F32(vtx, 0) = x0;
                F32(vtx, 4) = y0;
                U32(vtx, 8) = U32(uvs, 0);
                U32(vtx, 0xC) = U32(uvs, 4);
                U32(vtx, 0x10) = col;
                float x1 = F32(pos, 0) + F32(edi, 8);
                float y1 = F32(edi, 0xC) + F32(pos, 4);
                F32(vtx, 0x30) = x1;
                F32(vtx, 0x34) = y1;
                U32(vtx, 0x38) = U32(uvs, 8);
                U32(vtx, 0x3C) = U32(uvs, 0xC);
                U32(vtx, 0x40) = col;
                uvs += 16u;
                U32(vtx, 0x18) = U32(vtx, 0);
                F32(vtx, 0x1C) = F32(vtx, 0x34);
                U32(vtx, 0x20) = U32(vtx, 8);
                F32(vtx, 0x24) = F32(vtx, 0x3C);
                U32(vtx, 0x28) = col;
                U32(vtx, 0x48) = U32(vtx, 0x30);
                F32(vtx, 0x4C) = F32(vtx, 4);
                U32(vtx, 0x50) = U32(vtx, 0x38);
                F32(vtx, 0x54) = F32(vtx, 0xC);
                U32(vtx, 0x58) = col;
                edi += 16u;
                vtx += 0x60u;
                n--;
            } while ((int32_t)n > 0);
        } while ((int32_t)count > 0);
    }
}
