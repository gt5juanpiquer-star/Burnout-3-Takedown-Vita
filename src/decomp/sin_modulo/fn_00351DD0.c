// @difftest args=edx:ptr ret=void calls=fn_00351F70 campos=a0+0x1C20:ptr,a0+0x30:ptr
/* 0x00351DD0 — configura el búfer de renderizado del dispositivo: según el flag 0x2000 en +8,
 * reasigna el búfer fijo (0x0035FEA0 en +0x1C20) actualizando el contador en +0x30 y +0x1DE4,
 * o bien llama a fn_00351F70, escribe la dirección física (de +0x770 o +0 según flag 4) en
 * +0x1C20(+0x40) y si 0x0035DA38 está activo espera a que la GPU termine fijando el flag 0x2000.
 * Convención: objeto en EDX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00351DD0(uint32_t o)
{
    uint32_t f = U32(o, 8);
    uint32_t esi;

    if (f & 4) {
        esi = U32(o, 0x770);
    } else {
        esi = U32(o, 0);
    }

    if (f & 0x2000) {
        uint32_t v = U32(o, 0) & 0x0FFFFFFFu;
        uint32_t p = 0x0035FEE0 - 0x40;
        U32(o, 0x1C20) = p;
        U32(p, 0x40) = v;
        U32(U32(o, 0x1C20), 0x44) = v;
        U32(U32(o, 0x30), 0) = U32(o, 0x2C) - 2;
        U32(o, 0x1DE4) = U32(o, 0x2478);
        return;
    }

    { extern volatile unsigned xk_vac_sitio, xk_vac_put; xk_vac_sitio = 5; xk_vac_put = esi & 0x0FFFFFFFu; }      /* Kick del búfer (sitio 5): lo usa kick_retraso.on para esperar solo a la valla del envío anterior; la marca se perdió al pasar esta función a nativa (9-nov) */
    fn_00351F70();
    U32(U32(o, 0x1C20), 0x40) = esi & 0x0FFFFFFFu;
#ifndef XB_PRUEBA
    { extern void xk_hq_kick(uint32_t); xk_hq_kick(esi & 0x0FFFFFFFu); }      /* renderizador nativo, fase 1 (cola_propia.on): copia lo enviado a la cola propia en el instante del Kick */
#endif

    if (U32(0x0035DA38, 0)) {
        uint32_t a = U32(U32(0x0035FEE8, 0), 0x934);
        do {
            while (U32(a, 0x3240) != U32(a, 0x3244)) {
            }
        } while (U32(a, 0x400700) != 0);
        U32(o, 8) |= 0x2000;
    }
}
