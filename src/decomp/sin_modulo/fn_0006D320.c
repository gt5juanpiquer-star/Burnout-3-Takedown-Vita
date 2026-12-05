// @difftest args=ecx:ptr,s0:idx8,s1:u32,s2:idx40,s3:u32 ret=void campos=a0+0x18:idx4 calls=fn_001B7E50:ecx,s0:pop|fn_001B8550:ecx|fn_00216810:s0,s1:ptr|fn_001B6180:s0|fn_000147A0:s0,s1,s2,edi:pop|fn_00099180:s0,s1:pop|fn_000998F0:eax,s0,s1:pop|fn_00098350:s0:pop|fn_00098CF0:edi|fn_00098E70:eax|fn_001B8060:esi|fn_000FDEC0:edi
/* 0x0006D320 — despachador de eventos / máquina de estados: con a = 0 limpia 15 palabras en
 * 0x0055E350 (+8 = 6, +0x1F = 3, +0x18 = 0x10000); con a = 3 reinicia 0x00572D30 (fn_001B8060,
 * fn_000FDEC0), pone o->+0x18 a 0 y llama a fn_00098350(0x0055E34C); con a = 5 despacha según el
 * subevento c: para c = 0..2 según o->+0x18 (0: inicia en 0x00564CC0 con fn_000998F0; 1: copia
 * campos a 0x00463EC0.. y llama a fn_00099180; 2: actualiza 0x00572D30, busca 'self' con fn_00216810,
 * fn_001B6180 y pasa 0x00567530 a (0xF8506AFE, 0x94414018)); para c = 3 pasa 0x00567530 a
 * (0xF8535FC2, 0x94414018) si o->+0x18 es 0 o 2, o si es 1 limpia o->+0x18 y llama a fn_00098350;
 * para c = 0x1A llama a fn_00098E70 si o->+0x18 es 0; para c = 0x1B llama a fn_00098CF0 si
 * o->+0x18 es 0. Convención: thiscall (objeto en ECX, a, b, c, d en la pila, ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0006D320(uint32_t o, uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    if (a == 0) {
        int i;
        for (i = 0; i < 15; i++) {
            U32(0x0055E350, i * 4) = 0;
        }
        U32(0x0055E358, 0) = 6;
        U8(0x0055E36F, 0) = 3;
        U32(0x0055E368, 0) = (U32(0x0055E368, 0) & 0xFF01FFFF) | 0x00010000;
    } else if (a == 3) {
        U32(o, 0x18) = 0;
        fn_001B8060(0x00572D30);
        fn_000FDEC0(0x00572D30);
        fn_00098350(0x0055E34C);
    } else if (a == 5) {
        if (c <= 0x1B) {
            switch (c) {
            case 0:
            case 1:
            case 2:
                if (U32(o, 0x18) == 0) {
                    U32(o, 0x18) = 1;
                    U8(0x005653C1, 0) = 0;
                    U8(0x005653C2, 0) = 0;
                    fn_000998F0(0x0055E350, 0x00564CC0, 1);
                } else if (U32(o, 0x18) == 1) {
                    U32(0x00463EC0, 0) = U32(0x0055E364, 0);
                    U32(o, 0x18) = 2;
                    U32(0x00463F98, 0) = U32(0x0055E35C, 0);
                    U32(0x00463F9C, 0) = U32(0x0055E370, 0);
                    U32(0x00463FF0, 0) = U32(0x0055E374, 0);
                    U32(0x00463FF4, 0) = U32(0x0055E378, 0);
                    fn_00099180(0x0055E43C, 0x0055E350);
                } else if (U32(o, 0x18) == 2) {
                    uint32_t r;
                    fn_001B7E50(0x00572D30, U32(0x0057C0DC, 0));
                    fn_001B8550(0x00572D30);
                    r = fn_00216810(U32(0x0057C0B0, 0), 0x73656C66);
                    fn_001B6180(r ? (r + 0x198) : 0);
                    fn_000147A0(0x00567530, 0xF8506AFEu, 0x94414018u, 0);
                }
                break;
            case 3:
                if (U32(o, 0x18) == 0 || U32(o, 0x18) == 2) {
                    fn_000147A0(0x00567530, 0xF8535FC2u, 0x94414018u, 0);
                } else if (U32(o, 0x18) == 1) {
                    U32(o, 0x18) = 0;
                    fn_00098350(0x0055E34C);
                }
                break;
            case 0x1A:
                if (U32(o, 0x18) == 0) {
                    fn_00098E70(0x0055E34C);
                }
                break;
            case 0x1B:
                if (U32(o, 0x18) == 0) {
                    fn_00098CF0(0x0055E34C);
                }
                break;
            default:
                break;
            }
        }
    }
}
