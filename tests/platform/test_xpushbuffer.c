/* Prueba en el Mac del intérprete del push buffer NV2A. */
#include "xpushbuffer.h"
#include <stdio.h>

static void fallo(const char *c) { printf("FALLO: %s\n", c); }

int main(void)
{
    int f = xpushbuffer_selftest(fallo);
    printf("test_xpushbuffer: %s\n", f ? "FALLOS" : "OK");
    return f != 0;
}
