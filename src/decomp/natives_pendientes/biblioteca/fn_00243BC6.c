// @difftest args=s0:ptr,s1:u32,s2:ptr,s3:u32,s4:u32,s5:u32,s6:u32 ret=s32 calls=fn_002469D2:s0,s1,s2:s32|fn_0024682B:s0,s1:s32 mascara=fn_002469D2.0:0,fn_002469D2.2:0,fn_0024682B.1:0
/* 0x00243BC6 — _snprintf (CRT MSVC): formatea una cadena con límite de tamaño (n) usando
 * una estructura FILE local configurada en modo string (_IOSTRG | _IOWRT = 0x42); pasa
 * los argumentos variables en la pila a fn_002469D2 (_output) y añade el terminador nulo
 * o descarga con fn_0024682B (_flsbuf).
 * Convención: cdecl (7 argumentos en la pila: buf, n, fmt, a, b, c, d). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

int32_t fn_00243BC6(uint32_t buf, uint32_t n, uint32_t fmt, uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    uint32_t sp = xb_pila_sp;
    uint32_t l = xb_local(0x30);
    uint32_t args = l + 0x20;
    int32_t ret;

    U32(args, 0) = a;
    U32(args, 4) = b;
    U32(args, 8) = c;
    U32(args, 0xC) = d;

    U32(l, 4) = n;
    U32(l, 0xC) = 0x42;
    U32(l, 8) = buf;
    U32(l, 0) = buf;

    ret = fn_002469D2(l, fmt, args);

    if (buf != 0) {
        U32(l, 4)--;
        if ((int32_t)U32(l, 4) >= 0) {
            U8(U32(l, 0), 0) = 0;
        } else {
            fn_0024682B(0, l);
        }
    }

    xb_local_fin(sp);
    return ret;
}
