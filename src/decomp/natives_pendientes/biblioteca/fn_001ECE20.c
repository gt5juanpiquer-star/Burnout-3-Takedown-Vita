// @difftest args=ebx:ptr ret=u32 campos=a0+8:ptr,a0+0x1C:ptr zonas=16 cases=6000 min=100 calls=fn_001ED350:s0,s1,s2,s3,s4,s5
/* 0x001ECE20 — recorre los elementos (0x24 bytes) de la tabla del descriptor [[[obj+8]+0x1C]+8] y copia a la lista de salida de obj+0x1C los
 * tres campos (+0, +4, +0x1C) de los de tipo 1 o 2 (registros de 12 bytes), guarda el número copiado en obj+0x18 y llama a
 * fn_001ED350(lista, n, 0xC, 0, 0, -1). Registro ebx = objeto; devuelve el resultado de esa llamada. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001ECE20(uint32_t ebx)
{
    uint32_t obj2 = U32(ebx, 8);
    uint32_t eax, ecx, edx = 0, edi = 0, esi = 0, off = 0, out;

    eax = U32(U32(obj2, 0x1C), 8);
    ecx = U32(eax, 0);
    if (ecx != 0) {
        do {
            if (edx < ecx) {
                ecx = U32(eax, 0x0C) + off;
            } else {
                ecx = 0;
            }
            eax = U32(ecx, 4);
            if (eax == 1 || eax == 2) {
                out = U32(ebx, 0x1C) + esi;
                U32(out, 0) = U32(ecx, 0);
                U32(out, 4) = U32(ecx, 4);
                U32(out, 8) = U32(ecx, 0x1C);
                edi++;
                esi += 0x0C;
            }
            off += 0x24;
            eax = U32(U32(obj2, 0x1C), 8);
            ecx = U32(eax, 0);
            edx++;
        } while (edx < ecx);
    }
    U32(ebx, 0x18) = edi;
    return fn_001ED350(U32(ebx, 0x1C), edi, 0x0C, 0, 0, 0xFFFFFFFFu);
}
