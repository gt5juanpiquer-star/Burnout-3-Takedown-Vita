// @difftest args=ebx:ptr ret=void calls=fn_00030330:ecx
/* 0x00031220 — convierte en punteros los desplazamientos de un bloque de HUD cargado de disco
 * (relativos a su inicio b): la lista principal (+0, fn_00030330) y tres grupos de listas (6 en
 * +4, 3 en +0x1C y 8 en +0x28). Cada lista tiene su n.º (byte con signo) y sus entradas de 0x1C
 * bytes (+4), cuyo campo +0xC es también relativo a la propia entrada. Convención: b en EBX. */
/* NOMBRE: (sin nombre) — - `.bgv`/`.btv` (shared relinker `FUN_000310F0`/`FUN_00031010`): sections || FUN_00031010): slot 0 aux object, slots 1..numBodyParts damage panels */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static void grupo(uint32_t b, uint32_t off, int n)
{
    uint32_t l;
    int32_t i, j;
    for (i = 0; i < n; i++) {
        if (!U32(b, off + i * 4)) continue;
        l = U32(b, off + i * 4) + b;
        U32(b, off + i * 4) = l;
        U32(l, 4) += l;
        if (S8(l, 0) <= 0) continue;
        for (j = 0; j < S8(l, 0); j++) {
            uint32_t e = U32(l, 4) + (uint32_t)j * 0x1C;
            U32(e, 0xC) += e;
        }
    }
}

void fn_00031220(uint32_t b)
{
    XB_COV(156);
    XB_SIN_ENT("fn_00031220"); /* SINENT */
    if (U32(b, 0)) {
        U32(b, 0) += b;
        fn_00030330(U32(b, 0));
    }
    grupo(b, 4, 6);
    grupo(b, 0x1C, 3);
    grupo(b, 0x28, 8);
}
