// @difftest args=s0:ptr,s1:ptr,s2:idx16,s3:idx4,xmm7:f32,xmm6:f32 ret=u32
/* 0x001B0D60 — recorta un polígono de n vértices de 16 bytes (src → dst) contra la banda
 * [bound_min, bound_max] en el componente axis (Sutherland-Hodgman en una pasada, emitiendo una o
 * dos intersecciones lineales cuando una arista cruza uno o ambos planos) y devuelve el número de
 * vértices resultantes. Convención: cdecl (ret 0; dst, src, n, axis en la pila; bound_max en XMM7,
 * bound_min en XMM6). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001B0D60(uint32_t dst, uint32_t src, uint32_t n, uint32_t axis, float bound_max, float bound_min)
{
    XB_COV(983);
    uint32_t prev_code, curr_code, i, out_count = 0;
    float v_last = F32(src + ((axis + (n << 2)) << 2) - 0x10u, 0);
    float c1;

    if (bound_min > v_last)
        prev_code = 1;
    else if (v_last > bound_max)
        prev_code = 2;
    else
        prev_code = 0;

    if ((int32_t)n <= 0)
        return 0;

    c1 = F32(0x003B1A4C, 0);
    for (i = 0; (int32_t)i < (int32_t)n; i++) {
        uint32_t curr_ptr = src + (i << 4);
        float curr_val = F32(src + ((axis + (i << 2)) << 2), 0);

        if (bound_min > curr_val)
            curr_code = 1;
        else if (curr_val > bound_max)
            curr_code = 2;
        else
            curr_code = 0;

        if (prev_code != curr_code) {
            uint32_t prev_i = (i == 0 ? n : i) - 1u;
            uint32_t prev_ptr = src + (prev_i << 4);
            float prev_val = F32(src + ((axis + (prev_i << 2)) << 2), 0);
            float inv_d = c1 / (curr_val - prev_val);

            if (prev_code == 1 || prev_code == 2) {
                float bound = (prev_code == 1) ? bound_min : bound_max;
                float t = (bound - prev_val) * inv_d;
                float w = c1 - t;
                float p0 = F32(prev_ptr, 0), p1 = F32(prev_ptr, 4), p2 = F32(prev_ptr, 8), p3 = F32(prev_ptr, 0xC);
                float s0 = F32(curr_ptr, 0), s1 = F32(curr_ptr, 4), s2 = F32(curr_ptr, 8), s3 = F32(curr_ptr, 0xC);
                float a0 = s0 * t, b0 = p0 * w;
                float a1 = s1 * t, b1 = p1 * w;
                float a2 = s2 * t, b2 = p2 * w;
                float a3 = s3 * t, b3 = p3 * w;
                F32(dst, 0) = a0 + b0;
                F32(dst, 4) = a1 + b1;
                F32(dst, 8) = a2 + b2;
                F32(dst, 0xC) = a3 + b3;
                out_count++;
                dst += 0x10u;
            }

            if (curr_code == 1 || curr_code == 2) {
                float bound = (curr_code == 1) ? bound_min : bound_max;
                float t = (bound - prev_val) * inv_d;
                float w = c1 - t;
                float p0 = F32(prev_ptr, 0), p1 = F32(prev_ptr, 4), p2 = F32(prev_ptr, 8), p3 = F32(prev_ptr, 0xC);
                float s0 = F32(curr_ptr, 0), s1 = F32(curr_ptr, 4), s2 = F32(curr_ptr, 8), s3 = F32(curr_ptr, 0xC);
                float a0 = s0 * t, b0 = p0 * w;
                float a1 = s1 * t, b1 = p1 * w;
                float a2 = s2 * t, b2 = p2 * w;
                float a3 = s3 * t, b3 = p3 * w;
                F32(dst, 0) = a0 + b0;
                F32(dst, 4) = a1 + b1;
                F32(dst, 8) = a2 + b2;
                F32(dst, 0xC) = a3 + b3;
                out_count++;
                dst += 0x10u;
            }
        }

        if (curr_code == 0) {
            uint32_t v0 = U32(curr_ptr, 0), v1 = U32(curr_ptr, 4), v2 = U32(curr_ptr, 8), v3 = U32(curr_ptr, 0xC);
            U32(dst, 0) = v0;
            U32(dst, 4) = v1;
            U32(dst, 8) = v2;
            U32(dst, 0xC) = v3;
            out_count++;
            dst += 0x10u;
        }

        prev_code = curr_code;
    }

    return out_count;
}
