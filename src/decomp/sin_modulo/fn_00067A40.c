// @difftest args=s0:idx8,s1:u32,s2:u32,s3:u32 ret=void globales=D_00557E30:idx2 calls=fn_00077BA0:s0:pop|fn_00063870:eax
/* 0x00067A40 — despachador de eventos: según a0, para 2 cierra el sistema (fn_00063870) si
 * D_00557E30 y fija D_00463EB0 a 1; para 3 inicializa con fn_00077BA0 pasándole 0x0055A34C.
 * Convención: 4 argumentos en la pila (ret 16). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00067A40(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    switch (a0) {
    case 2:
        if (U32(0x00557E30, 0)) {
            fn_00063870(0x00557C40);
        }
        U32(0x00463EB0, 0) = 1;
        break;
    case 3:
        fn_00077BA0(0x0055A34C);
        break;
    default:
        break;
    }
}
