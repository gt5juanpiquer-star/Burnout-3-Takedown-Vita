// @difftest args=s0:ptr,s1:u32,s2:ptr,s3:ptr ret=s32 calls=fn_002469D2:s0,s1,s2:s32|fn_0024682B:s0,s1:s32 mascara=fn_002469D2.0:0,fn_0024682B.1:0
/* 0x002442CF — _vsnprintf (CRT MSVC): formatea una cadena con límite de tamaño usando
 * una estructura FILE local configurada en modo string (_IOSTRG | _IOWRT = 0x42); llama
 * a fn_002469D2 (_output) y añade el terminador nulo o descarga con fn_0024682B (_flsbuf).
 * Convención: cdecl (4 argumentos en la pila: buf, count, format, argptr). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

int32_t fn_002442CF(uint32_t buf, uint32_t count, uint32_t format, uint32_t argptr)
{
    uint32_t sp = xb_pila_sp;
    uint32_t l = xb_local(0x20);
    int32_t ret;

    U32(l, 4) = count;
    U32(l, 0xC) = 0x42;
    U32(l, 8) = buf;
    U32(l, 0) = buf;

    ret = fn_002469D2(l, format, argptr);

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
