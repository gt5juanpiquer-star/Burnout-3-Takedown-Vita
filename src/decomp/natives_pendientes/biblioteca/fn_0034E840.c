// @difftest args=esi:u32 ret=u32 globales=D_0035D544:u32,D_0035D53C:u32,D_0035FEE8:ptr,D_0036BCF4:vfn20 campos=D_0035FEE8+0x1C28:u32
/* 0x0034E840 — si aún no se aplicó ([0x0035D544] == 0) o el valor cambió ([0x0035D53C] != esi), llama a la importación 0x0036BCF4 con ([ctx+0x1C28], 0xB, esi, 0) (stdcall, 4 argumentos) y guarda esi como valor aplicado; devuelve el resultado de la importación o el contexto [0x0035FEE8] si no hizo nada. Registro: ESI = valor. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0034E840(uint32_t esi)
{
    typedef uint32_t (*imp_t)(uint32_t, uint32_t, uint32_t, uint32_t);
    uint32_t eax = U32(0x0035FEE8, 0);
    if (U32(0x0035D544, 0) == 0 || U32(0x0035D53C, 0) != esi) {
        eax = XFN(imp_t, U32(0x0036BCF4, 0))(U32(eax, 0x1C28), 0xB, esi, 0);
        U32(0x0035D544, 0) = 1;
        U32(0x0035D53C, 0) = esi;
    }
    return eax;
}
