// @difftest ret=u32 calls=fn_002003C0:s0|fn_001FEFB0:s0,s1,s2,s3,s4,s5|fn_001FEF30:s0|fn_001FE1D0:s0,s1 cases=1500 min=100
/* 0x001FE360 — inicializa los pools del asignador: fn_002003C0(0x7644D0); crea cinco pools con fn_001FEFB0(tam, 8, 8, 0, destino, 0x40803)
 * (tabla en 0x3C21E0, si uno falla destruye los anteriores con fn_001FEF30 y sigue con el siguiente), luego el pool 0x41C87C con
 * fn_001FEFB0(0x28, 0x10, 8, 0, 0x41C87C, 0x40803) y fn_001FE1D0(0x3C2208, 0xF); devuelve 1 si todo va bien (D_0041C8E8 = 1) o 0 si
 * falla (limpia y pone D_0041C8E8 = 0). cdecl. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001FE360(void)
{
    fn_002003C0(0x007644D0u);
    uint32_t esi = 0;
    do {
        uint32_t eax = U32(0x003C21E0, esi * 8);
        uint32_t ecx = U32(0x003C21E4, esi * 8);
        uint32_t r = fn_001FEFB0(ecx, 8, 8, 0, eax, 0x40803u);
        if (!r && esi > 0) {
            uint32_t edi = 0x003C21D8u + esi * 8;
            uint32_t ebx = esi;
            do {
                fn_001FEF30(U32(edi, 0));
                esi--;
                edi -= 8;
                ebx--;
            } while (ebx != 0);
        }
        esi++;
    } while (esi < 5);
    U32(0x0041C870, 0) = 0;
    U32(0x0041C8E8, 0) = 1;
    if (fn_001FEFB0(0x28, 0x10, 8, 0, 0x0041C87Cu, 0x40803u)) {
        if (fn_001FE1D0(0x003C2208u, 0xF)) {
            return 1;
        }
        fn_001FEF30(0x0041C87Cu);
    }
    if (esi > 0) {
        uint32_t edi = 0x003C21D8u + esi * 8;
        do {
            fn_001FEF30(U32(edi, 0));
            edi -= 8;
            esi--;
        } while (esi != 0);
    }
    U32(0x0041C8E8, 0) = 0;
    return 0;
}
