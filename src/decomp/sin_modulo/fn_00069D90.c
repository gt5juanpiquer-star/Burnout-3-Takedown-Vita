// @difftest args=ecx:ptr,s0:idx8,s1:u32,s2:ptr,s3:u32 ret=void campos=a0+0x20:u32,a0+0x24:u32,a3+8:u32,a3+0xC:u32 globales=D_00411FB0:idx8,D_00411FAC:idx8 calls=fn_000147A0:s0,s1,s2,edi:pop|fn_00155670:eax|fn_00153D60:eax:u8|fn_00153D80:esi:u8|fn_00155760:s0:pop|fn_00153570:eax|fn_00155620:s0:pop|fn_00087260:eax,ecx,s0,s1,s2:pop
/* 0x00069D90 — gestiona cambios de estado del subsistema de guardado/audio según el código a1:
 * a1 = 2: pone el estado global (0x00411FB0) a 1 y actualiza guardado/pista.
 * a1 = 3: actualiza campos +0x20/+0x24 de obj desde a3 (+8 y +0xC), pone el estado global a 3,
 *         actualiza guardado y notifica a fn_00087260.
 * a1 = 5 (con a3 = 0 o 2): delega en la máquina de estados fn_000147A0 con los campos +0x20/+0x24.
 * Convención: obj en ECX, a1..a4 en la pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00069D90(uint32_t obj, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    (void)a2;
    (void)a4;
    if (a1 == 2) {
        U8(0x00411F1C, 0) &= 0xFBu;
        uint32_t state = U32(0x00411FB0, 0);
        uint8_t bl = 0;
        F32(0x004119BC, 0) = F32(0x003ECD00, 0);
        U8(0x0040FF7E, 0) = 0;
        if (state != 1) {
            U32(0x00411FB0, 0) = 1;
            if ((uint32_t)(state - 1) <= 4) {
                if (U32(0x00411FAC, 0) != 1) {
                    fn_00155670(0x004119B8);
                    if (U32(0x00411FB0, 0) != 3) {
                        if (fn_00153D60(0x004119B8) || !fn_00153D80(0x004119B8)) {
                            fn_00155760(0x004119B8);
                            bl = 1;
                        }
                        if (U8(0x00411A88, 0)) {
                            U32(0x00411FAC, 0) = 0xBu;
                        } else {
                            fn_00153570(0x004119B8);
                            U32(0x00411FAC, 0) = 0;
                        }
                    }
                }
            }
            if (U32(0x00411FB0, 0) == 4) {
                fn_00155620(0x004119B8);
                if (!bl) {
                    if (!U8(0x00411EF0, 0) || U8(0x00411F1E, 0) || !fn_00153D80(0x004119B8)) {
                        fn_00155760(0x004119B8);
                    }
                }
                U32(0x00411FAC, 0) = 0;
            }
        }
    } else if (a1 == 3) {
        U32(obj, 0x20) = U32(a3, 8);
        U32(obj, 0x24) = U32(a3, 0xC);
        U8(0x00411F1C, 0) &= 0xFBu;
        uint32_t state = U32(0x00411FB0, 0);
        uint8_t bl = 0;
        F32(0x004119BC, 0) = F32(0x003ECD00, 0);
        U8(0x0040FF7E, 0) = 0;
        if (state != 3) {
            U32(0x00411FB0, 0) = 3;
            if ((uint32_t)(state - 1) <= 4) {
                if (U32(0x00411FAC, 0) != 1) {
                    fn_00155670(0x004119B8);
                    if (U32(0x00411FB0, 0) != 3) {
                        if (fn_00153D60(0x004119B8) || !fn_00153D80(0x004119B8)) {
                            fn_00155760(0x004119B8);
                            bl = 1;
                        }
                        if (U8(0x00411A88, 0)) {
                            U32(0x00411FAC, 0) = 0xBu;
                        } else {
                            fn_00153570(0x004119B8);
                            U32(0x00411FAC, 0) = 0;
                        }
                    }
                }
            }
            if (U32(0x00411FB0, 0) == 4) {
                fn_00155620(0x004119B8);
                if (!bl) {
                    if (!U8(0x00411EF0, 0) || U8(0x00411F1E, 0) || !fn_00153D80(0x004119B8)) {
                        fn_00155760(0x004119B8);
                    }
                }
                U32(0x00411FAC, 0) = 0;
            }
        }
        fn_00087260(U32(0x0046400C, 0), 0x0055CF48, U32(0x00464008, 0), 1, U32(0x00464010, 0));
    } else if (a1 == 5) {
        if (a3 == 0 || a3 == 2) {
            fn_000147A0(0x00567530, U32(obj, 0x20), U32(obj, 0x24), 0);
        }
    }
}
