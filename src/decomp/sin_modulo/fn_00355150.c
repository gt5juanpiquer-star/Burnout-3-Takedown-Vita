// @difftest args=s0:f32 ret=void globales=D_0035FEE8:ptr calls=fn_00352150:fs0:pop|fn_00351C80:s0,s1:pop:ptr min=396
/* 0x00355150 — escala y desplaza un parámetro float con la configuración de D_0035FEE8 (+0x964)
 * y constantes globales (D_003B1A70, D_003B1A44), lo convierte a entero saturado a 0x1FF
 * (fn_00352150) y emite un token de comando 0x40380 con dicho valor en el búfer de comandos,
 * solicitando más espacio si es necesario (fn_00351C80). Guarda el float original en D_0036016C.
 * Convención: argumento float en la pila (ret 4). */
#include "decomp/decomp.h"
extern uint32_t d3d_r[0x800];
#ifndef D3R_SUCIO
extern uint8_t d3d_r_sucio[256]; extern uint32_t d3d_r_algo;
extern uint8_t d3d_r_lista[256]; extern uint32_t d3d_r_nl;
static inline void d3r_sucio_(uint32_t b) { b &= 255u; if (!d3d_r_sucio[b]) { d3d_r_sucio[b] = 1u; d3d_r_lista[d3d_r_nl++ & 255u] = (uint8_t)b; } d3d_r_algo++; }
#define D3R_SUCIO(i) d3r_sucio_((uint32_t)(i) >> 3)      /* (14-dic) bloque de 8 registros escrito (nativo.c nat_pr_tomar) */
#endif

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
    d3d_r[0xE0u] = edi; D3R_SUCIO(0xE0u); /* d3d_r: estado propio */
    eax += 8;
    U32(esi, 0) = eax;

    F32(0x0036016C, 0) = a0;
}
