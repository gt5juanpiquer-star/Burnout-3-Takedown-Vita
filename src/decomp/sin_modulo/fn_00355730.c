// @difftest args=s0:idx136,s1:u32 ret=u32 calls=fn_00355700:ecx,edx
/* 0x00355730 — escribe el estado de render número idx con el valor v: para idx < 0x5C emite el par (tabla [0x003A8550+idx*4], v) con fn_00355700 y lo guarda en [0x0035FEF8+idx*4]; para idx < 0x88 marca los bits de [0x003A8330+idx*4] en [0x0035FEF0] y guarda v; en otro caso llama a la rutina [0x0035C808+idx*4](v). stdcall, 2 argumentos (ret 8). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00355730(int32_t idx, uint32_t v)
{
    uint32_t eax;
    if (idx < 0x5C) {
        eax = fn_00355700(U32(0x003A8550 + idx * 4, 0), v);
        U32(0x0035FEF8 + idx * 4, 0) = v;
        return eax;
    }
    if (idx < 0x88) {
        eax = U32(0x003A8330 + idx * 4, 0);
        U32(0x0035FEF0, 0) |= eax;
        U32(0x0035FEF8 + idx * 4, 0) = v;
        return eax;
    }
    {
        typedef uint32_t (*f_t)(uint32_t);
        return XFN(f_t, U32(0x0035C808 + idx * 4, 0))(v);
    }
}
