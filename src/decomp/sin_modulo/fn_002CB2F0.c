// @difftest ret=void cases=500 min=100
/* 0x002CB2F0 — inicializa la tabla de 20 valores float en 0x41A820..0x41A870 copiando constantes de 0x3A59B8, 0x38997C, 0x3B1A58,
 * 0x3B1A48, 0x3B1A44, 0x3B1C78, 0x3B1C30, 0x3B22F4, 0x3B1C24 y 0x3B1A4C (y dos ceros). Sin argumentos. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_002CB2F0(void)
{
    uint32_t a = U32(0x003A59B8, 0), b = U32(0x0038997C, 0), c = U32(0x003B1A58, 0);
    uint32_t d = U32(0x003B1A48, 0), e = U32(0x003B1A44, 0), f = U32(0x003B1C78, 0);
    uint32_t g = U32(0x003B1C30, 0), h = U32(0x003B22F4, 0), i = U32(0x003B1C24, 0);
    uint32_t j = U32(0x003B1A4C, 0);

    U32(0x0041A828, 0) = a;
    U32(0x0041A82C, 0) = b;
    U32(0x0041A83C, 0) = b;
    U32(0x0041A84C, 0) = a;
    U32(0x0041A824, 0) = 0;
    U32(0x0041A840, 0) = f;
    U32(0x0041A850, 0) = g;
    U32(0x0041A860, 0) = 0;
    U32(0x0041A820, 0) = c;
    U32(0x0041A830, 0) = d;
    U32(0x0041A834, 0) = c;
    U32(0x0041A838, 0) = e;
    U32(0x0041A844, 0) = h;
    U32(0x0041A848, 0) = c;
    U32(0x0041A854, 0) = d;
    U32(0x0041A858, 0) = i;
    U32(0x0041A85C, 0) = c;
    U32(0x0041A864, 0) = j;
    U32(0x0041A868, 0) = d;
    U32(0x0041A86C, 0) = i;
    U32(0x0041A870, 0) = c;
}
