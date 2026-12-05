/* 0x001AD8B0 — dibuja la lista de mallas de un tramo del mundo (stdcall, ret 0x10). o = a0 (objeto del mundo), a1 = índice de la
 * capa, a2 = índice del tramo, a3 = (byte) sin prueba de visibilidad. La primera malla es el byte [o+0x1C4]+a1·0xA9+a2+0x12D
 * (con signo: < 0 = vacía); cada malla ocupa 0x90 bytes en [[o+a1·4+0x7C]+0x5C] y la siguiente está en su +0x8C. Por cada malla:
 * prueba de visibilidad 1B2790(0x4D6BB0, malla) salvo con a3; la primera vez que hay que dibujar pone el material
 * (395D0 con EAX = 0x54A210, ESI = [[0x739B64]+8] + S16([o+0x1C4]+a2·2+0x84)·40) y dibuja con 1D80D0(+0x80, +0x84, +0x88)
 * (o con el renderizador propio). Devuelve EAX como el x86. 20-nov, plan 30 fps: 500 llamadas por fotograma en carrera. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

extern uint32_t fn_001B2790(uint32_t planes, uint32_t pts);
extern uint32_t fn_000395D0(uint32_t eax, uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5);
extern uint32_t fn_001D80D0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2);
extern int nativo_pista_on(void);
extern int nativo_pista_malla(uint32_t, uint32_t, uint32_t);
extern int nativo_mundo_on(void), nativo_mundo_tramo(uint32_t);
extern void nativo_mundo_malla(uint32_t, uint32_t);

uint32_t fn_001AD8B0(uint32_t o, uint32_t a1, uint32_t a2, uint32_t a3)
{
    XB_COV(3765);
    uint32_t eax = a1 * 0xA9u + a2, edi, esi = 0;
    int puesto = 0, directo = 0;
    int8_t b = S8(eax + U32(o, 0x1C4), 0x12D);
    eax = (eax & ~0xFFu) | (uint8_t)b;
    if (b < 0) return eax;
    for (;;) {
        edi = (uint32_t)((int32_t)b * 0x90) + U32(U32(o + a1 * 4u, 0x7C), 0x5C);
        eax = (U32(o + a1 * 4u, 0x7C) & ~0xFFu) | (a3 & 0xFFu);
        if (!(a3 & 0xFFu)) {
            eax = fn_001B2790(0x004D6BB0u, edi);
            if (!eax) goto siguiente;
        }
        if (!puesto) {
            esi = U32(U32(0x00739B64u, 0), 8) + (uint32_t)((int32_t)S16(U32(o, 0x1C4) + a2 * 2u, 0x84) * 40);
#ifndef XB_PRUEBA      /* (29-nov) renderizador propio en la CPU: material con receta → sin 395D0 ni órdenes (renderizador_cpu.md) */
            directo = nativo_pista_on() && nativo_mundo_on() && nativo_mundo_tramo(esi);
            if (!directo)
#endif
            eax = fn_000395D0(0x0054A210u, esi, 0, 0, 0, 0, 0, 0);
            puesto = 1;
        }
        eax = U32(edi, 0x88);
#ifndef XB_PRUEBA
        if (directo) nativo_mundo_malla(esi, edi); else
#endif
        if (!(nativo_pista_on() && nativo_pista_malla(0, edi, esi)))
            eax = fn_001D80D0(U32(edi, 0x80), U32(edi, 0x84), U32(edi, 0x88));
siguiente:
        b = S8(edi, 0x8C);
        eax = (eax & ~0xFFu) | (uint8_t)b;
        if (b < 0) return eax;
    }
}
