/* 0x003421A1 — reinicia el controlador de la GPU: espera a que quede en reposo (fn_0034212E), pone 0x10 y luego 0 en 0xFEF00144 con una espera de 10 µs entre medias (importación 0x0036BCDC), borra los registros 0xFEF00184, 04, 200, 08, 100, 104, 10C y 110, reconoce las interrupciones pendientes reescribiendo los valores de 0xFEF00088, 0xFEF00098 y 0xFEF00180, y vuelve a escribir 0xFEF00000; devuelve el valor leído en 0xFEF00000. Sin argumentos. VERIFICADA A MANO (registros de GPU). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_003421A1(void)
{
    typedef uint32_t (*espera_t)(uint32_t);
    espera_t espera;
    uint32_t v;
    fn_0034212E();
    espera = XFN(espera_t, U32(0x0036BCDC, 0));
    U32(0xFEF00144, 0) = 0x10;
    espera(0xA);
    U32(0xFEF00144, 0) = 0;
    espera(0xA);
    U32(0xFEF00184, 0) = 0;
    U32(0xFEF00004, 0) = 0;
    U32(0xFEF00200, 0) = 0;
    U32(0xFEF00008, 0) = 0;
    U32(0xFEF00100, 0) = 0;
    U32(0xFEF00104, 0) = 0;
    U32(0xFEF0010C, 0) = 0;
    U32(0xFEF00110, 0) = 0;
    v = U32(0xFEF00088, 0); U32(0xFEF00088, 0) = v;
    v = U32(0xFEF00098, 0); U32(0xFEF00098, 0) = v;
    v = U32(0xFEF00180, 0); U32(0xFEF00180, 0) = v;
    v = U32(0xFEF00000, 0);
    U32(0xFEF00000, 0) = v;
    return v;
}
