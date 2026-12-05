// @difftest args=s0:ptr,s1:u32,s2:u8 ret=u32 campos=a0+0x4:ptr,a0+0xC:ptr,a0+0x10:ptr,a0+0x14:ptr zonas=1 cases=30000 min=20 calls=fn_001FE6E0:s0|fn_001FAF60:s0|fn_001FA590:s0
/* 0x001F6EB0 — reubica una lista de nodos de biblioteca sumando un desplazamiento (s1) a todos sus punteros: los de la cabecera (+4, +0xC,
 * +0x10, +0x14) y, recorriendo desde +0x10 hasta volver al nodo cabecera +0xC, los de cada nodo (+0, +4, +8) y los de su objeto (+0, +4,
 * +0x50, +0x20, +0x3C); además reasigna +0x14 y +0x30 con fn_001FA590. Si s2 es distinto de 0 llama antes a fn_001FE6E0 / fn_001FAF60 sobre
 * cada elemento. Devuelve el nodo cabecera (+0xC). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001F6EB0(uint32_t obj, uint32_t d, uint32_t f)
{
    uint32_t eax, ecx, edi, ebp, esi, head;

    if (f != 0) {
        fn_001FE6E0(obj);
        fn_001FE6E0(obj + 0xCu);
    }
    eax = U32(obj, 4);
    if (eax != 0) U32(obj, 4) = eax + d;
    eax = U32(obj, 0x0C);
    if (eax != 0) U32(obj, 0x0C) = eax + d;
    eax = U32(obj, 0x10);
    if (eax != 0) U32(obj, 0x10) = eax + d;
    eax = U32(obj, 0x14);
    if (eax != 0) U32(obj, 0x14) = eax + d;

    head = U32(obj, 0x0C);
    edi = U32(obj, 0x10);
    do {
        ebp = edi;
        if (f != 0) fn_001FE6E0(edi);
        eax = U32(edi, 8);
        ecx = edi + 8u;
        if (eax != 0) U32(ecx, 0) = eax + d;
        eax = U32(edi, 4);
        if (eax != 0) U32(edi, 4) = eax + d;
        eax = U32(edi, 0);
        if (eax != 0) U32(edi, 0) = eax + d;
        edi = U32(edi, 4);
        esi = U32(ecx, 0);
        if (f != 0) fn_001FAF60(esi);
        eax = U32(esi, 0);
        if (eax != 0) U32(esi, 0) = eax + d;
        eax = U32(esi, 4);
        if (eax != 0) U32(esi, 4) = eax + d;
        eax = U32(esi, 0x50);
        if (eax != 0) U32(esi, 0x50) = eax + d;
        eax = U32(esi, 0x20);
        if (eax != 0) U32(esi, 0x20) = eax + d;
        eax = U32(esi, 0x3C);
        if (eax != 0) U32(esi, 0x3C) = eax + d;
        eax = fn_001FA590(U32(esi, 0x14));
        U32(esi, 0x14) = eax;
        eax = fn_001FA590(U32(esi, 0x30));
        U32(esi, 0x30) = eax;
    } while (ebp != head);
    return head;
}
