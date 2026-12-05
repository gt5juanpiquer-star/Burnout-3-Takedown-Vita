// @difftest args=s0:u32,s1:idx24,s2:ptr,s3:u32 ret=u32 globales=D_0036BB90:vfn calls=fn_0033BF4F:s0,s1:pop:lee0.512 mascara=fn_0033BF4F.0:0
/* 0x0033C030 — Prepara un sector de 512 bytes en la pila con cabecera (mágico 0x79132568, dos
 * campos a 1), 492 bytes copiados de a3, checksum calculado con fn_0033BF4F (invertido con NOT en
 * +0x1F8) y firma 0xAA550000 (+0x1FC), y lo escribe en el archivo a1 en el desplazamiento
 * (a2 + 8) << 9 mediante la llamada indirecta a través de D_0036BB90 (NtWriteFile). Devuelve 1 si la
 * escritura tiene éxito ((int32_t)status >= 0) o 0 si a1 == -1, a2 >= 24 o si falla la escritura.
 * Convención: stdcall (ret 16) con a1, a2, a3, a4 en la pila; retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*fn_36bb90_t)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0033C030(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    (void)a4;
    uint32_t sp = xb_pila_sp;
    uint32_t l = xb_local(0x210);
    uint32_t i;
    uint32_t chk;
    uint32_t st;

    if (a1 == 0xFFFFFFFFu || a2 >= 0x18u) {
        xb_local_fin(sp);
        return 0;
    }

    U32(l, 0x208) = (a2 + 8u) << 9;
    U32(l, 0x04) = 1;
    U32(l, 0x08) = 1;
    U32(l, 0x00) = 0x79132568u;
    U32(l, 0x1FC) = 0xAA550000u;

    for (i = 0; i < 0x7Bu; i++) {
        U32(l, 0x0C + i * 4u) = U32(a3, i * 4u);
    }

    U32(l, 0x20C) = 0;
    U32(l, 0x1F8) = 0;

    chk = fn_0033BF4F(l, 0x200u);
    U32(l, 0x1F8) = ~chk;

    st = XFN(fn_36bb90_t, U32(0x0036BB90, 0))(a1, 0, 0, 0, l + 0x200u, l, 0x200u, l + 0x208u);

    xb_local_fin(sp);
    return (int32_t)st >= 0 ? 1 : 0;
}
