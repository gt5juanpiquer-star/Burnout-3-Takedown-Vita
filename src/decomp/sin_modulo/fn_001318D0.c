// @difftest args=esi:ptr,s0:ptr,s1:ptr ret=void campos=a0+0x18:idx4,a0+0x19:idx4,a0+0x0:ptr,a0+0x4:ptr,a0+0x8:ptr calls=fn_00131080:edx,s0,s1,s2,s3,s4,s5,s6,s7,s8,s9,s10,s11,s12,s13,s14,s15,s16,s17:pop|fn_00127740:ecx,s0,eax:pop|fn_001280C0:eax,edx:ret0|fn_00128580:eax,edx mascara=fn_00131080.1:0,fn_00131080.2:0,fn_00131080.3:0,fn_00131080.4:0,fn_00131080.5:0,fn_00131080.6:0,fn_00131080.7:0,fn_00131080.8:0,fn_00131080.9:0,fn_00131080.10:0,fn_00131080.11:0,fn_00131080.12:0,fn_00131080.13:0,fn_00131080.14:0,fn_00131080.15:0,fn_00131080.16:0,fn_001280C0.0:0,fn_00128580.1:0,fn_00127740.2:0 ignorar=0x478E08:4 zonas=33 cases=3000 min=150 finitos=1
/* 0x001318D0 — construye los planos de colisión de una malla: copia U8(obj,0x18) vec4 desde src2
 * (s1) al buffer de vértices del objeto (obj+8); para cada uno de los U8(obj,0x19) triángulos
 * (índices de 3 bytes en obj+0, vértices en obj+8, 16 bytes cada uno) calcula su normal
 * (v2-v0) x (v1-v0); si su longitud² es >= D_003B1CDC la normaliza (escala
 * D_0038364C/sqrt(len²)), si no usa (0,0,D_003B1A4C); guarda la normal y d = -dot(normal, v0) en
 * obj+4 (16 bytes por plano). Al final delega en fn_00131080 (copia datos de contexto a 16
 * bloques temporales de la pila que no se vuelven a leer con sentido; ctx en EDX = src1, los 16
 * bloques y (obj, src2) en la pila, ret 0x48); esos 16 bloques y los que usan fn_001280C0 son
 * locales cuya dirección difiere entre mundos (se enmascaran en la prueba). Rellena el global
 * D_00478E08 (buf, obj) y llama a fn_00127740 (thiscall sobre ese global, arg = src1+0x28),
 * fn_001280C0 (EAX = temporal, EDX = D_00478E08) y fn_00128580 (EAX = D_00478E08, EDX = resultado
 * anterior). Convención: obj en ESI, src1 y src2 en la pila (ret 8). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001318D0(uint32_t obj, uint32_t src1, uint32_t src2)
{
    XB_COV(501);
    XB_SIN_ENT("fn_001318D0"); /* SINENT */
    uint32_t sp = xb_pila_sp;
    uint32_t buf = xb_local(0x200);
    uint32_t buf3 = xb_local(0x80);
    uint32_t i, off, k, idxoff, off2;

    for (i = 0, off = 0; U8(obj, 0x18) != 0 && (i == 0 || (int32_t)i < (int32_t)U8(obj, 0x18)); i++, off += 0x10) {
        uint32_t dst = U32(obj, 8) + off;
        uint32_t src = src2 + off;
        float f0 = F32(src, 0), f1 = F32(src, 4), f2 = F32(src, 8), f3 = F32(src, 12);
        F32(dst, 0) = f0;
        F32(dst, 4) = f1;
        F32(dst, 8) = f2;
        F32(dst, 12) = f3;
    }

    for (k = 0, idxoff = 0, off2 = 0; U8(obj, 0x19) != 0 && (k == 0 || (int32_t)k < (int32_t)U8(obj, 0x19)); k++, idxoff += 3, off2 += 0x10) {
        uint32_t arr = U32(obj, 0);
        uint32_t verts = U32(obj, 8);
        uint32_t idx0 = U8(arr, idxoff);
        uint32_t idx1 = U8(arr, idxoff + 1);
        uint32_t idx2 = U8(arr, idxoff + 2);
        uint32_t v0 = verts + idx0 * 16;
        uint32_t v1 = verts + idx1 * 16;
        uint32_t v2 = verts + idx2 * 16;
        float ax = F32(v2, 0) - F32(v0, 0), ay = F32(v2, 4) - F32(v0, 4), az = F32(v2, 8) - F32(v0, 8);
        float bx = F32(v1, 0) - F32(v0, 0), by = F32(v1, 4) - F32(v0, 4), bz = F32(v1, 8) - F32(v0, 8);
        float nx = ay * bz - az * by;
        float ny = az * bx - ax * bz;
        float nz = ax * by - ay * bx;
        float lensq = nx * nx + ny * ny + nz * nz;
        float ox, oy, oz, dot;
        uint32_t outp;
        if (!(F32(0x003B1CDC, 0) > lensq)) {
            float scale = F32(0x0038364C, 0) / sse_sqrt(lensq);
            ox = nx * scale;
            oy = ny * scale;
            oz = nz * scale;
        } else {
            ox = 0.0f;
            oy = 0.0f;
            oz = F32(0x003B1A4C, 0);
        }
        outp = U32(obj, 4) + off2;
        F32(outp, 0) = ox;
        F32(outp, 4) = oy;
        F32(outp, 8) = oz;
        dot = ox * F32(v0, 0) + oy * F32(v0, 4) + oz * F32(v0, 8);
        F32(outp, 0xC) = 0.0f - dot;
    }

    fn_00131080(src1,
                buf + 0x00, buf + 0x20, buf + 0x40, buf + 0x60, buf + 0x80, buf + 0xA0,
                buf + 0xC0, buf + 0xE0, buf + 0x100, buf + 0x120, buf + 0x140, buf + 0x160,
                buf + 0x180, buf + 0x1A0, buf + 0x1C0, buf + 0x1E0,
                obj, src2);

    U32(0x00478E08, 0) = buf + 0x00;
    U32(0x00478E08, 4) = obj;
    fn_00127740(0x00478E08, src1 + 0x28, buf3);

    fn_001280C0(buf3, 0x00478E08);
    fn_00128580(0x00478E08, buf3);

    xb_local_fin(sp);
}
