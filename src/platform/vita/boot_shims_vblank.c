/*
 * boot_shims_vblank.c — ISR de vblank y cola de flips de D3D reescritos en C nativo (plan nativo, fase 1, paso 2b).
 * Sustituyen a fn_00357140 (manejador de la interrupción de vblank, PCRTC) y a su ayudante fn_00357070 (cola de flips de 2 ranuras).
 * Mismos campos del dispositivo D3D que el original (ctx = D3DDevice):
 *   +0x000 base de registros NV2A         +0x008 modo de vídeo (bits 31..30)     +0x174 + 12*i ranura de flip i: {pendiente, vblank objetivo, superficie}
 *   +0x190 callback de usuario de vblank  +0x194 evento de vblank (KEVENT)        +0x1b4 banderas del dispositivo (0x1000000: sin campo entrelazado)
 *   +0x1bc contador de flips ejecutados   +0x1c0 contador de vblank               +0x1c4 contador de vblank sin flip       +0x1d0 campo actual
 *   +0x1d4 periodo del último vblank (TSC) +0x1d8 TSC del último vblank          +0x7dc + 4*i rampa de gamma pendiente de la ranura i (datos en +0x1dc + 0x300*i)
 * Diferencia deliberada con el original: un flip pendiente cuyo vblank objetivo ya pasó se ejecuta en el siguiente vblank (el original exigía igualdad exacta y se atascaba si el juego iba por delante).
 * Con callback de usuario (+0x190 != 0) se usa el camino original. Se activa con ux0:data/burnout3/vblank_nativo.on (xk_vblank_nativo_modo).
 */
#include <stdint.h>
#include "decomp/decomp.h"

extern uint32_t fn_00357140(uint32_t);
extern uint32_t fn_00356E60(void);
extern uint32_t fn_003578F8(uint32_t, uint32_t);
extern uint32_t fn_00357976(uint32_t, uint32_t);
extern uint32_t xk_KeSetEvent(uint32_t, uint32_t, uint32_t);

static uint32_t flips_nativos(uint32_t dev, uint32_t base)
{
    uint32_t n = 0;
    for (;;) {
        uint32_t idx = U32(dev + 0x1BCu, 0) & 1u, slot = dev + 0x174u + 12u * idx, sup;
        if (!U32(slot, 0)) break;                                              /* ranura vacía */
        if ((int32_t)(U32(dev + 0x1C0u, 0) - U32(slot + 4u, 0)) < 0) break;    /* aún no es su vblank */
        U32(slot, 0) = 0;
        sup = U32(slot + 8u, 0);
        U32(0x00360DA4u, 0) = sup;
        fn_003578F8(dev, sup);                                                  /* dirección de inicio de la imagen en el CRTC */
        if (U32(dev + idx * 4u + 0x7DCu, 0) == 1u) { fn_00357976(dev, dev + idx * 0x300u + 0x1DCu); U32(dev + idx * 4u + 0x7DCu, 0) = 0; }      /* rampa de gamma pendiente */
        U32(base + 0x40071Cu, 0) |= 2u;
        U32(dev + 0x1BCu, 0) += 1u;
        n++;
    }
    return n;
}

uint32_t vblank_nativa(uint32_t dev)
{
    uint32_t base, ahora, antes, ultimo, n;
    if (U32(dev + 0x190u, 0)) return fn_00357140(dev);      /* callback de usuario: camino original */
    base = U32(dev, 0);
    ahora = fn_00356E60();
    antes = U32(dev + 0x1D8u, 0);
    if (antes) U32(dev + 0x1D4u, 0) = ahora - antes;
    U32(dev + 0x1C0u, 0) += 1u; U32(dev + 0x1D8u, 0) = ahora;
    ultimo = U8(base + 0x6013D4u, 0);
    n = flips_nativos(dev, base);
    if (!n && U32(dev + 0x1C0u, 0) == U32(dev + 0x1C4u, 0)) U32(dev + 0x1C4u, 0) += 1u;      /* vblank sin flip */
    if (!(U32(dev + 0x1B4u, 0) & 0x1000000u)) U32(dev + 0x1D0u, 0) = (U32(dev + 8u, 0) & 0xC0000000u) == 0x40000000u ? 1u : 0u;      /* campo (la lectura del puerto 0x80C0 da siempre el mismo valor) */
    U32(base + 0x600100u, 0) = 1u; U32(base + 0x100u, 0) = 0u;               /* confirmación de la interrupción de CRTC */
    xk_KeSetEvent(dev + 0x194u, 1u, 0u);
    U8(base + 0x6013D4u, 0) = (uint8_t)ultimo;
    return 0;
}
