// @difftest args=eax:u32,edi:ptr,s0:u32,s1:u32 ret=u32 campos=a1+0:u32,a1+0x14:ptr calls=fn_001D2C39:s0,s1:pop:ptr|fn_0034CC00:s0:pop
/* 0x0034FE20 — crea un nodo D3D de 0x18 bytes (fn_001D2C39(0x18, 0x64800000)): cabecera 0x01050001, EAX & 0x0FFFFFFF, s0, s1 y el objeto EDI, y toma una referencia sobre EDI (si su contador bajo es 0 y es de tipo 5 con hijo, libera antes el hijo con fn_0034CC00). Devuelve el nodo o 0. Registros: EAX = valor, EDI = objeto; stdcall con s0, s1 en la pila (ret 8). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0034FE20(uint32_t eax, uint32_t edi, uint32_t s0, uint32_t s1)
{
    uint32_t ecx = fn_001D2C39(0x18, 0x64800000u);
    uint32_t v;
    if (ecx == 0)
        return 0;
    U32(ecx, 0) = 0x01050001;
    U32(ecx, 4) = eax & 0x0FFFFFFFu;
    U32(ecx, 0xC) = s0;
    U32(ecx, 0x10) = s1;
    U32(ecx, 0x14) = edi;
    U32(ecx, 8) = 0;
    v = U32(edi, 0);
    if ((v & 0xFFFF) == 0) {
        if ((v & 0x70000) == 0x50000) {
            uint32_t c = U32(edi, 0x14);
            if (c)
                fn_0034CC00(c);
        }
    }
    U32(edi, 0) += 1;
    return ecx;
}
