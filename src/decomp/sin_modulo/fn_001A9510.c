// @difftest args=eax:ptr,s0:ptr,s1:idx5 ret=void campos=a0+0x90:fr-2_2,a0+0x94:fr-2_2,a0+0x98:fr-2_2,a0+0x9C:fr-2_2,a0+0xA0:fr-2_2,a0+0xA4:fr-2_2,a0+0xA8:fr-2_2,a0+0xAC:fr-2_2,a0+0xC4:fr0_4,a0+0x164:fr-1_1,a0+0x172:idx3,a0+0x177:u8,a0+0x114:=a0+0x200,a1+0x30:fr-2_2,a1+0x34:fr-2_2,a1+0x38:fr-2_2,a1+0x3C:fr-2_2,a1+0x40:fr-2_2,a1+0x44:fr-2_2,a1+0x48:fr-2_2,a1+0x4C:fr-2_2,a1+0xA0:fr-2_2,a1+0xA4:fr-2_2,a1+0xA8:fr-2_2,a1+0xAC:fr-2_2,a1+0xB0:fr-2_2,a1+0xB4:fr-2_2,a1+0xB8:fr-2_2,a1+0xBC:fr-2_2,a1+0x110:fr-2_2,a1+0x114:fr-2_2,a1+0x118:fr-2_2,a1+0x11C:fr-2_2,a1+0x120:fr-2_2,a1+0x124:fr-2_2,a1+0x128:fr-2_2,a1+0x12C:fr-2_2,a1+0x180:fr-2_2,a1+0x184:fr-2_2,a1+0x188:fr-2_2,a1+0x18C:fr-2_2,a1+0x190:fr-2_2,a1+0x194:fr-2_2,a1+0x198:fr-2_2,a1+0x19C:fr-2_2 globales=D_0060EDD0:fr-1_1,D_00647FE4:fr-10_80*1024 calls=fn_001A9700:ecx,s0,s1,s2:pop:u8|fn_001A99A0:esi,s0,s1,xmm0:pop:u8 zonas=16 cases=3000 min=300
/* 0x001A9510 — revisa los n objetivos de la IA o (entradas de 0x70 bytes en v): guarda en +0xF0[i] la
 * distancia de cada uno (+0x30) a lo largo de la dirección +0x90 desde +0xA0; si toca (el reloj
 * D_0060EDD0 pasó +0x164) reinicia el aviso (+0x114 → +0x28 = 0, +0x124 = D_003B1A4C, +0x164 = reloj)
 * y, si va rápido (+0xC4 > D_003B1A48), para cada objetivo con peso p = D_00647FE4[+0x177 + i·0xFE] en
 * [0, D_003B1BA8) prueba a adelantarlo (fn_001A9700 si su +0x40 va hacia delante) o a esquivarlo
 * (fn_001A99A0), aplazando el siguiente aviso. Si no hizo nada y +0x172 = 1, lo apaga (+0x170 = 0xFF).
 * Convención: o en EAX; v y n en la pila (ret 8). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static float punto(uint32_t a, uint32_t b)
{
    float x = F32(a, 0) * F32(b, 0), y = F32(a, 4) * F32(b, 4), z = F32(a, 8) * F32(b, 8);
    return (x + y) + z;
}

void fn_001A9510(uint32_t o, uint32_t v, uint32_t n)
{
    XB_COV(952);
    XB_SIN_ENT("fn_001A9510"); /* SINENT */
    float k = F32(0x0060EDD0u, 0), t, p, d[3];
    uint8_t hecho = 0;
    int32_t i, j;
    uint32_t e;
    for (i = 0; i < (int32_t)n; i++) {
        e = v + 0x30 + i * 0x70;
        for (j = 0; j < 3; j++) d[j] = (F32(e, j * 4) - F32(o, 0xA0 + j * 4)) * F32(o, 0x90 + j * 4);
        F32(o, 0xF0 + i * 4) = (d[0] + d[1]) + d[2];
    }
    if (!(k > F32(o, 0x164))) return;
    F32(U32(o, 0x114), 0x28) = 0.0f;
    F32(o, 0x124) = F32(0x003B1A4Cu, 0);
    t = F32(o, 0xC4);
    F32(o, 0x164) = k;
    if (t > F32(0x003B1A48u, 0)) {
        for (i = 0; i < (int32_t)n; i++) {
            p = F32(0x00647FE4u, (U8(o, 0x177) + i * 0xFE) * 4);
            if (!(p >= 0.0f) || !(F32(0x003B1BA8u, 0) > p)) continue;
            if (punto(v + 0x40 + i * 0x70, o + 0x90) > 0.0f) {
                union { float f; uint32_t u; } b = { p };
                if (!fn_001A9700(o, v, i, b.u)) continue;
                F32(o, 0x164) = k + F32(0x003B1AA8u, 0);
            } else {
                if (!fn_001A99A0(o, v, i, p)) continue;
                F32(o, 0x164) = k + F32(0x003A59C0u, 0);
            }
            hecho = 1;
        }
        if (hecho) return;
    }
    if (U8(o, 0x172) == 1) {
        U8(o, 0x172) = 0;
        U8(o, 0x170) = 0xFF;
    }
}
