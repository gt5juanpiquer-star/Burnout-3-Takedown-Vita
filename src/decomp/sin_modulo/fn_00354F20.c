// @difftest args=s0:idx4 ret=void globales=D_0035FEE8:ptr,D_00360134:idx4 calls=fn_00351C80:s0,s1:pop:ptr|fn_003562F0:|fn_0034F950:esi|fn_00355E40:edx,s0:pop|fn_00355C40:eax,esi:ptr min=387
/* 0x00354F20 — escribe una cabecera de 16 bytes (0x4030C, flag según arg y +0x1A08, 0x41D78, D_00360040)
 * en el búfer de comandos apuntado por D_0035FEE8 (pidiendo espacio con fn_00351C80 si se llena), actualiza
 * el estado D_00360134 y, si el estado previo o el nuevo era 2, ejecuta el vaciado y reinicio del flujo
 * (fn_003562F0, fn_0034F950, fn_00355E40 y fn_00355C40). Convención: argumento en pila (ret 4). */
#include "decomp/decomp.h"
void d3d_rec_zprueba(uint32_t v);
#include "decomp/protos.h"

void fn_00354F20(uint32_t a0)
{
    d3d_rec_zprueba(a0);      /* estado propio (d3d_propio.c) */
    uint32_t esi = U32(0x0035FEE8, 0);
    uint32_t eax = U32(esi, 0);

    if (eax >= U32(esi, 4)) {
        eax = fn_00351C80(U32(0x00360D9C, 0) >> 1, U32(0x00360D9C, 0));
    }

    uint32_t flag = (a0 != 0 && U32(esi, 0x1A08) != 0) ? 1 : 0;
    U32(eax, 0) = 0x0004030C;
    U32(eax, 4) = flag;
    U32(eax, 8) = 0x00041D78;
    U32(eax, 0xC) = U32(0x00360040, 0);

    eax += 0x10;
    U32(esi, 0) = eax;

    uint32_t prev = U32(0x00360134, 0);
    U32(0x00360134, 0) = a0;

    if (prev == 2 || a0 == 2) {
        fn_003562F0();
        fn_0034F950(esi);

        eax = U32(esi, 0);
        if (eax >= U32(esi, 4)) {
            eax = fn_00351C80(U32(0x00360D9C, 0) >> 1, U32(0x00360D9C, 0));
        }

        eax = fn_00355E40(eax, esi);
        U32(esi, 0) = fn_00355C40(eax, esi);
    }
}
