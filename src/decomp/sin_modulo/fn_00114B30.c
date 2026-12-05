// @difftest args=eax:k400000,esi:ptr ret=u8 campos=a0+0xE9CA0:u32,a0+0xE9CA4:u32,a0+0x1CB70:idx4,a0+0x70:idx8,a0+0x7C:=a0+0xC4380,a0+0xA0:idx8,a0+0xAC:=a0+0xC4B00,a0+0xC4380:vtab,a0+0xC4590:idx2,a0+0xC45A4:f100,a0+0xC4B00:vtab,a0+0xC4D10:idx2,a0+0xC4D24:f100,a0+0xC5280:vtab,a0+0xC5490:idx2,a0+0xC54A4:f100,a0+0xC5A00:vtab,a0+0xC5C10:idx2,a0+0xC5C24:f100,a0+0xC6180:vtab,a0+0xC6390:idx2,a0+0xC63A4:f100,a0+0xC6900:vtab,a0+0xC6B10:idx2,a0+0xC6B24:f100,a0+0xC7080:vtab,a0+0xC7290:idx2,a0+0xC72A4:f100,a0+0xC7800:vtab,a0+0xC7A10:idx2,a0+0xC7A24:f100,a0+0xC7F80:vtab,a0+0xC8190:idx2,a0+0xC81A4:f100,a0+0xC8700:vtab,a0+0xC8910:idx2,a0+0xC8924:f100,a0+0xC8E80:vtab,a0+0xC9090:idx2,a0+0xC90A4:f100,a0+0xC9600:vtab,a0+0xC9810:idx2,a0+0xC9824:f100,a0+0xC9D80:vtab,a0+0xC9F90:idx2,a0+0xC9FA4:f100,a0+0xCA500:vtab,a0+0xCA710:idx2,a0+0xCA724:f100,a0+0xCAC80:vtab,a0+0xCAE90:idx2,a0+0xCAEA4:f100,a0+0xCB400:vtab,a0+0xCB610:idx2,a0+0xCB624:f100 globales=D_00737A30:idx8 virtuales=t0 vtabla=1:t0 calls=fn_0011A420:eax,edi,ebx,s0:pop cases=600 min=200
/* 0x00114B30 — asigna una de las 16 ranuras de sonido de m (paso 0x780 desde +0xC4380) a la petición
 * r: toma la primera libre del mapa de bits +0xE9CA0 (y la marca) o, si están todas ocupadas, roba la
 * de menor prioridad (+0x224) que no esté bloqueada (+0x210), cancelando su entrada de la cola
 * (+0x70, n en +0x1CB70) y deteniéndola (método 1). Apunta el identificador de r (+0xC) en la tabla
 * global 0x00737A40 (n en D_00737A30), arranca la ranura (fn_0011A420) y deja el índice en r+2.
 * Convención: m en EAX, r en ESI; devuelve 1 en AL. */
/* NOMBRE: (sin nombre) — | promotion | `FUN_00114730` @0x00114730 | 16-body pool, LRU by +0x224 | || the whole image is `FUN_00114730`'s recycle scan @0x001147A0, which picks the */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef void (*m0)(uint32_t self);

uint8_t fn_00114B30(uint32_t m, uint32_t r)
{
    XB_COV(409);
    XB_SIN_ENT("fn_00114B30"); /* SINENT */
    uint32_t p = U32(r, 0xC), lo = U32(m, 0xE9CA0), s, a;
    int32_t i, j, k, best, n;
    float t;
    for (i = 0; i < 16; i++)
        if (!(lo & (1u << i))) break;
    if (i != 16) {
        U8(r, 2) = (uint8_t)i;
        U8(r, 0) = 6;
        U32(m, 0xE9CA0) = U32(m, 0xE9CA0) | (1u << i);
        U32(m, 0xE9CA4) = U32(m, 0xE9CA4);
        a = 0x00737A40u + S32(0x00737A30u, 0) * 4;
        U32(a, 0) = U32(p, 0);
        U32(0x00737A30u, 0) = U32(0x00737A30u, 0) + 1;
        U8(p, 3) = 2;
        U8(a, 3) = 1;
        s = m + 0xC4380 + i * 0x780;
        fn_0011A420(s, U32(r, 4), U32(r, 8), a);
        U32(r, 0xC) = s;
        return 1;
    }
    t = F32(0x003B1E54u, 0);
    best = 0;
    U8(r, 0) = 6;
    for (j = 0; j < 16; j++) {
        s = m + 0xC4380 + j * 0x780;
        if (U32(s, 0x220) && !U8(s, 0x210) && t > F32(s, 0x224)) {
            t = F32(s, 0x224);
            best = j;
        }
    }
    s = m + 0xC4380 + best * 0x780;
    for (k = 0; k < S32(m, 0x1CB70); k++) {
        if (U8(m, 0x70 + k * 0x30) == 6 && U32(m, 0x7C + k * 0x30) == s) {
            U8(m, 0x71 + k * 0x30) = 1;
            U8(m, 0x70 + k * 0x30) = 8;
            U32(m, 0x7C + k * 0x30) = 0;
            break;
        }
    }
    n = S32(0x00737A30u, 0);
    a = U32(s, 0x220);
    for (i = 0; i < n; i++)
        if (a == 0x00737A40u + i * 4) break;
    if (n <= 0) i = 0;
    XFNV(m0, U32(U32(s, 0), 4))(s);
    a = 0x00737A40u + i * 4;
    U32(a, 0) = U32(p, 0);
    U8(p, 3) = 2;
    U8(a, 3) = 1;
    fn_0011A420(s, U32(r, 4), U32(r, 8), a);
    U32(r, 0xC) = s;
    U8(r, 2) = (uint8_t)best;
    return 1;
}
