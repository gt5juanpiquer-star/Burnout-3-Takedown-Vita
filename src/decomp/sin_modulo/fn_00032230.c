// @difftest args=s0:idx3 ret=u32 x87 finitos=1 globales=D_004D9524:fr-2_2,D_004D9528:fr-2_2,D_004D7418:fr-2_2,D_004D9514:fr-2_2,D_004D952C:fr0_1,D_004D9534:fr0_1,D_004A20C0:ptr,D_004A20BC:ptr,D_004A20B8:ptr,D_0035FEE8:ptr,D_00360D9C:u32 campos=D_0035FEE8+0:ptr,D_0035FEE8+4:ptr,D_004A20B8+4:ptr calls=fn_00351C80:s0,s1:pop:ptr|fn_00351B10:eax,s0:pop zonas=8 cases=1000 min=100
/* 0x00032230 — genera la malla procedural (33 anillos de 8 vértices de 0x20 bytes en el búfer 0x004D7420, con
 * cos/sin del ángulo acumulado D_004D952C, curvas w = (t·K − t²)·escala, color 0xFF00, UV y, con x_0 == 1,
 * dos coordenadas más), reserva 8 bytes (0x41710, 0) en el búfer de comandos D_0035FEE8 (vaciándolo con
 * fn_00351C80 si está lleno y avisando con fn_00351B10 según las banderas de D_004A20B8), copia los
 * 0x838 dwords de vértices a (D_004A20B8[1] | 0x80000000) + desplazamiento y los 0x540 índices u16 (16
 * bandas × 2 pasadas × 7 quads, base 0x107 si x_0 == 0 o 0) a su destino. x_0 == 0 usa los parámetros de
 * D_004D9524/28, D_003B1A80 y destino D_004A20C0; si no, D_004D7418/D_004D9514, escala 1 y D_004A20BC.
 * Convención: cdecl, un argumento en la pila; devuelve 0x540 (índices escritos). */
#include <math.h>
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00032230(uint32_t x_0)
{
    uint32_t sp = xb_pila_sp, idxb = xb_local(0xA80);
    float K1 = F32(0x003B1A4Cu, 0), K6 = F32(0x003B1A48u, 0);
    float scale, p, q, range, A, inv, C, theta, cosv, sinv, vv, s, t, t2, w, u, wi;
    uint32_t off, base, dst, i, j, k, R, v, ecx, edi, esi, eax, n, ebp, pass, a, bb, c, dv;
    if (x_0 == 0) {
        dst = U32(0x004A20C0u, 0);
        scale = F32(0x003B1A80u, 0);
        p = F32(0x004D9524u, 0);
        q = F32(0x004D9528u, 0);
        off = 0x20E0;
        base = 0x107;
    } else {
        dst = U32(0x004A20BCu, 0);
        p = F32(0x004D7418u, 0);
        q = F32(0x004D9514u, 0);
        scale = K1;
        off = 0;
        base = 0;
    }
    range = q - p;
    A = scale * F32(0x003B210Cu, 0);
    inv = K1 / scale;
    C = ((inv * A) * range) + p;
    theta = 0.0f;
    for (i = 0; i < 33; i++) {
        R = 0x004D7420u + i * 0x100u;
        cosv = (float)cos((double)theta);
        sinv = (float)sin((double)theta);
        vv = theta * F32(0x003B1AF4u, 0);
        F32(R, 4) = A;
        F32(R, 0x14) = C;
        U32(R, 0xC) = 0xFF00;
        F32(R, 0x10) = vv;
        F32(R, 0) = cosv;
        F32(R, 8) = sinv;
        s = 0.0f;
        for (j = 0; j < 7; j++) {
            v = R + 0x20u + j * 0x20u;
            t = s * F32(0x003B1E0Cu, 0);
            t2 = t * t;
            w = ((t * K6) - t2) * scale;
            u = K1 - t2;
            F32(v, 0) = cosv * u;
            F32(v, 4) = w;
            F32(v, 8) = sinv * u;
            U32(v, 0xC) = 0xFF00;
            F32(v, 0x10) = vv;
            wi = w * inv;
            F32(v, 0x14) = (wi * range) + p;
            if (x_0 == 1) {
                F32(v, 0x18) = vv * K6;
                F32(v, 0x1C) = K1 - (wi * F32(0x003B220Cu, 0));
            }
            s = F32(0x004D9534u, 0) + s;
        }
        theta = F32(0x004D952Cu, 0) + theta;
    }
    ecx = U32(0x0035FEE8u, 0);
    edi = U32(0x004A20B8u, 0);
    esi = ecx;
    eax = U32(esi, 0);
    if (!(eax < U32(esi, 4))) {
        eax = U32(0x00360D9Cu, 0);
        eax = fn_00351C80(eax >> 1, eax);
        ecx = U32(0x0035FEE8u, 0);
    }
    U32(eax, 0) = 0x41710;
    U32(eax, 4) = 0;
    eax += 8;
    U32(esi, 0) = eax;
    if (ecx != 0) {
        if (U32(edi, 0) & 0x780000u) {
            ((uint32_t (*)(uint32_t, uint32_t))fn_00351B10)(U32(ecx, 0x2C), 2);
        } else if (U32(edi, 8) != 0) {
            ((uint32_t (*)(uint32_t, uint32_t))fn_00351B10)(U32(edi, 8), 0x10);
        }
    }
    dv = ((U32(edi, 4) | 0x80000000u) + off) & 0x7FFFFFFFu;   /* espejo 0x80000000 de la RAM */
    for (k = 0; k < 0x838; k++) {
        U32(dv, 4 * k) = U32(0x004D7420u, 4 * k);
    }
    n = 0;
    for (ebp = 0; ebp < 16; ebp++) {
        for (pass = 0; pass < 2; pass++) {
            a = base + ebp * 8u + (pass ? 0x80u : 0u);
            bb = a + 8;
            for (c = 0; c < 7; c++) {
                P_U16(idxb, 2 * n) = (uint16_t)(a + c);
                P_U16(idxb, 2 * n + 2) = (uint16_t)(bb + c);
                P_U16(idxb, 2 * n + 4) = (uint16_t)(a + c + 1);
                n += 3;
                P_U16(idxb, 2 * n) = (uint16_t)(bb + c);
                P_U16(idxb, 2 * n + 2) = (uint16_t)(a + c + 1);
                P_U16(idxb, 2 * n + 4) = (uint16_t)(bb + c + 1);
                n += 3;
            }
        }
    }
    for (k = 0; k < 0x2A0; k++) {
        U32(dst, 4 * k) = P_U32(idxb, 4 * k);
    }
    xb_local_fin(sp);
    return n;
}
