// @difftest args=s0:u32,s1:u32,s2:u32,s3:u32,s4:u32,s5:ptr ret=u32 calls=fn_00353700:s0,s1:pop|fn_00354350:eax
/* 0x003520A0 — inicialización de subsistema: configura los tamaños por defecto en 0x00360DA0
 * (0x80000) y 0x00360D9C (0x8000), guarda 0x0035DA40 en 0x0035FEE8, fija 0x0035E378 a 1,
 * combina el flag 0x10 de a3 en 0x0035DA48 y llama a fn_00353700(0x0035DA40, a4). Si tiene éxito
 * devuelve 0 y guarda 0x0035DA40 en *a5 (si a5 != 0). Si falla, invoca a fn_00354350(0x0035DA40),
 * pone *a5 a 0, rellena con ceros 0x928 dwords en 0x0035DA40, borra 0x0035FEE8 y devuelve el código
 * de error de fn_00353700. Convención: stdcall, 6 argumentos en la pila (ret 0x18). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_003520A0(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    int32_t res;
    int i;

    if (!U32(0x00360DA0, 0)) {
        U32(0x00360DA0, 0) = 0x80000;
    }
    if (!U32(0x00360D9C, 0)) {
        U32(0x00360D9C, 0) = 0x8000;
    }

    U32(0x0035FEE8, 0) = 0x0035DA40;
    U32(0x0035E378, 0) = 1;
    U32(0x0035DA48, 0) |= (a3 & 0x10);

    res = fn_00353700(0x0035DA40, a4);
    if (res >= 0) {
        if (a5) {
            U32(a5, 0) = 0x0035DA40;
        }
        return 0;
    }

    fn_00354350(0x0035DA40);
    if (a5) {
        U32(a5, 0) = 0;
    }
    for (i = 0; i < 0x928; i++) {
        U32(0x0035DA40, i * 4) = 0;
    }
    U32(0x0035FEE8, 0) = 0;
    return (uint32_t)res;
}
