// @difftest args=s0:idx8,s1:u32,s2:idx8,s3:u32 ret=void calls=fn_000147A0:s0,s1,s2,edi:pop|fn_00063870:eax|fn_0008A0B0:s0,al:pop
/* 0x0006C380 — procesa un evento según el código de comando a0: si es 3, reinicia el objeto
 * 0x0055A46C (fn_0008A0B0 con AL = 0); si es 4 y el flag 0x0055963D está activo, cierra el
 * subsistema 0x00557C40 (fn_00063870) si 0x00557E30 está asignado, fija 0x00463EB0 a 3 y pasa
 * la FSM 0x00567530 al estado (0x37AAA797, 0x94413FA7) con EDI = 0; si es 5 y a2 es 2, pasa la
 * FSM 0x00567530 al estado (0x3E74F2B0, 0x94414040) con EDI = 0.
 * Convención: 4 argumentos en pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0006C380(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    switch (a0) {
    case 3:
        AJ_fn_0008A0B0(0x0055A46C, 0);
        break;
    case 4:
        if (U8(0x0055963D, 0)) {
            if (U32(0x00557E30, 0)) {
                fn_00063870(0x00557C40);
            }
            U32(0x00463EB0, 0) = 3;
            fn_000147A0(0x00567530, 0x37AAA797, 0x94413FA7, 0);
        }
        break;
    case 5:
        if (a2 == 2) {
            fn_000147A0(0x00567530, 0x3E74F2B0, 0x94414040, 0);
        }
        break;
    default:
        break;
    }
}
