// @difftest args=s0:u32 ret=void globales=D_0035FEE8:ptr calls=fn_00351C80:s0,s1:pop:ptr|fn_00354E00:s0:pop
/* 0x00354E80 — añade una entrada de dos palabras (0x403A0, v) al búfer de comandos apuntado por
 * 0x0035FEE8 (+0 = cursor, +4 = límite), reservando espacio con fn_00351C80(lim>>1, lim) si
 * cursor >= límite; avanza el cursor 8 bytes, guarda v en 0x00360140 y salta en cola a
 * fn_00354E00 con el valor de 0x00360144. Convención: v en la pila (ret 4). */
#include "decomp/decomp.h"
void d3d_rec_frente(uint32_t v);
#include "decomp/protos.h"

void fn_00354E80(uint32_t v)
{
    d3d_rec_frente(v);      /* estado propio (d3d_propio.c) */
    uint32_t esi = U32(0x0035FEE8, 0);
    uint32_t eax = U32(esi, 0);
    if (!(eax < U32(esi, 4))) {
        uint32_t lim = U32(0x00360D9C, 0);
        eax = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)fn_00351C80)(lim >> 1, lim);
    }
    U32(eax, 0) = 0x403A0;
    U32(eax, 4) = v;
    eax += 8;
    U32(esi, 0) = eax;
    eax = U32(0x00360144, 0);
    U32(0x00360140, 0) = v;
    fn_00354E00(eax);
}
