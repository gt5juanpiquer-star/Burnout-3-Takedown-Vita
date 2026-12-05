// @difftest args=esi:ptr,edi:u16,s0:u32,s1:ptr,s2:f32 ret=void campos=a3+4:ptr globales=D_0073A524:ptr calls=fn_00011640:eax:lee0.16|fn_00174C10:ecx,eax:f32|fn_00178EC0:ecx,edx,eax,s0,s1:pop mascara=fn_00011640.0:0
/* 0x00178E10 — interpola una posición sobre el segmento idx de la tabla (+4 → +0) de obj usando los
 * vértices de 16 bytes de D_0073A524: si los dos índices de 16 bits son distintos, normaliza su
 * diferencia con fn_00011640, la escala por fn_00174C10(obj, idx) * f y suma el primer vértice; si
 * son iguales, toma el vértice directamente; escribe los 16 bytes en out y llama a fn_00178EC0.
 * Convención: out en ESI (alineado a 16), idx en DI (EDI), a, obj y f en la pila (ret 0xC). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00178E10(uint32_t out, uint16_t idx, uint32_t a, uint32_t obj, float f)
{
    XB_COV(737);
    uint32_t sp = xb_pila_sp, t = xb_local(0x10);
    uint32_t elem = U32(U32(obj, 4), 0) + (uint32_t)idx * 4u;
    uint16_t v0 = U16(elem, 0);
    uint16_t v1 = U16(elem, 2);

    if (v0 != v1) {
        uint32_t verts = U32(0x0073A524, 0);
        uint32_t p0 = verts + ((uint32_t)v0 << 4);
        uint32_t p1 = verts + ((uint32_t)v1 << 4);
        float p0x = F32(p0, 0), p0y = F32(p0, 4), p0z = F32(p0, 8), p0w = F32(p0, 0xC);
        float dx = F32(p1, 0) - p0x, dy = F32(p1, 4) - p0y, dz = F32(p1, 8) - p0z, dw = F32(p1, 0xC) - p0w;
        float k, rx, ry, rz, rw;

        F32(t, 0) = dx;
        F32(t, 4) = dy;
        F32(t, 8) = dz;
        F32(t, 0xC) = dw;
        fn_00011640(t);
        k = fn_00174C10(obj, idx) * f;
        rx = F32(t, 0) * k + p0x;
        ry = F32(t, 4) * k + p0y;
        rz = F32(t, 8) * k + p0z;
        rw = F32(t, 0xC) * k + p0w;
        F32(out, 0) = rx;
        F32(out, 4) = ry;
        F32(out, 8) = rz;
        F32(out, 0xC) = rw;
    } else {
        uint32_t p0 = U32(0x0073A524, 0) + ((uint32_t)v0 << 4);
        uint32_t w0 = U32(p0, 0), w1 = U32(p0, 4), w2 = U32(p0, 8), w3 = U32(p0, 0xC);

        U32(out, 0) = w0;
        U32(out, 4) = w1;
        U32(out, 8) = w2;
        U32(out, 0xC) = w3;
    }
    fn_00178EC0(obj, out, idx, a, out);
    xb_local_fin(sp);
}
