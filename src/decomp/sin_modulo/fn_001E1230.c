// @difftest args=eax:ptr,ecx:idx16,s0:idx64,s1:idx64,s2:idx4,s3:u32 ret=u32 globales=D_003C0F20:u32,D_0041B020:ptr,D_0041AFF0:ptr,D_007597A4:vfn,D_00759794:vfn calls=fn_001E0D40:edi
/* 0x001E1230 — crea o inicializa un pool de bloques de memoria: si EAX es 0, reserva la cabecera de
 * 0x24 bytes mediante D_007597A4 (si hay pool en D_0041B020) o D_00759794 y marca el tipo 2 en +0x18
 * (o 3 si se pasó en EAX). Alinea el tamaño de elemento s0 según ECX (4 por defecto), calcula el
 * tamaño del mapa de bits para s1 elementos ((s1 + 7) >> 3), preasigna s2 bloques si D_003C0F20 != 0
 * y enlaza el pool en la lista global D_0041AFF0. Si falla una reserva de bloque, libera con
 * fn_001E0D40 y devuelve 0. Convención: EAX, ECX y 4 argumentos en la pila (cdecl). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*alloc_fn)(uint32_t a, uint32_t b);

uint32_t fn_001E1230(uint32_t eax_in, uint32_t ecx_in, uint32_t s0, uint32_t s1, uint32_t s2, uint32_t s3)
{
    uint32_t ebx = eax_in;
    uint32_t edi = ecx_in;
    uint32_t eax, ecx, edx, ebp, esi, block_size;

    if (U32(0x003C0F20, 0) == 0) {
        s2 = 0;
    }
    if (edi == 0) {
        edi = 4;
    }
    if (ebx == 0) {
        eax = U32(0x0041B020, 0);
        if (eax != 0) {
            ebx = XFN(alloc_fn, U32(0x007597A4, 0))(eax, s3 & 0x00FF0000u);
        } else {
            ebx = XFN(alloc_fn, U32(0x00759794, 0))(0x24, s3 & 0x00FF0000u);
        }
        if (ebx == 0) {
            return 0;
        }
        U32(ebx, 0x18) = 2;
    } else {
        U32(ebx, 0x18) = 3;
    }

    eax = (s0 + edi - 1) & ~(edi - 1);
    ecx = s1;
    ebp = (ecx + 7) >> 3;
    esi = ebx + 0x10;
    U32(ebx, 0x00) = eax;
    U32(ebx, 0x04) = ecx;
    U32(ebx, 0x0C) = edi;
    U32(ebx, 0x08) = ebp;
    U32(esi, 0x00) = esi;
    U32(ebx, 0x14) = esi;

    if (s2 > 0) {
        block_size = eax * ecx + ebp + edi + 7;
        do {
            edx = XFN(alloc_fn, U32(0x00759794, 0))(block_size, s3);
            if (edx == 0) {
                fn_001E0D40(ebx);
                return 0;
            }
            U32(edx, 4) = 0;
            U32(edx, 0) = 0;
            eax = U32(esi, 0);
            U32(edx, 0) = eax;
            U32(edx, 4) = esi;
            ecx = U32(esi, 0);
            U32(ecx, 4) = edx;
            U32(esi, 0) = edx;

            edi = edx + 8;
            for (ecx = ebp >> 2; ecx != 0; ecx--) {
                U32(edi, 0) = 0;
                edi += 4;
            }
            for (ecx = ebp & 3; ecx != 0; ecx--) {
                U8(edi, 0) = 0;
                edi += 1;
            }
            s2--;
        } while (s2 != 0);
    }

    ecx = U32(0x0041AFF0, 0);
    eax = ebx + 0x1C;
    U32(eax, 0) = ecx;
    U32(ebx, 0x20) = 0x0041AFF0u;
    edx = U32(0x0041AFF0, 0);
    U32(edx, 4) = eax;
    U32(0x0041AFF0, 0) = eax;
    return ebx;
}
