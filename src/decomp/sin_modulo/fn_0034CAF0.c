// @difftest args=edi:ptr ret=u32 campos=a0+0:u32,a0+4:u32 calls=fn_00351EF0:ecx|fn_0034CAA0:s0:pop|fn_001D2CD9:s0,s1:pop
/* 0x0034CAF0 — destruye un recurso D3D (objeto en EDI, cabecera [edi] con el tipo en los bits 16-18): salvo los recursos de tipo 5 con el bit 31 apagado llama antes a fn_00351EF0(edi); luego fn_0034CAA0(edi) y libera la memoria con fn_001D2CD9: los tipos 5 (bit 31 encendido), 2 (bit 31 apagado) y los no 1/6 liberan además el bloque asociado [edi+4] (con el bit 31 en los de tipo 5 y distintos de 1/2/6); por último libera el propio objeto con fn_001D2CD9(edi, 0x24800000). Registro: EDI = objeto. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0034CAF0(uint32_t edi)
{
    uint32_t eax = U32(edi, 0);
    uint32_t esi = eax & 0x70000;
    if (esi != 0x50000 || (int32_t)eax < 0)
        fn_00351EF0(edi);
    fn_0034CAA0(edi);
    if (esi == 0x50000) {
        if ((int32_t)U32(edi, 0) < 0)
            fn_001D2CD9(U32(edi, 4) | 0x80000000u, 0xA1800000u);
    } else if (esi == 0x20000) {
        if ((int32_t)U32(edi, 0) >= 0)
            fn_001D2CD9(U32(edi, 4), 0xA1800000u);
    } else if (esi != 0x10000 && esi != 0x60000) {
        fn_001D2CD9(U32(edi, 4) | 0x80000000u, 0xA1800000u);
    }
    return fn_001D2CD9(edi, 0x24800000u);
}
