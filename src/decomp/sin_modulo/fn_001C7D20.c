// @difftest args=eax:ptr,s0:ptr,s1:idx32,s2:ptr,s3:ptr ret=void globales=D_004A1F20:idx8,D_004A1F5C:idx260 calls=fn_001C6DE0:esi|fn_001C6D80:eax|fn_001C6CE0:ecx finitos=1
/* 0x001C7D20 — añade una tira de n vértices 2D al lote global en D_00753328 (256 entradas de 24
 * bytes, contador en D_004A1F5C) si D_004A1F20 != 2: aplica el estado gráfico 3 (fn_001C6DE0),
 * enlaza con la tira previa duplicando el último vértice y el primero nuevo (con color empaquetado
 * por fn_001C6CE0) si caben (1..0xFB) o vacía antes con fn_001C6D80, y copia por tramos posición
 * (pos + verts[i]), UV (uvs[i]) y color RGBA escalado por D_003B1A84; si llena el búfer (0x100),
 * vacía con fn_001C6D80 y arrastra los dos últimos vértices al inicio. Convención: verts en EAX;
 * pos, n, uvs y cols (alineado a 16) en la pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001C7D20(uint32_t verts, uint32_t pos, uint32_t n, uint32_t uvs, uint32_t cols)
{
    XB_COV(1078);
    uint32_t eax_v, ecx, rem, chunk, off, src, dst, end;
    uint32_t i0, i1, i2, i3;
    float scale, x, y, c0, c1, c2, c3;

    if (U32(0x004A1F20, 0) == 2u)
        return;

    eax_v = fn_001C6DE0(3u);
    ecx = U32(0x004A1F5C, 0);
    if (ecx != 0u) {
        if (ecx <= 0xFBu) {
            off = ecx * 24u;
            src = 0x00753310u + off;
            dst = 0x00753328u + off;
            U32(dst, 0) = U32(src, 0);
            U32(dst, 4) = U32(src, 4);
            U32(dst, 8) = U32(src, 8);
            U32(dst, 0xC) = U32(src, 0xC);
            U32(dst, 0x10) = U32(src, 0x10);
            U32(dst, 0x14) = U32(src, 0x14);
            x = F32(pos, 0) + F32(verts, 0);
            y = F32(pos, 4) + F32(verts, 4);
            F32(dst, 0x1C) = y;
            F32(dst, 0x18) = x;
            U32(dst, 0x20) = U32(uvs, 0);
            U32(dst, 0x24) = U32(uvs, 4);
            U32(dst, 0x28) = fn_001C6CE0(cols);
            ecx = U32(0x004A1F5C, 0) + 2u;
            U32(0x004A1F5C, 0) = ecx;
        } else {
            fn_001C6D80(eax_v);
            ecx = U32(0x004A1F5C, 0);
        }
    }

    rem = 0x100u - ecx;
    chunk = (n > rem) ? rem : n;
    scale = F32(0x003B1A84, 0);
    eax_v = chunk;

    for (;;) {
        if (ecx >= 0x100u) {
            fn_001C6D80(eax_v);
            chunk = (n > 0xFEu) ? 0xFEu : n;
            U32(0x00753328, 0) = U32(0x00754AF8, 0);
            U32(0x0075332C, 0) = U32(0x00754AFC, 0);
            U32(0x00753330, 0) = U32(0x00754B00, 0);
            U32(0x00753334, 0) = U32(0x00754B04, 0);
            U32(0x00753338, 0) = U32(0x00754B08, 0);
            U32(0x0075333C, 0) = U32(0x00754B0C, 0);
            U32(0x00753340, 0) = U32(0x00754B10, 0);
            U32(0x00753344, 0) = U32(0x00754B14, 0);
            U32(0x00753348, 0) = U32(0x00754B18, 0);
            U32(0x0075334C, 0) = U32(0x00754B1C, 0);
            U32(0x004A1F5C, 0) = 2u;
            ecx = U32(0x004A1F5C, 0);
            U32(0x00753350, 0) = U32(0x00754B20, 0);
            U32(0x00753354, 0) = U32(0x00754B24, 0);
        }

        dst = 0x00753328u + ecx * 24u;
        end = dst + chunk * 24u;
        do {
            x = F32(pos, 0) + F32(verts, 0);
            y = F32(verts, 4) + F32(pos, 4);
            F32(dst, 0) = x;
            F32(dst, 4) = y;
            U32(dst, 8) = U32(uvs, 0);
            U32(dst, 0xC) = U32(uvs, 4);
            c0 = F32(cols, 0) * scale;
            c1 = F32(cols, 4) * scale;
            c2 = F32(cols, 8) * scale;
            c3 = F32(cols, 0xC) * scale;
            i3 = (uint32_t)x86_cvtt(c3);
            i0 = (uint32_t)x86_cvtt(c0);
            i1 = (uint32_t)x86_cvtt(c1);
            i2 = (uint32_t)x86_cvtt(c2);
            U32(dst, 0x10) = ((((((i3 << 8) | i0) << 8) | i1) << 8) | i2);
            cols += 16u;
            dst += 24u;
            verts += 8u;
            uvs += 8u;
        } while (dst < end);

        n -= chunk;
        U32(0x004A1F5C, 0) += chunk;
        if ((int32_t)n <= 0)
            break;
        eax_v = n;
        ecx = U32(0x004A1F5C, 0);
    }
}
