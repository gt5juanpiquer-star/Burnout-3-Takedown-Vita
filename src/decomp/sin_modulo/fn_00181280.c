// @difftest args=eax:ptr,s0:k400000,s1:u32 ret=void campos=a0+0x64:fr0_2,a0+0x10BC:idx50,a0+0x10:fr-10_10,a0+0x14:fr-10_10,a0+0x18:fr-10_10,a0+0x1C:fr-10_10,a0+0x20:fr-10_10,a0+0x24:fr-10_10,a0+0x28:fr-10_10,a0+0x2C:fr-10_10,a0+0x30:fr-10_10,a0+0x34:fr-10_10,a0+0x38:fr-10_10,a0+0x3C:fr-10_10,a0+0x40:fr-10_10,a0+0x44:fr-10_10,a0+0x48:fr-10_10,a0+0x4C:fr-10_10,a0+0x50:=a0+0x200,a0+0x1884:=a0+0x1100,a0+0x18B4:idx4,a0+0x1100:fr-10_10,a0+0x1104:fr-10_10,a0+0x1108:fr-10_10,a0+0x110C:fr-10_10,a0+0x1110:fr-10_10,a0+0x1114:fr-10_10,a0+0x1118:fr-10_10,a0+0x111C:fr-10_10,a0+0x1120:fr-10_10,a0+0x1124:fr-10_10,a0+0x1128:fr-10_10,a0+0x112C:fr-10_10,a0+0x1130:fr-10_10,a0+0x1134:fr-10_10,a0+0x1138:fr-10_10,a0+0x113C:fr-10_10,a0+0x1140:fr-10_10,a0+0x1144:fr-10_10,a0+0x1148:fr-10_10,a0+0x114C:fr-10_10,a0+0x1150:fr-10_10,a0+0x1154:fr-10_10,a0+0x1158:fr-10_10,a0+0x115C:fr-10_10,a0+0x1160:fr-10_10,a0+0x1164:fr-10_10,a0+0x1168:fr-10_10,a0+0x116C:fr-10_10,a0+0x1170:fr-10_10,a0+0x1174:fr-10_10,a0+0x1178:fr-10_10,a0+0x117C:fr-10_10,a0+0x1180:fr-10_10,a0+0x1184:fr-10_10,a0+0x1188:fr-10_10,a0+0x118C:fr-10_10,a0+0x1190:fr-10_10,a0+0x1194:fr-10_10,a0+0x1198:fr-10_10,a0+0x119C:fr-10_10,a0+0x11A0:fr-10_10,a0+0x11A4:fr-10_10,a0+0x11A8:fr-10_10,a0+0x11AC:fr-10_10,a0+0x11B0:fr-10_10,a0+0x11B4:fr-10_10,a0+0x11B8:fr-10_10,a0+0x11BC:fr-10_10,a1+0x6457C:fr0_2 calls=fn_00182470:eax,s0,s1,s2,s3,s4,s5,s6,s7,s8,s9:pop:lee2.16:lee3.16:lee4.16 mascara=fn_00182470.2:0,fn_00182470.3:0,fn_00182470.4:0 zonas=16 cases=2000 min=300
/* 0x00181280 — pinta el rastro de las chispas del objeto o mientras vive (+0x64 < D_003B07BC y
 * contador +0x10BC < 9999): con el tiempo t = +0x10BC·D_003B1F08 calcula el tamaño
 * (t·D_003B1F04 + D_003B07B8)·w+0x6457C, la escala t·D_003B1D90 + D_00384E20 y la opacidad
 * 1 − (1 − (1 − +0x64·D_003B1F0C)·(1 − t))²; para cada una de las n chispas del sistema (+0x50 →
 * +0x1684, n en +0x16B4, paso 0x30) transforma su posición y su velocidad con la matriz +0x10 y llama a
 * fn_00182470 (10 argumentos, EAX = 10). Convención: o en EAX; w y a en la pila (ret 8). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00181280(uint32_t o, uint32_t w, uint32_t a)
{
    XB_COV(775);
    XB_SIN_ENT("fn_00181280"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x80), m = l + 0x40, q, p, n, k;
    union { float f; uint32_t u; } tam, alfa;
    float one = F32(0x003B1A4Cu, 0), t, x3, x4, esc, r[4];
    int32_t c, i;
    if (F32(o, 0x64) >= F32(0x003B07BCu, 0)) goto fin;
    c = S32(o, 0x10BC);
    if (c >= 9999) goto fin;
    for (k = 0; k < 0x40; k += 4) U32(m, k) = U32(o, 0x10 + k);
    q = U32(o, 0x50);
    p = U32(q, 0x1684);
    n = U8(q, 0x16B4);
    x3 = F32(o, 0x64) * F32(0x003B1F0Cu, 0);
    x4 = one - x3;
    t = (float)c * F32(0x003B1F08u, 0);
    x4 = x4 * (one - t);
    tam.f = (t * F32(0x003B1F04u, 0) + F32(0x003B07B8u, 0)) * F32(w, 0x6457C);
    esc = t * F32(0x003B1D90u, 0) + F32(0x00384E20u, 0);
    x3 = one - x4;
    alfa.f = one - x3 * x3;
    for (; n; n--, p += 0x30) {
        float px = F32(p, 0), py = F32(p, 4), pz = F32(p, 8), vx = F32(p, 0x10), vy = F32(p, 0x14), vz = F32(p, 0x18);
        for (i = 0; i < 4; i++) {
            r[i] = ((px * F32(m, i * 4) + F32(m, 0x30 + i * 4)) + py * F32(m, 0x10 + i * 4)) + pz * F32(m, 0x20 + i * 4);
        }
        for (i = 0; i < 4; i++) F32(l, i * 4) = r[i];
        for (i = 0; i < 4; i++)
            F32(l, 0x10 + i * 4) = ((vx * F32(m, i * 4) + vy * F32(m, 0x10 + i * 4)) + vz * F32(m, 0x20 + i * 4)) * esc;
        fn_00182470(10, w, l, l + 0x10, l + 0x10, tam.u, a, alfa.u, 0x00754B89u, 0, 0);
    }
fin:
    xb_local_fin(sp);
}
