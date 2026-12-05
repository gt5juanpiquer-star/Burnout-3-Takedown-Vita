// @difftest ret=void
/* 0x00257950 — copia la constante flotante en 0x003B1CDC en la variable global 0x004D578C.
 * Convención: void(void). */
#include "decomp/decomp.h"

void fn_00257950(void)
{
    F32(0x004D578C, 0) = F32(0x003B1CDC, 0);
}
