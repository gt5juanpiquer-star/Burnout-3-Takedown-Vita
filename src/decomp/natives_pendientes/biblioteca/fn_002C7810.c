// @difftest ret=void cases=500 min=100
/* 0x002C7810 — inicializa una tabla de parámetros en 0x60E394..0x60E3BC copiando constantes de 0x3984B8, 0x3B1A70, 0x3B1C40,
 * 0x3B1A58 y 0x3A7D10 y poniendo los índices 1, 2 y 3. Sin argumentos. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_002C7810(void)
{
    uint32_t a = U32(0x003984B8, 0);
    uint32_t b = U32(0x003B1A70, 0);
    U32(0x0060E3A0, 0) = a;
    U32(0x0060E3A4, 0) = U32(0x003B1C40, 0);
    U32(0x0060E3AC, 0) = U32(0x003B1A58, 0);
    uint32_t c = U32(0x003A7D10, 0);
    U32(0x0060E394, 0) = b;
    U32(0x0060E398, 0) = b;
    U32(0x0060E39C, 0) = 1;
    U32(0x0060E3A8, 0) = 2;
    U32(0x0060E3B0, 0) = c;
    U32(0x0060E3B4, 0) = 3;
    U32(0x0060E3B8, 0) = b;
    U32(0x0060E3BC, 0) = c;
}
