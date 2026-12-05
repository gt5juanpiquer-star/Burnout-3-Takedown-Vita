// @difftest args=s0:ptr ret=u32 globales=D_0041D04C:ptr calls=fn_0033BE57::u32|fn_0033BF79:s0,s1,s2,s3:pop|fn_00341735:s0,s1,s2,s3,s4,s5,s6,s7:pop:u32:lee4.4|fn_0033C0D3:s0:pop:u32|fn_0033BEA5:s0:pop mascara=fn_00341735.4:0
/* 0x0033C17F — procesa y valida la estructura en esi (0x1EC bytes): obtiene un manejador
 * (de D_0041D04C + 0xD48 o de fn_0033BE57), inicializa con fn_0033BF79, comprueba la cabecera
 * mágica 0x58425632 ("2VBX") mediante fn_00341735; si devuelve 0, limpia 0x6C dwords en +0x3C,
 * pone a cero +0x14, reescribe las marcas mágicas ("2VBX" en +0x3C y "PCBX" en +0x1E8) y llama
 * a fn_0033C0D3; si D_0041D04C es NULL libera el manejador con fn_0033BEA5 y devuelve 1.
 * Convención: stdcall (ret 4), puntero esi en pila. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0033C17F(uint32_t esi)
{
    uint32_t h;
    uint32_t g = U32(0x0041D04C, 0);
    if (g != 0) {
        h = U32(g, 0xD48);
    } else {
        h = fn_0033BE57();
    }

    fn_0033BF79(h, 0, esi, 0x1EC);

    uint32_t sp = xb_pila_sp;
    uint32_t l = xb_local(16);

    U32(l, 0) = 0x58425632;

    if (fn_00341735(U32(0x0036BB6C, 0), 0x10, esi + 0x3C, 0x1B0, l, 4, esi + 0x28, 0x14) == 0) {
        for (int i = 0; i < 0x6C; i++) {
            U32(esi + 0x3C, i * 4) = 0;
        }
        U32(esi, 0x14) = 0;
        U32(esi, 0x3C) = 0x58425632;
        U32(esi, 0x1E8) = 0x58424350;
        fn_0033C0D3(esi);
    }

    if (U32(0x0041D04C, 0) == 0) {
        fn_0033BEA5(h);
    }

    xb_local_fin(sp);
    return 1;
}
