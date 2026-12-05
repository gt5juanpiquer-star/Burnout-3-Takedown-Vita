/* 0x0035A49B — con el contexto de GPU en EAX: v = [eax+0x140]; escribe v & 0xFFFF en [base+0x400780] (base = [eax]) y pone a 0 dos palabras en base + ((v + 0x70000) << 4); devuelve el puntero tras ellas. Registro: EAX = contexto. VERIFICADA A MANO (accede a la región de registros de GPU). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0035A49B(uint32_t eax)
{
    uint32_t base = U32(eax, 0);
    uint32_t v = U32(eax, 0x140);
    uint32_t p = ((v + 0x70000u) << 4) + base;
    U32(base, 0x400780) = v & 0xFFFF;
    U32(p, 0) = 0;
    U32(p + 4, 0) = 0;
    return p + 8;
}
