// @difftest ret=u32 globales=D_0041B0B0:k0,D_00759660:ptr,D_007597A4:vfn calls=fn_001E1EB0:s0,s1 cases=8000 min=200
/* 0x001E3030 — reserva un nodo mediante la llamada indirecta en D_007597A4 con argumento
 * 0x30016 y contexto D_0041B0B0 + 0x75966C. Si falla, devuelve 0. Si tiene éxito, inicializa
 * el nodo (tipo 6 en +0, ceros en +1..+7, lista circular en +8..+0xC apuntando a sí misma en +8),
 * lo inserta en la lista doblemente enlazada en D_0041B0B0 + 0x759660, llama a
 * fn_001E1EB0(0x003C0F4C, nodo) y devuelve el nodo. Convención: cdecl sin argumentos (retorno en EAX). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*fn_alloc_007597A4_t)(uint32_t, uint32_t);

uint32_t fn_001E3030(void)
{
    uint32_t base = U32(0x0041B0B0, 0);
    uint32_t ctx = U32(base, 0x75966C);
    uint32_t esi = XFN(fn_alloc_007597A4_t, U32(0x007597A4, 0))(ctx, 0x30016);
    uint32_t head, edx;

    if (!esi) return 0;

    U8(esi, 1) = 0;
    U8(esi, 2) = 0;
    U8(esi, 3) = 0;
    U32(esi, 4) = 0;

    head = U32(0x0041B0B0, 0) + 0x759660;
    U8(esi, 0) = 6;
    edx = U32(head, 0);
    U32(esi, 0x14) = head;
    U32(esi, 0x10) = edx;
    U32(edx, 4) = esi + 0x10;
    U32(head, 0) = esi + 0x10;

    U32(esi, 8) = esi + 8;
    U32(esi, 0xC) = esi + 8;

    fn_001E1EB0(0x003C0F4C, esi);
    return esi;
}
