/* 0x001FBF00 — si a0 es 0 devuelve 0; si no, busca en la tabla de rutinas [[a0+4]+4] la entrada a1 (8 bytes: puntero a rutina y un campo de 16 bits), llama a rutina([a0], campo16, a3) y devuelve a0 si el resultado es distinto de 0 y 0 si no. cdecl, 4 palabras de pila. VERIFICADA A MANO (tabla de punteros que el banco no genera). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001FBF00(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    typedef uint32_t (*rutina_t)(uint32_t, uint32_t, uint32_t);
    uint32_t entrada, r;
    (void)a2;
    if (a0 == 0)
        return 0;
#ifndef XB_PRUEBA
    {   /* GUARDA (16-nov): objetos de sonido con la tabla de rutinas corrupta (floats en lugar de punteros, ver 1FBE70): la llamada iba a
         * código inexistente y el hilo principal se quedaba atrapado (bloqueo con la GPU ociosa, piloto IA en el fotograma 7885). */
        extern void boot_log(const char *, ...); static unsigned ng_; uint32_t t_ = U32(a0, 4), tb_ = (t_ >= 0x10000u && t_ < 0x4000000u) ? U32(t_, 4) : 0, ru_ = 0;
        if (a0 < 0x10000u || a0 >= 0x4000000u || !tb_ || tb_ < 0x10000u || tb_ >= 0x4000000u || a1 > 0x400u || (ru_ = U32(tb_ + a1 * 8u, 0)) < 0x10000u || ru_ >= 0x400000u) {
            if (ng_++ < 20) boot_log("GUARDA 1FBF00: objeto de sonido %X con tabla %X/%X entrada %u rutina %X inválida: no se llama", a0, t_, tb_, a1, ru_);
            return 0;
        }
    }
#endif
    entrada = U32(U32(a0, 4), 4) + a1 * 8;
    r = XFN(rutina_t, U32(entrada, 0))(U32(a0, 0), U16(entrada, 4), a3);
    return r ? a0 : 0;
}
