// @difftest ret=u32 calls=fn_001FEFB0:s0,s1,s2,s3,s4,s5:ptr|fn_001F91B0:s0,s1,s2,s3,s4,s5:ptr|fn_001FE840:s0,s1|fn_001FE880:s0,s1|fn_001FEF30:s0 globales=D_007644F4:ptr zonas=16 cases=1500 min=300
/* 0x001F92D0 — inicializa el subsistema de ficheros de biblioteca: crea tres tablas con fn_001FEFB0 (0x5C, 0x18 y 8 bytes por elemento;
 * descriptores en 0x41B9A8, 0x41BA50, 0x41BA2C), después abre el objeto raíz con fn_001F91B0, lo guarda en 0x7644F4, le aplica
 * fn_001FE840/fn_001FE880 y marca +0x46=1. Si algo falla libera lo creado (fn_001FEF30) y deja los indicadores 0x41BA78/0x41BA7C a 0.
 * Devuelve 1 si va bien. Sin argumentos. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001F92D0(void)
{
    uint32_t eax;

    U32(0x0041BA74, 0) = 0;
    U32(0x0041BA7C, 0) = 1;
    if (fn_001FEFB0(0x5C, 8, 8, 0, 0x0041B9A8, 0x0004080A) != 0) {
        if (fn_001FEFB0(0x18, 8, 8, 0, 0x0041BA50, 0x0004080A) != 0) {
            if (fn_001FEFB0(8, 8, 8, 0, 0x0041BA2C, 0x0004080A) != 0) {
                U32(0x0041BA78, 0) = 1;
                eax = fn_001F91B0(0, 0, 0x0041B9D0, 0, 0, 0x0004080A);
                U32(0x007644F4, 0) = eax;
                if (eax != 0) {
                    fn_001FE840(eax, 0);
                    fn_001FE880(eax, 0x003C14FC);
                    eax = U32(0x007644F4, 0);
                    U16(eax, 0x46) = 1;
                    U32(0x0041BA7C, 0) = 0;
                    return 1;
                }
                fn_001FEF30(0x0041BA2C);
            }
            fn_001FEF30(0x0041BA50);
        }
        fn_001FEF30(0x0041B9A8);
    }
    U32(0x0041BA78, 0) = 0;
    U32(0x0041BA7C, 0) = 0;
    return 0;
}
