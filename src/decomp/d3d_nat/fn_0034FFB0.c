// @difftest args=s0:ptr,s1:u32 ret=u32 globales=D_0035FEE8:ptr calls=fn_00351C80:s0,s1:pop:ptr|fn_00351B10:eax,s0:pop
/* 0x0034FFB0 — escribe en el búfer de comandos (0x0035FEE8: +0 cursor, +4 límite) la entrada
 * (0x41710, 0) si (uint8_t)b no tiene el bit 0x10 (reservando con fn_00351C80(lim>>1, lim) si
 * cursor >= límite). Después, si b no tiene bits 0xA0 y el búfer existe, llama a fn_00351B10
 * (EAX = valor, pila = código, ret 4) con (U32(buf,0x2C), 2) si U32(a,0) & 0x780000, o con
 * (U32(a,8), 0x10) si U32(a,8) != 0.
 * Devuelve U32(a,4) | 0x80000000.
 * Convención: a y b en la pila (ret 8). El byte bl se lee de [esp+0xc] tras un solo push,
 * por lo que es el byte bajo de b (segundo argumento); a es el puntero (leído tras dos push). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0034FFB0_nat(uint32_t a, uint32_t b)
{
    uint8_t bl = (uint8_t)b;
    uint32_t esi, eax, ecx;
    if (!(bl & 0x10)) {
        esi = U32(0x0035FEE8, 0);
        eax = U32(esi, 0);
        if (!(eax < U32(esi, 4))) {
            uint32_t lim = U32(0x00360D9C, 0);
            eax = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)fn_00351C80)(lim >> 1, lim);
        }
        U32(eax, 0) = 0x41710;
        U32(eax, 4) = 0;
        eax += 8;
        U32(esi, 0) = eax;
    }
    esi = a;
    if (!(bl & 0xA0)) {
        ecx = U32(0x0035FEE8, 0);
        if (ecx != 0) {
            eax = U32(esi, 8);
            if (U32(esi, 0) & 0x780000) {
                ((void (*)(uint32_t, uint32_t))(uintptr_t)fn_00351B10)(U32(ecx, 0x2C), 2);
                return U32(esi, 4) | 0x80000000u;
            }
            if (eax != 0) {
                ((void (*)(uint32_t, uint32_t))(uintptr_t)fn_00351B10)(eax, 0x10);
            }
        }
    }
    return U32(esi, 4) | 0x80000000u;
}
