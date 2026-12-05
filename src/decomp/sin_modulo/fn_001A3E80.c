// @difftest args=s0:k400000,s1:f32 ret=void campos=a0+0x0:k00750000,a0+0x363B1:idx3,a0+0x363B2:idx9,a0+0x363B3:idx4,a0+0x363B7:idx2,a0+0x363B8:idx2,a0+0x363B9:idx2 globales=D_0075004C:k751000,D_00750050:idx6,D_00752000:idx4*16,D_00753000:u32*64,D_00754000:idx4*48,D_00755000:u32*32,D_00753130:idx2,D_00751000:k755000,D_00751004:k753000,D_00751010:k753000,D_0075101C:k753000,D_00751028:k753000,D_00751030:k753000,D_00751008:k752000,D_0075100C:k752000,D_00751014:k752000,D_00751018:k752000,D_00751020:k752000,D_00751024:k752000,D_0075102C:k752000,D_00751034:k752000,D_00751038:k754000,D_0075103C:idx4,D_00751040:idx4,D_00751044:idx4,D_00751048:idx4,D_0075104C:fr0_9,D_00751050:u32,D_00751053:idx4,D_00751054:idx4,D_00751055:idx4,D_00751058:k755000,D_0075105C:k753000,D_00751068:k753000,D_00751074:k753000,D_00751080:k753000,D_00751088:k753000,D_00751060:k752000,D_00751064:k752000,D_0075106C:k752000,D_00751070:k752000,D_00751078:k752000,D_0075107C:k752000,D_00751084:k752000,D_0075108C:k752000,D_00751090:k754000,D_00751094:idx4,D_00751098:idx4,D_0075109C:idx4,D_007510A0:idx4,D_007510A4:fr0_9,D_007510A8:u32,D_007510AB:idx4,D_007510AC:idx4,D_007510AD:idx4,D_007510B0:k755000,D_007510B4:k753000,D_007510C0:k753000,D_007510CC:k753000,D_007510D8:k753000,D_007510E0:k753000,D_007510B8:k752000,D_007510BC:k752000,D_007510C4:k752000,D_007510C8:k752000,D_007510D0:k752000,D_007510D4:k752000,D_007510DC:k752000,D_007510E4:k752000,D_007510E8:k754000,D_007510EC:idx4,D_007510F0:idx4,D_007510F4:idx4,D_007510F8:idx4,D_007510FC:fr0_9,D_00751100:u32,D_00751103:idx4,D_00751104:idx4,D_00751105:idx4,D_00751108:k755000,D_0075110C:k753000,D_00751118:k753000,D_00751124:k753000,D_00751130:k753000,D_00751138:k753000,D_00751110:k752000,D_00751114:k752000,D_0075111C:k752000,D_00751120:k752000,D_00751128:k752000,D_0075112C:k752000,D_00751134:k752000,D_0075113C:k752000,D_00751140:k754000,D_00751144:idx4,D_00751148:idx4,D_0075114C:idx4,D_00751150:idx4,D_00751154:fr0_9,D_00751158:u32,D_0075115B:idx4,D_0075115C:idx4,D_0075115D:idx4,D_00751160:k755000,D_00751164:k753000,D_00751170:k753000,D_0075117C:k753000,D_00751188:k753000,D_00751190:k753000,D_00751168:k752000,D_0075116C:k752000,D_00751174:k752000,D_00751178:k752000,D_00751180:k752000,D_00751184:k752000,D_0075118C:k752000,D_00751194:k752000,D_00751198:k754000,D_0075119C:idx4,D_007511A0:idx4,D_007511A4:idx4,D_007511A8:idx4,D_007511AC:fr0_9,D_007511B0:u32,D_007511B3:idx4,D_007511B4:idx4,D_007511B5:idx4 calls=fn_001A3810:eax,s0,s1,s2,s3:pop|fn_001A5B30:edi,fs0,s1:pop|fn_001A6C70:edi,esi|fn_001A6DD0:s0,s1:pop cases=4000 min=500
/* 0x001A3E80 — un paso de la carga del circuito en el gestor de tráfico m (estado +0x363B2, tramo
 * de carga b = +0x363B1 con su descriptor L = (m+0)→+0x4C + b·0x58): 0 enlaza los semáforos
 * (+0x117CC) con la hora t; 1 procesa los grupos de L+0 de uno en uno (fn_001A3810; contador
 * +0x363B3) y, al acabar, sigue con 2, que enlaza las celdas de ruta (+4[a·0x46 + b]); 3 las rutas de
 * los nodos (+0x10[i]; fn_001A5B30 si se juega), 4 sus carriles (+0x20[i]; fn_001A6C70), 5 los cruces
 * (+0x123CC) y 6 las salidas (+0x30[i]; fn_001A6DD0) si hay tráfico; 7 pasa al tramo siguiente
 * (límite +0x363A4/A6 o tiempo +0x363A0) y vuelve a 0. Convención: m y t en la pila (ret 8). */
