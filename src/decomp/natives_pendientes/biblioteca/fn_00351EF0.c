// @difftest args=ecx:ptr ret=u32 globales=D_0035FEE8:ptr campos=a0+0:u32,a0+8:idx3,a0+0x14:ptr calls=fn_00351B10:eax,s0:pop
/* 0x00351EF0 — libera una referencia de un recurso D3D (this en ECX) si hay contexto [0x0035FEE8]: recorre el recurso y su hijo (tipo 5 en los bits 16-18) buscando bits 0x780000 de "en uso"; si alguno los tiene llama a fn_00351B10([ctx+0x2C], 2) y devuelve su resultado; si no, y el tamaño [recurso+8] es distinto de 0, llama a fn_00351B10(tamaño, 0x10); si no hay contexto devuelve 0. Registro: ECX = recurso. VERIFICADA A MANO. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00351EF0(uint32_t ecx)
{
    typedef uint32_t (*f_t)(uint32_t, uint32_t);
    uint32_t esi = U32(0x0035FEE8, 0);
    uint32_t edx, eax, c;
    if (esi == 0)
        return 0;
    edx = U32(ecx, 0);
    if ((edx & 0x70000) == 0x50000) {
        eax = U32(ecx, 0x14);
        if (eax) {
            if (edx & 0x780000)
                return ((f_t)fn_00351B10)(U32(esi, 0x2C), 2);
            if (U32(eax, 0) & 0x780000)
                return ((f_t)fn_00351B10)(U32(esi, 0x2C), 2);
            ecx = eax;
        }
    }
    edx = U32(ecx, 0);
    eax = U32(ecx, 8);
    if (edx & 0x780000)
        return ((f_t)fn_00351B10)(U32(esi, 0x2C), 2);
    if ((edx & 0x70000) == 0x50000) {
        c = U32(ecx, 0x14);
        if (c && (U32(c, 0) & 0x780000))
            return ((f_t)fn_00351B10)(U32(esi, 0x2C), 2);
    }
    if (eax)
        return ((f_t)fn_00351B10)(eax, 0x10);
    return 0;
}
