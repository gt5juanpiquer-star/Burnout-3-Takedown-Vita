// @difftest ret=u32 calls=fn_001FEFB0:s0,s1,s2,s3,s4,s5|fn_001F67B0:s0|fn_001FD930:s0,s1,s2|fn_001FEF30:s0
/* 0x001F6A10 — inicializa un subsistema/recurso: autoenlaza la lista circular en 0x00764528,
 * activa la bandera en 0x0041B87C y llama a fn_001FEFB0. Si tiene éxito, obtiene el manejador
 * llamando a fn_001F67B0(0x0041B844) (guardándolo en 0x0041B888 y 0x0041B884). Si el manejador
 * no es nulo, lo registra con fn_001FD930 y devuelve 1. Si falla, libera con fn_001FEF30(0x00764500),
 * pone a cero los campos 0x0041B884, 0x0041B888 y 0x0041B87C, y devuelve 0. Convención: cdecl
 * sin argumentos, retorno en EAX (u32). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001F6A10(void)
{
    U32(0x00764528, 0) = 0x00764528;
    U32(0x0076452C, 0) = 0x00764528;
    U32(0x0041B87C, 0) = 1;
    if (fn_001FEFB0(0x30, 8, 8, 0, 0x00764500, 0x00040808)) {
        uint32_t r = fn_001F67B0(0x0041B844);
        U32(0x0041B888, 0) = r;
        U32(0x0041B884, 0) = r;
        if (r) {
            fn_001FD930(r, 0x0036DEE8, 0x00383480);
            return 1;
        }
        fn_001FEF30(0x00764500);
    }
    U32(0x0041B884, 0) = 0;
    U32(0x0041B888, 0) = 0;
    U32(0x0041B87C, 0) = 0;
    return 0;
}
