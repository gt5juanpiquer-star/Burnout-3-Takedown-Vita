// @difftest args=esi:ptr,edi:ptr,s0:ptr ret=u32 campos=a1+4:idx8,a1+8:ptr,a2+0x20:u32,a2+0x2C:u32 globales=D_00759598:idx1 calls=fn_00208B80:s0|fn_001E1AD0:s0:lee0.8 mascara=fn_001E1AD0.0:0
/* 0x001EB220 — inicializa una estructura de 0x28 bytes en ESI a partir de la configuración en s0 y
 * el gestor de búferes en EDI: valida que s0+0x2C <= 0x20, s0+0x20 <= 0x20 y s0+0x2C < límite global
 * (en cuyo caso contrario registra los errores 0x29, 0x28 o 0x2A con fn_00208B80 y fn_001E1AD0); si
 * todo es válido, asigna las tablas en EDI+8 según el índice EDI+4, rellena con -1 las entradas e
 * incrementa EDI+4. Convención: ESI, EDI y s0 en la pila (cdecl), retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001EB220(uint32_t esi, uint32_t edi, uint32_t a0)
{
    uint32_t sp = xb_pila_sp, l = xb_local(8);
    uint32_t ebx = U32(a0, 0x2C);
    uint32_t eax = 1;
    uint32_t ecx, edx;

    U32(esi, 0x00) = 0;
    U32(esi, 0x04) = 0;
    U32(esi, 0x08) = 0;
    U32(esi, 0x0C) = 0;
    U32(esi, 0x10) = 0;
    U32(esi, 0x14) = 0;
    U32(esi, 0x18) = 0;
    U32(esi, 0x1C) = 0;
    U32(esi, 0x20) = 0;
    U32(esi, 0x24) = 0;

    if (ebx > 0x20) {
        U32(l, 0) = 1;
        U32(l, 4) = fn_00208B80(0x29);
        fn_001E1AD0(l);
        eax = 0;
    }

    if (U32(a0, 0x20) > 0x20) {
        U32(l, 0) = 1;
        U32(l, 4) = fn_00208B80(0x28);
        fn_001E1AD0(l);
        eax = 0;
    }

    ecx = U32(U32(0x00759598, 0), 0x00759698);
    if (ebx >= ecx) {
        U32(l, 0) = 1;
        U32(l, 4) = fn_00208B80(0x2A);
        fn_001E1AD0(l);
        xb_local_fin(sp);
        return 0;
    }

    if (eax != 0) {
        edx = U32(edi, 4) << 7;
        ecx = edx + ecx * 40 + U32(edi, 8);
        edx = 0;
        U32(esi, 8) = ecx;
        U32(esi, 4) = ebx;
        if (ebx > 0) {
            do {
                U32(ecx, 0) = 0xFFFFFFFFu;
                ebx = U32(esi, 4);
                ecx += 4;
                edx++;
            } while (edx < ebx);
        }
        edx = U32(0x00759598, 0);
        ecx = U32(edx, 0x00759698);
        edx = U32(edi, 4);
        ecx = ecx * 14 + edx;
        edx = U32(edi, 8);
        ecx = edx + ecx * 12;
        U32(ecx, 0) = 0;
        U32(ecx, 4) = 0;
        U32(ecx, 8) = 0;
        U32(esi, 0x1C) = ecx;
        U32(esi, 0x00) = a0;
        U32(esi, 0x20) = 0;
        U32(esi, 0x24) = 0;
        U32(edi, 4) = U32(edi, 4) + 1;
    }

    xb_local_fin(sp);
    return eax;
}
