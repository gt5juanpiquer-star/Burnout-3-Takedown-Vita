// @difftest args=s0:ptr,s1:ptr,s2:ptr ret=u32 campos=a0+0x14:ptr globales=D_0041B7C4:vfn calls=fn_002006A0:esi|fn_00201F10:eax,ecx,s0|fn_002011C0:eax,s0,s1|fn_00200A30:eax,s0|fn_00200980:eax,ecx,s0|fn_00202650:s0,s1,s2,s3|fn_002009F0:eax,ecx,edi
/* 0x00202050 — actualiza el estado de una instancia de canal (s0) aplicando los cambios pendientes
 * indicados por los bits de bandera en *s1 (0x04 parada/reinicio, 0x08 fn_002011C0, 0x20 fn_00200A30,
 * 0x10 fn_00200980, 0x40 fn_00202650 y 0x80 fn_002009F0) usando el contexto en s2. Devuelve 1 si
 * el estado pasó a >= 5 mediante fn_00201F10, o 0 en caso contrario.
 * Convención: cdecl (tres punteros en la pila: s0, s1, s2). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*check_fn)(uint32_t a, uint32_t b);

uint32_t fn_00202050(uint32_t esi, uint32_t ebp, uint32_t ebx)
{
    uint32_t ret = 0;
    uint32_t eax, ecx, edx, edi;

    if ((U8(ebx, 0) & 4) != 0 && U32(esi, 4) == 0) {
        eax = U32(esi, 0x14);
        if (eax != 0) {
            eax = U32(U32(eax, 0x84), 0xC);
            if (eax != 0) {
                eax = XFN(check_fn, U32(0x0041B7C4, 0))(eax, 0);
                if (eax == 2 || eax == 3) {
                    U32(esi, 0x5C) |= 1u;
                    return 0;
                }
            }
        }
        U32(esi, 0x5C) &= ~1u;
        fn_002006A0(esi);
        U32(esi, 0x14) = 0;
        U32(esi, 8) = 2;
        U32(ebx, 0) &= ~4u;
    }

    eax = S32(esi, 8);
    if ((int32_t)eax < 5) {
        fn_00201F10(ebp, esi, ebx);
        eax = S32(esi, 8);
        if ((int32_t)eax < 5) {
            return 0;
        }
        ret = 1;
    }

    if (eax != 6) {
        if ((U8(ebx, 0) & 8) != 0) {
            fn_002011C0(esi, ebp, ebx);
            U32(ebx, 0) &= ~8u;
        }
        if ((U8(ebx, 0) & 0x20) != 0) {
            fn_00200A30(ebx, esi);
            U32(ebx, 0) &= ~0x20u;
        }
        if ((U8(ebx, 0) & 0x10) != 0) {
            fn_00200980(esi, ebx, ebp);
            U32(ebx, 0) &= ~0x10u;
        }
        if ((U8(ebx, 0) & 0x40) != 0) {
            ecx = U32(ebx, 0x14);
            eax = U32(esi, 0x14);
            U32(esi, 0x30) = ecx;
            edx = U32(ebx, 0x14);
            ecx = U32(eax, 0x58);
            fn_00202650(eax, ecx, 1, edx);
            U32(ebx, 0) &= ~0x40u;
        }
        if ((int8_t)U8(ebx, 0) < 0) {
            edi = U32(ebx, 4);
            if (U32(esi, 0x38) != edi) {
                fn_002009F0(esi, ebp, edi);
                U32(esi, 0x38) = U32(ebx, 4);
            }
            U32(ebx, 0) &= ~0x80u;
        }
    }

    return ret;
}

