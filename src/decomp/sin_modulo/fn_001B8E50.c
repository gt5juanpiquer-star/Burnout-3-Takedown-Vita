// @difftest args=esi:ptr,ecx:ptr,edi:u32,s0:idx12 ret=void campos=a0+0x0:=a1 zonas=16 cases=1500 min=300
/* 0x001B8E50 — prepara la tabla de avisos t: guarda el vector de entradas (ECX) y el dueño (EDI) en
 * t+0 y t+4 y deja cada una de las n entradas (paso 0x50) con su dueño en +0x40 y sus dos avisos
 * (+0x00 y +0x20) vacíos: tipo 0, identificadores −1, marca 0xFFFF y tiempos 0 (el original va de
 * cuatro en cuatro). Convención: t en ESI, vector en ECX, dueño en EDI, n en la pila (ret 4). */
/* NOMBRE: (sin nombre) — prepara la tabla de avisos t: guarda el vector de entradas (ECX) y el dueño (EDI) en * t+0 y t+4 y deja cada una de las n entradas (paso 0x50) con su dueño en +0x40 y sus dos avisos * (+0x00 y +0x20) vacíos: tipo 0, identificadores −1, marc */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static void aviso(uint32_t a)
{
    U8(a, 0) = 0;
    U32(a, 4) = 0xFFFFFFFFu;
    U32(a, 8) = 0xFFFFFFFFu;
    U8(a, 1) = 0xFF;
    U16(a, 0xC) = 0xFFFF;
    U8(a, 3) = 0xFF;
    U8(a, 2) = 0;
    F32(a, 0x10) = 0.0f;
    F32(a, 0x14) = 0.0f;
}

void fn_001B8E50(uint32_t t, uint32_t v, uint32_t dueno, uint32_t n)
{
    XB_COV(1050);
    XB_SIN_ENT("fn_001B8E50"); /* SINENT */
    int32_t i;
    uint32_t e;
    U32(t, 0) = v;
    U32(t, 4) = dueno;
    for (i = 0; i < (int32_t)n; i++) {
        e = U32(t, 0) + i * 0x50;
        U32(e, 0x40) = dueno;
        aviso(e);
        aviso(e + 0x20);
    }
}
