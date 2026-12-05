// @difftest args=s0:u8 ret=u32 globales=D_0035FEE8:ptr,D_00360D9C:idx4 campos=D_0035FEE8+0x2C:u32,D_0035FEE8+0x40:u32,D_0035FEE8+0x34:idx8,D_0035FEE8+0x38:idx8,D_0035FEE8+0x48:ptr calls=fn_00351C80:s0,s1:pop:ptr|fn_00351DD0:edx
/* 0x00351830 — inserta una valla (fence) en el buffer de órdenes D3D: escribe un bloque de 32 bytes (cabecera 0x0004A310 con el valor de la valla y el cursor, 0x00041D70, valla, 0x00041D90, 0, 0x00041D90, 0), lo anota en la tabla de vallas [ctx+0x64 + ((valla>>1)&0x3F)*8], si el bit 0 del argumento está activo lo añade al anillo [ctx+0x48] (índices [ctx+0x34] y máscara [ctx+0x38]), suma 2 a la valla [ctx+0x2C], pone [ctx+0x3C] = 0 y, si el bit 1 está apagado, llama a fn_00351DD0(ctx). Devuelve el valor de la valla usada. stdcall, 1 byte en la pila (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00351830(uint32_t a)
{
    uint32_t esi = U32(0x0035FEE8, 0);
    uint32_t eax = U32(esi, 0);
    uint32_t edi, ecx, ring;
    uint8_t bl = (uint8_t)a;
    if (!(eax < U32(esi, 4))) {
        uint32_t lim = U32(0x00360D9C, 0);
        eax = fn_00351C80(lim >> 1, lim);
    }
    edi = U32(esi, 0x2C);
    U32(eax, 0) = 0x0004A310;
    ecx = (((eax * 8) | (edi & 0x1F)) << 2) | (U32(esi, 0x40) & 3);
    U32(eax, 4) = ecx;
    U32(eax, 8) = 0x00041D70;
    U32(eax, 0xC) = edi;
    U32(eax, 0x10) = 0x00041D90;
    U32(eax, 0x14) = 0;
    U32(eax, 0x18) = 0x00041D90;
    U32(eax, 0x1C) = 0;
    U32(esi, 0) = eax + 0x20;
    ecx = (edi >> 1) & 0x3F;
    U32(esi + ecx * 8, 0x64) = edi;
    U32(esi + ecx * 8, 0x68) = eax;
    if (bl & 1) {
        ecx = (U32(esi, 0x34) + 1) & U32(esi, 0x38);
        ring = U32(esi, 0x48);
        U32(esi, 0x34) = ecx;
        U32(ring + ecx * 8, 0) = edi;
        U32(ring + ecx * 8, 4) = eax;
    }
    U32(esi, 0x2C) = U32(esi, 0x2C) + 2;
    U32(esi, 0x3C) = 0;
    if (!(bl & 2))
        fn_00351DD0(esi);
    return edi;
}
