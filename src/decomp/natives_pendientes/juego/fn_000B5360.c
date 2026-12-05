// @difftest args=ecx:ptr,s0:idx8,s1:u32,s2:idx8,s3:u32 ret=void mascara=fn_001D0348.1:0 calls=fn_000FCDF0:edi|fn_000147A0:s0,s1,s2,edi:pop|fn_001D0348:s0,s1:pop:lee1.3072|fn_00076020:eax,ebx,s0,s1:pop
/* 0x000B5360 — despachador de eventos de conexión/sesión: con a = 3 limpia estados (o+0x18, 0x00567BE0,
 * 0x00567BE2) y, según 0x0057C57B y el estado 0x0057C0C4, actualiza flags (0x0057C0C0..C2) y llama a
 * fn_00076020(x, y, 0x0055A65C, 0xB20); con a = 5 despacha según c: con c = 3 cierra la sesión
 * (fn_000FCDF0) y cambia de estado (fn_000147A0); con c = 1 marca flags y según el código de error en
 * 0x0057C0C4 transiciona a distintos estados o inicializa un búfer de 0xC00 bytes en la pila (con tipo 6)
 * llamando a fn_001D0348. Convención: thiscall (ECX), 4 argumentos en la pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_000B5360(uint32_t o, uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    if (a == 3) {
        uint32_t x = 10, y = 0x8A;
        U8(o, 0x18) = 0;
        U8(0x00567BE0, 0) = 0;
        U8(0x00567BE2, 0) = 0;
        if (U8(0x0057C57B, 0) != 0) {
            int32_t s = (int32_t)U32(0x0057C0C4, 0);
            U8(0x0057C0C2, 0) = 0;
            U8(0x0057C0C0, 0) = 0;
            U8(0x0057C0C1, 0) = 1;
            if (s == -2 || s == -0xC) {
                x = 2;
                y = 0x10;
            } else if (s == -0x35) {
                x = 2;
                y = 0x0A;
            } else if (s == -0x38) {
                x = 8;
                y = 0xB7;
            }
        }
        fn_00076020(x, y, 0x0055A65C, 0xB20);
    } else if (a == 5) {
        if (c == 3) {
            fn_000FCDF0(0x00572D30);
            fn_000147A0(0x00567530, 0xA2B41647u, 0x94413E0Bu, 0);
        } else if (c == 1) {
            int32_t s = (int32_t)U32(0x0057C0C4, 0);
            U8(0x0057C0C2, 0) = 0;
            U8(0x0057C0C0, 0) = 0;
            U8(0x0057C0C1, 0) = 1;
            if (s == -0x38) {
                fn_000FCDF0(0x00572D30);
                fn_000147A0(0x00567530, 0xF8506BD2u, 0x94414018u, 0);
            } else if (s == -0x35 || s == -2 || s == -0xC) {
                fn_000FCDF0(0x00572D30);
                fn_000147A0(0x00567530, 0xA2B41647u, 0x94413E0Bu, 0);
            } else {
                uint32_t sp = xb_pila_sp, l = xb_local(0xC00);
                int i;
                for (i = 0; i < 0xC00; i += 4) U32(l, i) = 0;
                U32(l, 0) = 6;
                fn_001D0348(0, l);
                xb_local_fin(sp);
            }
        }
    }
}
