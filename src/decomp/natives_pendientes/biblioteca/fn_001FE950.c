/* 0x001FE950 — asigna un bloque de s1 bytes con alineación s2 en la arena s0 (lista doblemente enlazada de bloques con cabecera de 12 bytes: +0 siguiente, +4 anterior, +8 tamaño; centinela en [s0+0xC], primer bloque en [s0+8]): busca el primer hueco entre bloques donde quepa y enlaza ahí el bloque nuevo; devuelve el puntero útil (bloque+12) o 0. cdecl, 3 argumentos. VERIFICADA A MANO (listas con punteros). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001FE950(uint32_t arena, uint32_t size, uint32_t align)
{
    uint32_t nodo = U32(arena, 8);
    uint32_t total = size + 0xC;
    for (;;) {
        uint32_t sig = U32(nodo, 0);
        uint32_t tam = U32(nodo, 8);
        if (sig - tam - nodo - 0xC >= total) {
            uint32_t fin = tam + nodo;
            uint32_t nuevo = ((fin + align + 0x17) & ~(align - 1)) - 0xC;
            if (nuevo + total <= sig && nuevo >= fin + 0xC) {
                uint32_t next;
                if (nuevo == 0)
                    return 0;
                next = U32(nodo, 0);
                U32(nuevo, 4) = nodo;
                U32(nuevo, 0) = next;
                if (next != U32(arena, 0xC))
                    U32(next, 4) = nuevo;
                {
                    uint32_t prev = U32(nuevo, 4);
                    if (prev != U32(arena, 0xC))
                        U32(prev, 0) = nuevo;
                }
                U32(nuevo, 8) = size;
                return nuevo + 0xC;
            }
        }
        if (sig == U32(arena, 0xC))
            return 0;
        nodo = sig;
    }
}
