// @difftest args=esi:k400000 ret=void campos=a0+0xCC:k750000,a0+0x1CC:k750100,a0+0x2CC:k750200,a0+0x3CC:k750300,a0+0x4CC:k750000,a0+0x5CC:k750100,a0+0x6CC:k750200,a0+0x7CC:k750300,a0+0x8CC:k750000,a0+0x9CC:k750100,a0+0xACC:k750200,a0+0xBCC:k750300,a0+0xCCC:k750000,a0+0xDCC:k750100,a0+0xECC:k750200,a0+0xFCC:k750300,a0+0x10CC:k750000,a0+0x11CC:k750100,a0+0x12CC:k750200,a0+0x13CC:k750300,a0+0x14CC:k750000,a0+0x15CC:k750100,a0+0x16CC:k750200,a0+0x17CC:k750300,a0+0x130:fr-5_5,a0+0x134:fr-5_5,a0+0x138:fr-5_5,a0+0x230:fr-5_5,a0+0x234:fr-5_5,a0+0x238:fr-5_5,a0+0x330:fr-5_5,a0+0x334:fr-5_5,a0+0x338:fr-5_5,a0+0x430:fr-5_5,a0+0x434:fr-5_5,a0+0x438:fr-5_5,a0+0x530:fr-5_5,a0+0x534:fr-5_5,a0+0x538:fr-5_5,a0+0x630:fr-5_5,a0+0x634:fr-5_5,a0+0x638:fr-5_5,a0+0x730:fr-5_5,a0+0x734:fr-5_5,a0+0x738:fr-5_5,a0+0x830:fr-5_5,a0+0x834:fr-5_5,a0+0x838:fr-5_5,a0+0x930:fr-5_5,a0+0x934:fr-5_5,a0+0x938:fr-5_5,a0+0xA30:fr-5_5,a0+0xA34:fr-5_5,a0+0xA38:fr-5_5,a0+0xB30:fr-5_5,a0+0xB34:fr-5_5,a0+0xB38:fr-5_5,a0+0xC30:fr-5_5,a0+0xC34:fr-5_5,a0+0xC38:fr-5_5,a0+0xD30:fr-5_5,a0+0xD34:fr-5_5,a0+0xD38:fr-5_5,a0+0xE30:fr-5_5,a0+0xE34:fr-5_5,a0+0xE38:fr-5_5,a0+0xF30:fr-5_5,a0+0xF34:fr-5_5,a0+0xF38:fr-5_5,a0+0x1030:fr-5_5,a0+0x1034:fr-5_5,a0+0x1038:fr-5_5,a0+0x1130:fr-5_5,a0+0x1134:fr-5_5,a0+0x1138:fr-5_5,a0+0x1230:fr-5_5,a0+0x1234:fr-5_5,a0+0x1238:fr-5_5,a0+0x1330:fr-5_5,a0+0x1334:fr-5_5,a0+0x1338:fr-5_5,a0+0x1430:fr-5_5,a0+0x1434:fr-5_5,a0+0x1438:fr-5_5,a0+0x1530:fr-5_5,a0+0x1534:fr-5_5,a0+0x1538:fr-5_5,a0+0x1630:fr-5_5,a0+0x1634:fr-5_5,a0+0x1638:fr-5_5,a0+0x1730:fr-5_5,a0+0x1734:fr-5_5,a0+0x1738:fr-5_5,a0+0x1830:fr-5_5,a0+0x1834:fr-5_5,a0+0x1838:fr-5_5,a0+0x64570:fr0_4,a0+0x64574:fr0_4,a0+0x64578:fr0_4,a0+0x6457C:fr0_1,a0+0x64558:u32,a0+0x6455C:u32 globales=D_00750048:fr0_4,D_00750148:fr0_4,D_00750248:fr0_4,D_00750348:fr0_4,D_0060EDD0:fr0_2 calls=fn_0018B330:s0,fs1:pop cases=300 min=100
/* 0x0017F700 — paso de los efectos del mundo w: mueve las chispas (fn_0018B330 sobre 0x0060E5B0 con
 * dt = +0x6457C), guarda el reloj D_0060EDD0 en +0x64578 y, en los 24 emisores (+0x138, paso 0x100),
 * copia el reloj en +0x14 y escala su tamaño (+0x130 = tipo+0x48 · +0x64570, +0x138 = +0x64574 ·
 * tipo+0x48; el tipo en +0xCC). Por último avanza el generador de azar (+0x64558/5C) y guarda el
 * nuevo valor en +0x64550. Convención: w en ESI. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0017F700(uint32_t w)
{
    XB_COV(768);
    XB_SIN_ENT("fn_0017F700"); /* SINENT */
    uint32_t e, t, a, b, n, i;
    float x, y, z;
    fn_0018B330(0x0060E5B0u, F32(w, 0x6457C));
    F32(w, 0x64578) = F32(0x0060EDD0u, 0);
    for (i = 0; i < 24; i++) {
        e = w + 0x138 + i * 0x100;
        U32(e, 0x14) = U32(w, 0x64578);
        y = F32(w, 0x64574);
        z = F32(e, -4);
        t = U32(e, -0x6C);
        y = y * F32(t, 0x48);
        x = F32(t, 0x48) * F32(w, 0x64570);
        F32(e, -8) = x;
        if (i % 8 == 0) {
            F32(e, 0) = y;
            F32(e, -4) = z;
        } else {
            F32(e, -4) = z;
            F32(e, 0) = y;
        }
    }
    a = U32(w, 0x64558);
    b = U32(w, 0x6455C);
    n = (a << 16) + ((uint32_t)((int32_t)a >> 16) + b);
    U32(w, 0x64558) = n;
    U32(w, 0x6455C) = n + b;
    U32(w, 0x64550) = U32(w, 0x64558);
}
