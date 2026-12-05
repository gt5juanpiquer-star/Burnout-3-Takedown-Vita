// @difftest args=ecx:ptr ret=u32 campos=a0+0x10:ptr calls=fn_0032AA50:ecx|fn_001D1CEB:|fn_0032D0E3:ecx,s0,s1,s2,s3,s4,s5,s6:pop|fn_0032D083:s0,s1:pop|fn_0032B862:ecx|fn_00329DCB:ecx,s0,s1,s2,s3,s4:pop|fn_0032B710:ecx
/* 0x0032B9C7 — inicializa o reconfigura un stream/dispositivo de audio o datos: comprueba el
 * recurso (+0x10 con fn_0032AA50); si el formato consultado vía fn_001D1CEB es 0xB7, configura
 * el buffer (+0x84C) con fn_0032D0E3 y lo activa con fn_0032D083 poniendo el estado (+0x14) a 2;
 * en caso contrario o si falla la activación, recurre a fn_0032B862, fn_00329DCB y fn_0032B710;
 * ante cualquier error fija el estado a 1, guarda el código en +0x2C y limpia el puntero en +0x18.
 * Convención: thiscall (ECX en EDI); devuelve en EAX el último código de resultado. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0032B9C7(uint32_t edi)
{
    int32_t eax = fn_0032AA50(U32(edi, 0x10));
    if (eax >= 0) {
        if (fn_001D1CEB() == 0xB7) {
            uint32_t esi = U32(edi, 0x10);
            uint32_t ebx = esi + 0x84C;
            U32(edi, 0x18) = ebx;
            fn_0032D0E3(U32(esi, 0x8BC), U32(esi, 4), U32(esi, 0xC), U32(esi, 0x10) << 9, 0, 0, U32(esi, 0x8B8), ebx);
            eax = fn_0032D083(ebx, 1);
            if (eax >= 0) {
                U32(edi, 0x14) = 2;
                goto check_error;
            }
        }
        eax = fn_0032B862(U32(edi, 0x10));
        if (eax >= 0) {
            fn_00329DCB(edi, 4, 0, 0, 0, 1);
            eax = fn_0032B710(edi);
        }
    }
check_error:
    if (eax < 0) {
        U32(edi, 0x14) = 1;
        U32(edi, 0x2C) = (uint32_t)eax;
    }
    if (U32(edi, 0x14) == 1) {
        U32(edi, 0x18) = 0;
    }
    return (uint32_t)eax;
}
