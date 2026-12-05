// @difftest args=ecx:ptr,s0:ptr ret=void campos=a0+0x50:=a0+0x50,a0+0x58:=a0+0x58,a0+0x60:=a0+0x60,a0+0x68:=a0+0x68,a0+0x70:=a0+0x70,a0+0x78:=a0+0x78,a0+0x80:=a0+0x80,a1+0x0:=a1+0x0,a1+0x4:=a1+0x0 globales=D_0036BC58:vfn,D_0036BC54:vfn cases=4000 min=50
/* 0x00341957 — libera un bloque de memoria en un montículo con listas libres por tamaño
 * (cubos): si el puntero es nulo no hace nada; en caso contrario adquiere el bloqueo
 * ([0x0036BC58]), marca el bloque (p - 8) como libre, fusiona con el bloque anterior y/o
 * siguiente si están libres desenlazándolos de su lista, actualiza el prev_size del bloque
 * posterior si el tamaño cambió, e inserta el bloque resultante al frente de la lista doble
 * del cubo (tamaño <= 5: cubos 0..4; tamaño > 5: cubo 5; cabeceras en this + 0x58 + cubo * 8),
 * y finalmente libera el bloqueo ([0x0036BC54]). Convención: thiscall (ECX = montículo),
 * puntero en la pila (ret 4). */
#include "decomp/decomp.h"

typedef uint32_t (*fn_36bc58_t)(void);
typedef void (*fn_36bc54_t)(uint8_t);

void fn_00341957(uint32_t heap, uint32_t p)
{
    if (!p) return;

    uint32_t esi = p - 8;
    uint8_t lock = (uint8_t)XFN(fn_36bc58_t, U32(0x0036BC58, 0))();
    uint16_t orig_size = U16(esi, 4);

    uint32_t prev = esi - ((uint32_t)U16(esi, 6) << 5);
    U8(esi, 1) = 0;
    if (U8(prev, 1) == 0) {
        uint32_t next_node = U32(prev, 8);
        uint32_t prev_node = U32(prev, 0xC);
        U32(prev_node, 0) = next_node;
        U32(next_node, 4) = prev_node;
        U16(prev, 4) += orig_size;
        esi = prev;
    }

    uint32_t next = esi + ((uint32_t)U16(esi, 4) << 5);
    if (U8(next, 1) == 0) {
        uint32_t prev_node = U32(next, 0xC);
        uint32_t next_node = U32(next, 8);
        U32(prev_node, 0) = next_node;
        U32(next_node, 4) = prev_node;
        U16(esi, 4) += U16(next, 4);
    }

    uint16_t cur_size = U16(esi, 4);
    if (cur_size != orig_size) {
        U16(esi + ((uint32_t)cur_size << 5), 6) = cur_size;
    }

    uint32_t bucket = 5;
    if (cur_size <= 5) {
        bucket = (uint32_t)cur_size - 1;
    }

    uint32_t head = heap + bucket * 8 + 0x58;
    uint32_t first = U32(head, 0);
    uint32_t node = esi + 8;
    U32(node, 0) = first;
    U32(esi, 0xC) = head;
    U32(first, 4) = node;
    U32(head, 0) = node;

    XFN(fn_36bc54_t, U32(0x0036BC54, 0))(lock);
}
