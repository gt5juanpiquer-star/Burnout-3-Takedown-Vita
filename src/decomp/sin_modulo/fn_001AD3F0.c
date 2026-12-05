/* 0x001AD3F0 — dibuja un objeto del mundo con su caja (stdcall, ret 4). EBX = objeto, a0 = mundo. Copia la caja del objeto a un
 * local alineado (1B1240, ret 4: el push ebx del x86 es su argumento) y la prueba contra los planos de la cámara
 * (1B2790(0x4D6BB0, local)). Si se ve: matriz del objeto (34F150(0, EBX+0x40, 0x1C)) y por cada malla i < S16(EBX+0x50)
 * (0x90 bytes desde [EBX+0x4C]) material 395D0(EAX = 0x54A210, ESI = [[a0+4]+8] + S16([EBX+0x54]+2i)·40) y dibujo 1D80D0(+0x80,
 * +0x84, +0x88) o el renderizador propio. Devuelve EAX como el x86. 21-nov, plan 30 fps: ~70 llamadas por fotograma en carrera. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

extern void fn_001B1240(uint32_t dst, uint32_t src);
extern uint32_t fn_001B2790(uint32_t planes, uint32_t pts);
extern uint32_t fn_0034F150(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2);
extern uint32_t fn_000395D0(uint32_t eax, uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5);
extern uint32_t fn_001D80D0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2);
extern int nativo_pista_on(void);
extern int nativo_pista_malla(uint32_t, uint32_t, uint32_t);
extern int nativo_mundo_on(void), nativo_mundo_tramo(uint32_t);
extern void nativo_mundo_malla(uint32_t, uint32_t);

uint32_t fn_001AD3F0(uint32_t ebx, uint32_t a0)
{
    XB_COV(3762);
    uint32_t sp = xb_pila_sp, l = xb_local(0x90), eax, edi, esi;
    int32_t i, n;
    fn_001B1240(l + 0x10u, ebx);
    eax = fn_001B2790(0x004D6BB0u, l + 0x10u);
    if (!eax) goto fin;
    eax = fn_0034F150(0, ebx + 0x40u, 0x1Cu);
    n = S16(ebx, 0x50);
    for (i = 0; i < n; i++) {
        edi = U32(ebx, 0x4C) + (uint32_t)i * 0x90u;
        esi = U32(U32(a0, 4), 8) + (uint32_t)((int32_t)S16(U32(ebx, 0x54) + (uint32_t)i * 2u, 0) * 40);
#ifndef XB_PRUEBA      /* (29-nov) renderizador propio en la CPU: material con receta → sin 395D0 ni órdenes (renderizador_cpu.md) */
        if (nativo_pista_on() && nativo_mundo_on() && nativo_mundo_tramo(esi)) nativo_mundo_malla(esi, edi); else
#endif
        {
        fn_000395D0(0x0054A210u, esi, 0, 0, 0, 0, 0, 0);
        if (!(nativo_pista_on() && nativo_pista_malla(ebx, edi, esi)))
            fn_001D80D0(U32(edi, 0x80), U32(edi, 0x84), U32(edi, 0x88));
        }
        n = S16(ebx, 0x50);
        eax = (uint32_t)(i + 1);
    }
fin:
    xb_local_fin(sp);
    return eax;
}
