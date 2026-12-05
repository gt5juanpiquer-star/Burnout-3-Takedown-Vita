/* 0x0034212E — espera a que la GPU quede en reposo: pone a 0 los registros 0xFEF00110, 0xFEF00094 y 0xFEF00084; espera (hasta 500 vueltas de 10 µs con la importación 0x0036BCDC) a que los bits 0 de 0xFEF00098 y 0xFEF00088 se apaguen; pone 4 en 0xFEF00144 y espera (hasta 500 vueltas) a que su bit 3 se active; deja 0xFEF00144 a 0. Sin argumentos. VERIFICADA A MANO (registros de GPU). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0034212E(void)
{
    typedef uint32_t (*espera_t)(uint32_t);
    espera_t espera = XFN(espera_t, U32(0x0036BCDC, 0));
    uint32_t ebx, edi = 0x1F4;
    U32(0xFEF00110, 0) = 0;
    U32(0xFEF00094, 0) = 0;
    U32(0xFEF00084, 0) = 0;
    ebx = edi;
    do {
        ebx--;
        if ((U8(0xFEF00098, 0) & 1) || (U8(0xFEF00088, 0) & 1)) {
            espera(0xA);
            if (ebx != 0)
                continue;
        }
        break;
    } while (1);
    U32(0xFEF00144, 0) = 4;
    do {
        edi--;
        if (U8(0xFEF00144, 0) & 8)
            break;
        espera(0xA);
    } while (edi != 0);
    U32(0xFEF00144, 0) = 0;
}
