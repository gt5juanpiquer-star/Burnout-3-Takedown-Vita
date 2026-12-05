// VERIFICADA A MANO (escribe registros de la GPU en [edi]->base; el banco no lo cubre)
/* 0x0035667F — restablece el contexto de la GPU al arrancar: con ESI = [EDI] (base de registros) restaura [ESI+0x184C] (se escribe enmascarado y se vuelve a escribir igual), pone [+0x200]=-1, copia [EDI+0xB4] a [+0x140], pone a 1 los registros [base+0x600100/0x600140], limpia [+0x9400], [+0x9410], [+0x400720], llama a fn_0035A53C(EDI), pone -1 en [+0x400100/0x400140], llama a fn_0035A951(EDI), pone -1 en [+0x2100] y copia [EDI+0x11C] a [+0x2140]; limpia [EDI+0x820/0x824] y pone -1 en [EDI+0x840/0x844]. Devuelve 1. Registro oculto: EDI. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t fn_0035A53C(uint32_t eax);

uint32_t fn_0035667F(uint32_t edi)
{
    uint32_t esi = U32(edi, 0);
    uint32_t ecx = U32(esi, 0x184C);
    uint32_t eax;
    U32(esi, 0x184C) = ecx & 0xFFFFFCFFu;
    U32(esi, 0x184C) = ecx;
    U32(esi, 0x200) = 0xFFFFFFFFu;
    U32(esi, 0x140) = U32(edi, 0xB4);
    eax = U32(edi, 0);
    U32(eax, 0x600100) = 1;
    U32(eax, 0x600140) = 1;
    U32(esi, 0x9400) = 0;
    U32(esi, 0x9410) = 0;
    U32(esi, 0x400720) = 0;
    fn_0035A53C(edi);
    U32(esi, 0x400100) = 0xFFFFFFFFu;
    U32(esi, 0x400140) = 0xFFFFFFFFu;
    fn_0035A951(edi);
    U32(esi, 0x2100) = 0xFFFFFFFFu;
    U32(esi, 0x2140) = U32(edi, 0x11C);
    U32(edi, 0x820) = 0;
    U32(edi, 0x824) = 0;
    U32(edi, 0x840) = 0xFFFFFFFFu;
    U32(edi, 0x844) = 0xFFFFFFFFu;
    return 1;
}
