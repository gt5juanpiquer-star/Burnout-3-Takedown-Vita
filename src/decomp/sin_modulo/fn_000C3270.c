// @difftest args=s0:ptr ret=void campos=a0+0xC:u32,a0+0x8:idx8,a0+0x18:ptr,a0+0x1C:ptr,a0+0x10:ptr,a0+0x14:ptr globales=D_00557E0C:ptr calls=fn_001C6C80:eax,ecx,s0:pop cases=12000 min=150
/* 0x000C3270 — quita los indicadores de mando: apaga +0xA, suelta el sprite base (+0xC,
 * fn_001C6C80 en el lote D_00557DE0) y, para cada jugador i con indicador (+0x18 + 4i), devuelve
 * sus dos nodos (el de +0x18 + 4i y el de +0x10 + 4i, cada uno a −8 del recurso) a la lista libre
 * del grupo +8 + 1 de D_00557E0C (cola en +4 del grupo, libres en +0 → +0x10) y borra los punteros.
 * Convención: objeto en la pila (ret 4). */
/* NOMBRE: (sin nombre) — quita los indicadores de mando: apaga +0xA, suelta el sprite base (+0xC, * fn_001C6C80 en el lote D_00557DE0) y, para cada jugador i con indicador (+0x18 + 4i), devuelve * sus dos nodos (el de +0x18 + 4i y el de +0x10 + 4i, cada uno a −8 de */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static void suelta(uint32_t n, uint32_t g)
{
    uint32_t s;
    if (U32(n, 0)) U32(U32(n, 0), 4) = U32(n, 4);
    if (U32(n, 4)) {
        U32(U32(n, 4), 0) = U32(n, 0);
        U32(n, 4) = 0;
    } else {
        U32(g, 4) = U32(n, 0);
    }
    s = U32(U32(g, 0), 0x10);
    U32(n, 0) = s;
    if (s) U32(s, 4) = n;
    U32(U32(g, 0), 0x10) = n;
}

void fn_000C3270(uint32_t o)
{
    XB_COV(266);
    XB_SIN_ENT("fn_000C3270"); /* SINENT */
    int32_t i;
    uint32_t k;
    U8(o, 0xA) = 0;
    if (U32(o, 0xC)) {
        fn_001C6C80(U32(o, 0xC), (uint32_t)(int32_t)S16(o, 8), 0x00557DE0);
        U32(o, 0xC) = 0;
    }
    for (i = 0; i < 2; i++) {
        k = (uint32_t)((int32_t)S16(o, 8) + 1);
        if (!U32(o, 0x18 + i * 4)) continue;
        suelta(U32(o, 0x18 + i * 4) - 8, (k << 4) + U32(0x00557E0C, 0) + 4);
        U32(o, 0x18 + i * 4) = 0;
        suelta(U32(o, 0x10 + i * 4) - 8, (k << 4) + U32(0x00557E0C, 0) + 4);
        U32(o, 0x10 + i * 4) = 0;
    }
}
