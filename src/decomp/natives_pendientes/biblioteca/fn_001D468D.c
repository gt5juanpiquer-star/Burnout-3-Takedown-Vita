// @difftest args=s0:ptr,s1:u32,s2:u32 ret=void campos=a0+0x38:ptr,a0+0x1c:u32,a0+0x34:u32 calls=fn_001D466C:s0,s1:pop|fn_001D454C:s0:pop:ptr cases=6000 min=300
/* 0x001D468D — inserta o fusiona un bloque libre [offset, size] en una lista enlazada ordenada por
 * offset (+0x38): si es adyacente a un bloque existente por la izquierda o por la derecha lo fusiona
 * (liberando nodos redundantes con fn_001D466C); si no, reserva un nodo con fn_001D454C y lo inserta;
 * mantiene el contador de bloques (+0x34) y el tamaño máximo (+0x1c).
 * Convención: stdcall, argumentos en pila (offset en +0xc, size en +0x10, ret 0xc). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001D468D(uint32_t a, uint32_t offset, uint32_t size)
{
    uint32_t p = a + 0x38;
    uint32_t curr;

    while ((curr = U32(p, 0)) != 0) {
        uint32_t curr_off = U32(curr, 4);
        if (curr_off > offset) {
            if (offset + size == curr_off) {
                uint32_t new_size = U32(curr, 8) + size;
                U32(curr, 8) = new_size;
                U32(curr, 4) = offset;
                if (new_size > U32(a, 0x1c)) {
                    U32(a, 0x1c) = new_size;
                }
                return;
            }
            break;
        }
        if (curr_off + U32(curr, 8) == offset) {
            uint32_t next = U32(curr, 0);
            size += U32(curr, 8);
            offset = curr_off;
            U32(p, 0) = next;
            fn_001D466C(a, curr);
            U32(a, 0x34)--;
            if (size > U32(a, 0x1c)) {
                U32(a, 0x1c) = size;
            }
        } else {
            p = curr;
        }
    }

    uint32_t node = fn_001D454C(a);
    if (!node) {
        return;
    }
    U32(node, 4) = offset;
    U32(node, 8) = size;
    U32(node, 0) = U32(p, 0);
    U32(p, 0) = node;
    U32(a, 0x34)++;
    if (size >= U32(a, 0x1c)) {
        U32(a, 0x1c) = size;
    }
}
