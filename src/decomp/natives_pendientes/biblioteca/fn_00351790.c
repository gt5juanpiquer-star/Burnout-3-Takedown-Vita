// @difftest args=esi:ptr ret=u32 campos=a0+0x30:ptr globales=D_00360DA0:k2000,D_00360D9C:k400 calls=fn_001D2C39:s0,s1:pop:ptr
/* 0x00351790 — asigna e inicializa búferes para un objeto: reserva memoria con fn_001D2C39 según
 * D_00360DA0 y 0xBC800000 (+0x24), calcula punteros derivados para +0x28, +0 y +4 (ajustado por
 * D_00360D9C), fija +0x2C a 5 y escribe 3 en el objeto apuntado por +0x30. Luego calcula la
 * siguiente potencia de dos para (D_00360DA0 - 1) / D_00360D9C, guarda la máscara en +0x38 y
 * reserva el segundo búfer con 0x64800000 (+0x48). Devuelve 0 en éxito o 0x8007000E si falla alguna reserva.
 * Convención: objeto en ESI, retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00351790(uint32_t esi)
{
    uint32_t p = fn_001D2C39(U32(0x00360DA0, 0), 0xBC800000);
    U32(esi, 0x24) = p;
    if (!p) {
        return 0x8007000E;
    }

    uint32_t ecx = U32(0x00360DA0, 0);
    U32(esi, 0x28) = p + (ecx >> 2) * 4;

    uint32_t edi = U32(0x00360D9C, 0);
    U32(esi, 0) = p;
    U32(esi, 4) = p + (edi >> 2) * 4 - 0x204;
    U32(esi, 0x2C) = 5;

    uint32_t edx = U32(esi, 0x30);
    U32(edx, 0) = 3;

    uint32_t q = (ecx - 1) / edi;
    uint32_t c = 0;
    do {
        q >>= 1;
        c++;
    } while (q != 0);

    uint32_t v = 1u << c;
    U32(esi, 0x38) = v - 1;

    uint32_t p2 = fn_001D2C39(v * 8, 0x64800000);
    U32(esi, 0x48) = p2;

    return p2 ? 0 : 0x8007000E;
}
