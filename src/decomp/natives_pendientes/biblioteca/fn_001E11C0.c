// @difftest ret=u32
/* 0x001E11C0 — mov eax, 0x759794; ret: devuelve la dirección de la interfaz de memoria (EAX completo; la versión de Gemini devolvía solo AL). */
#include "decomp/decomp.h"

uint32_t fn_001E11C0(void)
{
    return 0x759794u;
}
