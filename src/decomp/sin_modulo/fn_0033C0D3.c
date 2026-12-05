// @difftest args=s0:ptr ret=u32 globales=D_0041D04C:ptr calls=fn_0033BE57::u32|fn_003416F5:s0,s1,s2,s3,s4,s5,s6,s7:pop|fn_0033C030:s0,s1,s2,s3:pop:u32|fn_0033BEA5:s0:pop mascara=fn_003416F5.2:0,fn_003416F5.4:0,fn_003416F5.6:0,fn_0033C030.2:0
/* 0x0033C0D3 — inicializa y procesa una estructura local de 0x1EC bytes a partir de los datos
 * apuntados por src: obtiene un manejador ebx (de D_0041D04C + 0xD48 o de fn_0033BE57), copia 0x7B
 * dwords a la pila, asigna los identificadores mágicos 0x58425632 ("2VBX") en +0x3C y 0x58424350
 * ("PCBX") en +0x1E8, ejecuta fn_003416F5, delega en fn_0033C030 y, si D_0041D04C es NULL, libera
 * el manejador con fn_0033BEA5. Convención: stdcall (ret 4), puntero src en pila. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0033C0D3(uint32_t src)
{
    uint32_t ebx;
    uint32_t g = U32(0x0041D04C, 0);
    if (g != 0) {
        ebx = U32(g, 0xD48);
    } else {
        ebx = fn_0033BE57();
    }

    uint32_t sp = xb_pila_sp;
    uint32_t l = xb_local(0x1EC);

    for (int i = 0; i < 0x7B; i++) {
        U32(l, i * 4) = U32(src, i * 4);
    }

    U32(l, 0x3C) = 0x58425632;
    U32(l, 0x1E8) = 0x58424350;

    fn_003416F5(U32(0x0036BB6C, 0), 0x10, l + 0x3C, 0x1B0, l + 0x3C, 4, l + 0x28, 0x14);

    uint32_t res = fn_0033C030(ebx, 0, l, 0x1EC);

    if (U32(0x0041D04C, 0) == 0) {
        fn_0033BEA5(ebx);
    }

    xb_local_fin(sp);
    return res;
}
