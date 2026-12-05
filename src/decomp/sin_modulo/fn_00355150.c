// @difftest args=s0:f32 ret=void globales=D_0035FEE8:ptr calls=fn_00352150:fs0:pop|fn_00351C80:s0,s1:pop:ptr min=396
/* 0x00355150 — escala y desplaza un parámetro float con la configuración de D_0035FEE8 (+0x964)
 * y constantes globales (D_003B1A70, D_003B1A44), lo convierte a entero saturado a 0x1FF
 * (fn_00352150) y emite un token de comando 0x40380 con dicho valor en el búfer de comandos,
 * solicitando más espacio si es necesario (fn_00351C80). Guarda el float original en D_0036016C.
 * Convención: argumento float en la pila (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include "decomp/x87.h"

void fn_00355150(float a0)
{
    uint32_t esi = U32(0x0035FEE8, 0);
    x87_t t = x87_mul(x87_ld(a0), x87_ld(F32(esi, 0x964)));
    t = x87_mul(t, x87_ld(F32(0x003B1A70, 0)));
    t = x87_add(t, x87_ld(F32(0x003B1A44, 0)));
    uint32_t edi = fn_00352150(x87_f32(t));
    if (edi > 0x1FF) {
        edi = 0x1FF;
    }

    uint32_t eax = U32(esi, 0);
    if (eax >= U32(esi, 4)) {
        eax = fn_00351C80(U32(0x00360D9C, 0) >> 1, U32(0x00360D9C, 0));
    }

    U32(eax, 0) = 0x40380;
    U32(eax, 4) = edi;
    eax += 8;
    U32(esi, 0) = eax;

    F32(0x0036016C, 0) = a0;
}
