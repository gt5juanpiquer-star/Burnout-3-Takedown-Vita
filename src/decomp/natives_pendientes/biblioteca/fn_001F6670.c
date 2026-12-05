// @difftest ret=u32 calls=fn_001FEFB0:s0,s1,s2,s3,s4,s5|fn_001F6410:s0,s1,s2,s3,s4,s5|fn_001FEF30:s0 globales=D_007644F4:u32
/* 0x001F6670 — inicializa la lista circular vacía en 0x41B80C y crea el pool 0x41B818 con fn_001FEFB0(0x1C, 0x10, 8, 0, 0x41B818, 0x4080C);
 * si lo consigue marca 0x41B840 = 1 y crea el recurso con fn_001F6410(D_007644F4, 0, 0, 0, 0x1F5E90, 0) guardándolo en 0x41B83C;
 * si éste falla destruye el pool (fn_001FEF30). Devuelve 1 si todo fue bien, si no pone 0x41B840 = 0 y devuelve 0. cdecl. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001F6670(void)
{
    U32(0x0041B80C, 0) = 0x0041B80Cu;
    U32(0x0041B810, 0) = 0x0041B80Cu;
    U32(0x0041B814, 0) = 0;
    if (fn_001FEFB0(0x1C, 0x10, 8, 0, 0x0041B818u, 0x4080Cu)) {
        U32(0x0041B840, 0) = 1;
        uint32_t r = fn_001F6410(U32(0x007644F4, 0), 0, 0, 0, 0x001F5E90u, 0);
        U32(0x0041B83C, 0) = r;
        if (r) {
            return 1;
        }
        fn_001FEF30(0x0041B818u);
    }
    U32(0x0041B840, 0) = 0;
    return 0;
}
