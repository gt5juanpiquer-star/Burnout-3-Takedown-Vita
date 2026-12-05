// @difftest args=s0:idx8,s1:u32,s2:idx8,s3:u32 ret=void globales=D_0055AF88:idx4 calls=fn_000147A0:s0,s1,s2,edi:pop|fn_00085460:eax
/* 0x000698D0 — despachador de eventos: con a = 3 llama a fn_00085460(0x0055AF84);
 * con a = 5 y c = 0 consulta el selector en 0x0055AF88 y pasa la máquina 0x00567530
 * al estado (0x65853C68, 0x94413FC1) con x = 0 si es 3, o a (0x65857D40, 0x94413FC1)
 * con x de la tabla 0x003EB2F4 en otro caso; con a = 5 y c = 3 pasa al estado
 * (0xEF6E02D9, 0x94413FD6) con x = 0 (fn_000147A0).
 * Convención: 4 argumentos en la pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_000698D0(uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    if (a == 3) {
        fn_00085460(0x0055AF84);
    } else if (a == 5) {
        if (c == 0) {
            uint32_t s = U16(0x0055AF88, 0);
            if (s == 3) {
                fn_000147A0(0x00567530, 0x65853C68u, 0x94413FC1u, 0);
            } else {
                fn_000147A0(0x00567530, 0x65857D40u, 0x94413FC1u, U32(0x003EB2F4, s * 4));
            }
        } else if (c == 3) {
            fn_000147A0(0x00567530, 0xEF6E02D9u, 0x94413FD6u, 0);
        }
    }
}
