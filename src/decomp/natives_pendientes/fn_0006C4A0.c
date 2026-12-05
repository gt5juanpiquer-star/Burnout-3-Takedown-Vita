// @difftest args=ecx:ptr,s0:idx8,s1:u32,s2:ptr,s3:u32 ret=void campos=a3+8:u32,a3+0xC:u32 globales=D_00411FB0:idx8,D_00411FAC:idx4 calls=fn_000147A0:s0,s1,s2,edi:pop|fn_00155670:eax|fn_00153D60:eax:u8|fn_00153D80:esi:u8|fn_00155760:s0:pop|fn_00153570:eax|fn_00155620:s0:pop|fn_00087260:ecx,eax,s0,s1,s2:pop
/* 0x0006C4A0 — manejador de eventos del perfil o: si a == 2 sale; si a == 5 y c es 0 o 2 pasa la
 * máquina 0x00567530 al estado (0x14065F27, 0x60D6B072) con 0 (fn_000147A0); si a == 3 guarda c+8
 * y c+12 en o+0x18/1C, limpia el bit 2 de 0x00411F1C, copia 0x003ECD00 en 0x004119BC, borra
 * 0x0040FF7E y procesa el estado 0x00411FB0: si es 1..5 y 0x00411FAC != 1 reinicia el perfil
 * (fn_00155670), evalúa pistas/música (fn_00153D60, fn_00153D80, fn_00155760) y avanza la operación
 * (fn_00153570); si 0x00411FB0 queda a 4 cierra sesión (fn_00155620) y actualiza música; finalmente
 * envía un evento con fn_00087260. Convención: o en ECX, 4 argumentos en la pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0006C4A0(uint32_t o, uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    if (a == 2) return;
    if (a != 3) {
        if (a == 5 && (c == 0 || c == 2)) {
            fn_000147A0(0x00567530, 0x14065F27, 0x60D6B072, 0);
        }
        return;
    }

    U32(o, 0x18) = U32(c, 8);
    U32(o, 0x1C) = U32(c, 0xC);
    U8(0x00411F1C, 0) &= 0xFB;
    F32(0x004119BC, 0) = F32(0x003ECD00, 0);
    U8(0x0040FF7E, 0) = 0;

    uint32_t s = U32(0x00411FB0, 0);
    uint8_t bl = 0;
    if (s != 0) {
        U32(0x00411FB0, 0) = 0;
        if (s >= 1 && s <= 5) {
            if (U32(0x00411FAC, 0) != 1) {
                fn_00155670(0x004119B8);
                if (U32(0x00411FB0, 0) != 3) {
                    if (fn_00153D60(0x004119B8) != 0 || fn_00153D80(0x004119B8) == 0) {
                        fn_00155760(0x004119B8);
                        bl = 1;
                    }
                    if (U8(0x00411A88, 0) != 0) {
                        U32(0x00411FAC, 0) = 0xB;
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
                if (U8(0x00411EF0, 0) == 0 || U8(0x00411F1E, 0) != 0 || fn_00153D80(0x004119B8) == 0) {
                    fn_00155760(0x004119B8);
                }
            }
            U32(0x00411FAC, 0) = 0;
        }
    }

    fn_00087260(0x0055CF48, 0xF91, 0, 1, 0x447A0000);
}
