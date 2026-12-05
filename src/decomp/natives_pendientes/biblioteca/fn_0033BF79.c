// @difftest args=s0:u32,s1:idx30,s2:ptr,s3:u32 ret=u32 globales=D_0036BB98:vfn calls=fn_0033BF4F:s0,s1:pop:lee0.512 mascara=fn_0033BF4F.0:0
/* 0x0033BF79 — lee un sector de 512 bytes del descriptor a0 en el sector a1 (desplazamiento (a1 + 8) << 9)
 * mediante llamada indirecta a través de [0x0036BB98], valida el número mágico 0x79132568, la firma 0xAA550000,
 * versiones >= 1 y la suma de comprobación con fn_0033BF4F, copiando 123 dwords (492 bytes) a a2. Devuelve 1
 * en caso de éxito y 0 en caso de error. Convención: stdcall (4 argumentos en pila, ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef int32_t (*fn_read_sector_t)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0033BF79(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    (void)a3;
    if (a0 == 0xFFFFFFFFu || a1 >= 0x18) {
        return 0;
    }

    uint32_t sp = xb_pila_sp;
    uint32_t l = xb_local(0x210);

    U32(l, 0x208) = (a1 + 8) << 9;
    U32(l, 0x20C) = 0;

    int32_t st = XFN(fn_read_sector_t, U32(0x0036BB98, 0))(a0, 0, 0, 0, l + 0x200, l, 0x200, l + 0x208);
    if (st < 0) {
        xb_local_fin(sp);
        return 0;
    }

    uint32_t ebx = U32(l, 0x1F8);
    U32(l, 0x1F8) = 0;

    uint32_t crc = fn_0033BF4F(l, 0x200);
    crc = ~crc;
    U32(l, 0x1F8) = crc;

    if (U32(l, 0) != 0x79132568 || U32(l, 0x1FC) != 0xAA550000u ||
        U32(l, 4) < 1 || U32(l, 8) < 1 || crc != ebx) {
        xb_local_fin(sp);
        return 0;
    }

    for (uint32_t i = 0; i < 0x7B; i++) {
        U32(a2, i * 4) = U32(l, 0xC + i * 4);
    }

    xb_local_fin(sp);
    return 1;
}
