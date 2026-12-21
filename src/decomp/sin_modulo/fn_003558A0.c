// @difftest args=s0:idx16,s1:idx32,s2:u32 ret=void globales=D_0035FEE8:ptr calls=fn_00351C80:s0,s1:pop:ptr min=300
/* 0x003558A0 — guarda el valor c en la tabla en 0x0035D838 en la posición ((a * 32 + b) * 4);
 * además, si (ebx & 3) != 0 (con ebx = a si el campo +0x784 del buffer apuntado por D_0035FEE8
 * no es cero, o a + 1 si es cero), añade una entrada de 8 bytes (identificador ((ebx * 16 + b) * 4) + 0x41AD0
 * y valor c) en el buffer apuntado por D_0035FEE8; si se ha alcanzado el límite (+4), reserva
 * espacio llamando a fn_00351C80. Convención: argumentos en la pila (ret 12). */
#include "decomp/decomp.h"
void d3d_rec_relieve(uint32_t a, uint32_t b, uint32_t v);
#include "decomp/protos.h"

void fn_003558A0(uint32_t a, uint32_t b, uint32_t c)
{
    d3d_rec_relieve(a, b, c);      /* estado propio (d3d_propio.c) */
    uint32_t edi, ebx, p;

    edi = U32(0x0035FEE8, 0);
    ebx = a;
    if (U32(edi, 0x784) == 0) {
        ebx = a + 1;
    }
    if ((ebx & 3) != 0) {
        p = U32(edi, 0);
        if (p >= U32(edi, 4)) {
            p = fn_00351C80(U32(0x00360D9C, 0) >> 1, U32(0x00360D9C, 0));
        }
        U32(p, 0) = ((ebx << 4) + b) * 4 + 0x41AD0;
        U32(p, 4) = c;
        U32(edi, 0) = p + 8;
    }
    U32(0x0035D838, ((a << 5) + b) * 4) = c;
}
