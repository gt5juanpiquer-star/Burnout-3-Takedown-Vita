// @difftest args=s0:idx,s1:idx,s2:idx,s3:idx,s4:ptr,s5:u32 ret=u32 globales=D_0041C978:vfn,D_0041C948:ptr campos=a4+0x0:ptr zonas=16 cases=3000 min=300 minv=1 calls=fn_001FECC0:s0,s1:ptr|fn_001FF140:s0,s1:ptr|fn_001FEED0:edi
/* 0x001FEFB0 — crea un pool de bloques de biblioteca: cabecera hdr (s4; si es 0 la reserva con fn_001FECC0(0x41C978) o fn_001FF140(0x24, s5)) con
 * tamaño de elemento s0 alineado a s2 (por defecto 1), s1 bytes por bloque, y reserva s3 bloques (cada uno con cabecera de 8 bytes, a cero)
 * enlazándolos en la lista +0x10 y la cabecera en la lista global 0x41C948. Si falla un bloque libera lo creado (fn_001FEED0) y devuelve 0;
 * si no devuelve la cabecera. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001FEFB0(uint32_t s0, uint32_t s1, uint32_t s2, uint32_t s3, uint32_t s4, uint32_t s5)
{
    uint32_t edi = s2, ebx = s4, eax, ebp, esi, edx, ecx, size, cnt, i;

    if (edi == 0) edi = 1;
    if (ebx == 0) {
        eax = U32(0x0041C978, 0);
        if (eax != 0) {
            ebx = fn_001FECC0(eax, 0x00030800);
        } else {
            ebx = fn_001FF140(0x24, s5);
        }
        if (ebx == 0) return 0;
        U32(ebx, 0x18) = 2;
    } else {
        U32(ebx, 0x18) = 3;
    }
    eax = (s0 + edi - 1u) & ~(edi - 1u);
    ecx = s1;
    ebp = (ecx + 7u) >> 3;
    esi = ebx + 0x10u;
    U32(ebx, 0) = eax;
    U32(ebx, 4) = ecx;
    U32(ebx, 0x0C) = edi;
    U32(ebx, 8) = ebp;
    U32(esi, 0) = esi;
    U32(ebx, 0x14) = esi;
    cnt = s3;
    if (cnt != 0) {
        size = eax * ecx + ebp + edi + 8u;
        do {
            edx = fn_001FF140(size, s5);
            if (edx == 0) {
                fn_001FEED0(ebx);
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
            for (i = 0; i < ebp; i++) U8(edx + 8u, i) = 0;
            cnt--;
        } while (cnt != 0);
    }
    ecx = U32(0x0041C948, 0);
    eax = ebx + 0x1Cu;
    U32(eax, 0) = ecx;
    U32(ebx, 0x20) = 0x0041C948;
    edx = U32(0x0041C948, 0);
    U32(edx, 4) = eax;
    U32(0x0041C948, 0) = eax;
    return ebx;
}
