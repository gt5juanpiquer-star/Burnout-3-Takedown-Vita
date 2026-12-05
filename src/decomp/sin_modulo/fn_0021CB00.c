// @difftest ret=void calls=fn_001D1CDE::u32 globales=D_0041D380:idx,D_0036BC1C:vfn,D_0036BC20:vfn,D_0041D258:vfn
/* 0x0021CB00 — procesa y despacha una lista de callbacks protegida por sección crítica:
 * si el hilo actual no es el dueño (0x0041D358), adquiere el cerrojo (xchg en 0x0041D360
 * y llamada a 0x0036BC20 con 0x0041D364) y guarda el nuevo hilo dueño; incrementa la
 * cuenta de anidamiento (0x0041D35C) y recorre la lista (función en 0x0041D258 + i*8,
 * argumento en 0x0041D25C + i*8). Si la función o argumento son nulos, compacta la
 * lista moviendo el último elemento y decrementa el total (0x0041D380). Al salir,
 * decrementa la cuenta de anidamiento o libera la sección crítica (0x0036BC1C) si llega a 0.
 * Convención: void(void). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0021CB00(void)
{
    uint32_t tid = fn_001D1CDE();
    if (U32(0x0041D358, 0) != tid) {
        uint32_t prev = U32(0x0041D360, 0);
        U32(0x0041D360, 0) = 1;
        if (prev != 0) {
            return;
        }
        XFN(void (*)(uint32_t), U32(0x0036BC20, 0))(0x0041D364);
        U32(0x0041D358, 0) = fn_001D1CDE();
    }
    U32(0x0041D35C, 0)++;
    int32_t count = (int32_t)U32(0x0041D380, 0);
    int32_t i = 0;
    while (i < count) {
        uint32_t fn = U32(0x0041D258 + (uint32_t)i * 8, 0);
        uint32_t arg = U32(0x0041D25C + (uint32_t)i * 8, 0);
        if (fn != 0 && arg != 0) {
            XFN(void (*)(uint32_t), fn)(arg);
            count = (int32_t)U32(0x0041D380, 0);
            i++;
        } else {
            uint32_t off = (uint32_t)count * 8;
            uint32_t last_fn = U32(0x0041D250 + off, 0);
            uint32_t last_arg = U32(0x0041D254 + off, 0);
            U32(0x0041D258 + (uint32_t)i * 8, 0) = last_fn;
            U32(0x0041D25C + (uint32_t)i * 8, 0) = last_arg;
            U32(0x0041D250 + off, 0) = 0;
            U32(0x0041D254 + off, 0) = 0;
            count--;
            U32(0x0041D380, 0) = (uint32_t)count;
        }
    }
    if (U32(0x0041D35C, 0) > 1) {
        U32(0x0041D35C, 0)--;
    } else {
        U32(0x0041D358, 0) = 0;
        U32(0x0041D35C, 0) = 0;
        U32(0x0041D360, 0) = 0;
        XFN(void (*)(uint32_t), U32(0x0036BC1C, 0))(0x0041D364);
    }
}
