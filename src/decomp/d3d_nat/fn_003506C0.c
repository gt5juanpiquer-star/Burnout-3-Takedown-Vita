// @difftest ret=void globales=D_0035FEE8:ptr calls=fn_00351C80:s0,s1:pop:ptr|fn_00351830:s0:pop
/* 0x003506C0 — añade una entrada de 8 bytes (0x417FC, 0) al búfer apuntado por D_0035FEE8:
 * si el puntero actual (+0) ya alcanzó el límite (+4) pide más espacio con fn_00351C80
 * (D_00360D9C>>1, D_00360D9C; ret 8, devuelve el nuevo puntero de escritura en EAX).
 * Escribe la entrada, avanza +0 en 8 y borra los bits 0x1800 de +8; si el bit 0x1000 estaba
 * activo llama a fn_00351830(1) (ret 4). Convención: sin argumentos. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_003506C0_nat(void)
{
    uint32_t esi = U32(0x0035FEE8, 0);
    uint32_t eax = U32(esi, 0);
    uint32_t v, ecx;
    if (!(eax < U32(esi, 4))) {
        eax = U32(0x00360D9C, 0);
        eax = fn_00351C80(eax >> 1, eax);
    }
    U32(eax, 0) = 0x417FC;
    U32(eax, 4) = 0;
    eax += 8;
    U32(esi, 0) = eax;
    v = U32(esi, 8);
    ecx = v & 0xFFFFE7FFu;
    U32(esi, 8) = ecx;
    if (v & 0x1000u) {
        fn_00351830(1);
    }
}