/* NOMBRE: (sin nombre) — `FUN_001A3AE0` maps a row's `+0x04` source-table addresses through parallel || * **TDESC +0x4C / +0x50** — the `0x58`-byte schedule rows `FUN_001A3AE0` walks. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001A3E80(uint32_t m, float t)
{
    XB_COV(915);
    XB_SIN_ENT("fn_001A3E80"); /* SINENT */
    uint8_t b = U8(m, 0x363B1), s = U8(m, 0x363B2), a, dl;
    uint32_t T = U32(m, 0), L = U32(T, 0x4C) + (uint32_t)b * 0x58, e, p, nd, r;
    int32_t k;
    switch (s) {
    case 0:
        if (b && U8(m, 0x363B9)) {
            U8(m, 0x363B2) = 2;
            return;
        }
        for (k = 0; k < (int32_t)U8(L, 0x55); k++) {
            e = m + 0x117CC + (uint32_t)U8(U32(L, 0x34), k) * 0x18;
            p = U32(L, 0x30) + k * 0x10;
            U32(e, 4) = p;
            U32(e, 0xC) = U32(p, 0);
            F32(e, 8) = t;
            U8(e, 0x14) = 2;
        }
        U8(m, 0x363B2) = U8(m, 0x363B9) ? 2 : 1;
        return;
    case 1:
        if (b) {
            a = U8(m, 0x363B3);
            if (a < U8(L, 0x53)) {
                fn_001A3810(U32(L, 0) + (uint32_t)a * 6, m, 0, 0, 0);
                U8(m, 0x363B3) = U8(m, 0x363B3) + 1;
                return;
            }
            U8(m, 0x363B3) = 0;
        }
        U8(m, 0x363B2) = s + 1;
        /* sigue como el estado 2 */
    case 2:
        for (k = 0; k < S32(L, 0x40); k++)
            U32(m, 4 + ((uint32_t)U8(U32(L, 8), k) * 0x46 + U8(U32(L, 0xC), k)) * 4) = U32(L, 4) + k * 4;
        break;
    case 3:
        for (k = 0; k < S32(L, 0x44); k++) {
            nd = m + 4 + (uint32_t)U8(U32(L, 0x14), k) * 0x118;
            U32(nd, 0x10 + U8(U32(L, 0x18), k) * 4) = U32(L, 0x10) + k * 0x1C;
            if (U8(m, 0x363B1)) fn_001A5B30(nd, t, 0);
        }
        break;
    case 4:
        for (k = 0; k < S32(L, 0x48); k++) {
            nd = m + 4 + (uint32_t)U8(U32(L, 0x20), k) * 0x118;
            U32(nd, 0x20 + U8(U32(L, 0x24), k) * 4) = U32(L, 0x1C) + k * 0x14;
            if (U8(m, 0x363B1)) fn_001A6C70(nd, U8(U32(L, 0x24), k));
        }
        break;
    case 5:
        for (k = 0; k < (int32_t)U8(L, 0x54); k++)
            U32(m, 0x123CC + (uint32_t)U8(U32(L, 0x2C), k) * 8) = U32(L, 0x28) + k * 0x48;
        break;
    case 6:
        if (U8(m, 0x363B8)) {
            for (k = 0; k < S32(L, 0x3C); k++) {
                r = U32(L, 0x38) + k * 0xC;
                nd = m + 4 + (uint32_t)U8(r, 0xA) * 0x118;
                U32(nd, 0x30 + U8(r, 0xB) * 4) = r;
                if (U8(m, 0x363B1)) fn_001A6DD0(nd, U8(r, 0xB));
            }
        }
        break;
    case 7:
        dl = b + 1;
        U8(m, 0x363B1) = dl;
        if (!U8(m, 0x363B7) && !U8(m, 0x363B8)) {
            if ((int32_t)dl < S32(T, 0x50)) {
                U16(m, 0x363A4) = U16(U32(T, 0x4C) + (uint32_t)dl * 0x58, 0x50);
                U8(m, 0x363A6) = U8(U32(T, 0x4C) + (uint32_t)dl * 0x58, 0x52);
            } else {
                U16(m, 0x363A4) = 0;
                U8(m, 0x363A6) = 0;
            }
        } else if ((int32_t)dl < S32(T, 0x50)) {
            if (U8(m, 0x363B8) && U8(0x00753130u, 0))
                F32(m, 0x363A0) = F32(0x003A6D84u, 0);
            else
                U32(m, 0x363A0) = U32(U32(T, 0x4C) + (uint32_t)dl * 0x58, 0x4C);
        } else {
            F32(m, 0x363A0) = F32(0x003B1A80u, 0);
        }
        U8(m, 0x363BD) = 0;
        U8(m, 0x363B2) = 0;
        return;
    default:
        return;
    }
    U8(m, 0x363B2) = U8(m, 0x363B2) + 1;
}
