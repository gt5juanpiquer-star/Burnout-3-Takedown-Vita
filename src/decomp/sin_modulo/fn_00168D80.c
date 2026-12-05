// @difftest args=s0:idx8,s1:ptr,s2:idx30,s3:u32 ret=void calls=fn_00168EC0:eax|fn_00167380:eax|fn_000147A0:s0,s1,s2,edi:pop
/* 0x00168D80 — despachador de eventos sobre un objeto b: con a = 2 limpia el byte b + 0xC47; con
 * a = 3 llama a fn_00168EC0; con a = 4, si los flags 0x00753130 y 0x0047A4F2 están activos, llama
 * a fn_00167380(b + 0x50); con a = 5 procesa el subtipo c (0x0E..0x16) transicionando el estado
 * de b mediante fn_000147A0 o llamando a fn_00168EC0. Convención: 4 argumentos en la pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00168D80(uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    switch (a) {
    case 2:
        U8(b, 0xC47) = 0;
        break;
    case 3:
        fn_00168EC0(b);
        break;
    case 4:
        if (U8(0x00753130, 0) && U8(0x0047A4F2, 0)) {
            fn_00167380(b + 0x50);
        }
        break;
    case 5:
        switch (c) {
        case 0x0E:
            fn_000147A0(b, 0x828A38A1u, 0xBA38E6DCu, d);
            break;
        case 0x0F:
            fn_00168EC0(b);
            break;
        case 0x10:
            fn_000147A0(b, 0x0DC6A797u, 0xBA38E835u, 0);
            break;
        case 0x11:
            fn_000147A0(b, 0xA6D42A7Fu, 0xBA38E6DCu, 0);
            break;
        case 0x14:
            fn_000147A0(b, 0x9CC11F7Fu, 0xBA38E82Bu, 0);
            break;
        case 0x16:
            fn_000147A0(b, 0x96099FBFu, 0xBA38E63Au, d);
            break;
        }
        break;
    }
}
