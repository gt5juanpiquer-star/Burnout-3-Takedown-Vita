// @difftest args=s0:ptr,s1:idx4 ret=u32 calls=fn_00200460:s0,s1:ptr|fn_001FDF70:s0,s1,s2,s3,s4:ptr|fn_001F5C80:s0|fn_001FE160:s0,s1,s2,s3,s4:ptr|fn_001FE0B0:s0,s1,s2:ptr|fn_001FE880:s0,s1|fn_001FE840:s0,s1|fn_001FDE10:s0,s1 mascara=fn_001FDF70.1:0,fn_001FDF70.2:0
/* 0x001FE1D0 — procesa una tabla de s1 descriptores de 0x20 bytes en s0: según el tipo en +4 (0x2000,
 * 0x4000, 0x1000 u otro), busca los recursos asociados en 0x007644D0 con fn_00200460 y crea la
 * instancia con fn_001FDF70, fn_001FE160 o fn_001FE0B0, configurándola luego con fn_001FE880 y
 * fn_001FE840. Si alguna creación falla, deshace las anteriores con fn_001FDE10 y devuelve 0; si
 * tiene éxito, devuelve s0. Convención: cdecl (s0 y s1 en la pila). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001FE1D0(uint32_t s0, uint32_t s1)
{
    uint32_t sp = xb_pila_sp, l = xb_local(8);
    uint32_t ebp = 0;
    uint32_t esi, eax, ebx, ecx, edx, edi;

    if (s1 > 0) {
        esi = s0 + 0x1Cu;
        do {
            eax = U32(esi, -0x18);
            if (eax == 0x2000u) {
                ebx = fn_00200460(0x007644D0u, U32(esi, -8));
                ecx = U32(esi, -4);
                edx = U32(esi, -0x14);
                eax = U32(esi, 0);
                edi = 0x2000u;
                P_U32(l, 4) = 0;
                P_U32(l, 0) = edx;
                eax = fn_001FDF70(edi, l + 4, l, ecx, eax);
                if (eax == 0) {
                    goto fail;
                }
                if (ebx != 0) {
                    edi = U32(ebx, 0x14) | 0x4000u;
                    U32(eax, 0x18) = ebx;
                }
                U32(eax, 0x14) |= edi;
            } else if (eax == 0x4000u) {
                edi = fn_00200460(0x007644D0u, U32(esi, -8));
                eax = fn_001F5C80(U32(edi, 0x14));
                edx = U32(esi, 0);
                ecx = U32(esi, -0x10);
                eax = fn_001FE160(ecx, eax + ecx, edi, U32(esi, -4), edx);
            } else if (eax == 0x1000u) {
                eax = U32(esi, -8);
                if (eax != 0) {
                    eax = fn_00200460(0x007644D0u, eax);
                } else {
                    eax = 0;
                }
                eax = fn_001FE0B0(eax, U32(esi, -4), U32(esi, 0));
            } else {
                edx = U32(esi, 0);
                ecx = U32(esi, -0x10);
                eax = fn_001FDF70(eax, ecx, U32(esi, -0x14) + ecx, U32(esi, -4), edx);
            }

            edi = eax;
            if (edi == 0) {
                goto fail;
            }
            fn_001FE880(edi, U32(esi, -0xC));
            fn_001FE840(edi, U32(esi, -0x1C));
            ebp++;
            esi += 0x20u;
        } while (ebp < s1);
    }

    xb_local_fin(sp);
    return s0;

fail:
    if (ebp > 0) {
        esi = s0 + (ebp << 5) - 0x10u;
        edi = ebp;
        do {
            eax = fn_00200460(0x007644D0u, U32(esi, 0));
            fn_001FDE10(eax, 1);
            esi -= 0x20u;
            edi--;
        } while (edi != 0);
    }
    xb_local_fin(sp);
    return 0;
}

