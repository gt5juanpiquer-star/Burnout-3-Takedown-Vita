// @difftest args=s0:u32,s1:u32,s2:ptr,s3:u32,s4:u32 ret=u32 calls=fn_001FDF70:s0,s1,s2,s3,s4:ptr
/* 0x001FE160 — resuelve los argumentos opcionales edx (desde +0xC) y ecx (desde +0x10) usando +0x18
 * si a0 o a1 son nulos, llama a fn_001FDF70 con el descriptor (+0x14); si tiene éxito, activa el flag
 * 0x4000 en +0x14 y asocia a2 en +0x18 del objeto devuelto. Convención: cdecl, 5 argumentos en la pila. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001FE160(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t edx = a0;
    uint32_t eax = a3;
    uint32_t edi = U32(a2, 0x14);
    uint32_t ecx;
    uint32_t ret;

    if (!edx) {
        while (eax) {
            edx = U32(a2, 0xC);
            eax = U32(a2, 0x18);
            if (edx) {
                break;
            }
        }
    }

    ecx = a1;
    if (!ecx) {
        while (eax) {
            ecx = U32(a2, 0x10);
            eax = U32(a2, 0x18);
            if (ecx) {
                break;
            }
        }
    }

    ret = fn_001FDF70(edi, edx, ecx, eax, a4);
    if (ret) {
        U32(ret, 0x14) |= 0x4000;
        U32(ret, 0x18) = a2;
    }
    return ret;
}
