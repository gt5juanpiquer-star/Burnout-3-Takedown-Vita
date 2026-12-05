// @difftest ret=u32 globales=D_0035FEE8:ptr x87 mascara=fn_00352590.1:0 zonas=16 cases=3000 min=300 calls=fn_0034CC00:s0:pop|fn_00352590:ebx,esi,edi|fn_0034CC40:s0:pop|fn_001C6EF0:
/* 0x001C76B0 — reinicia el estado del visor de la interfaz: pone a cero/constantes las variables 0x4A1E90..0x4A1F5C, referencia el objeto de
 * +0x1A04 de la tabla 0x35FEE8 (inc [obj], y fn_0034CC00 sobre su hijo +0x14 si es del tipo 5), llama a fn_00352590 (ebx=0, esi=local, edi=obj)
 * y fn_0034CC40, copia los seis dwords de [0x35FEE8]+0xEE0 a 0x4A1F3C..0x4A1F50 y calcula 0x4A1EA0 = k1 / u32(+8), 0x4A1EA4 = k2 / u32(+0xC),
 * 0x4A1EB0 = u32(+0) y 0x4A1EB4 = u32(+4) como floats (los u32 con fild + 2^32), terminando con fn_001C6EF0(). Sin argumentos. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static double u32d(uint32_t x)
{
    return (int32_t)x < 0 ? (double)(float)((double)(int32_t)x + (double)F32(0x003B1A68, 0)) : (double)(int32_t)x;
}

uint32_t fn_001C76B0(void)
{
    uint32_t sp = xb_pila_sp;
    uint32_t local = xb_local(0x20);
    uint32_t eax, ecx, edx, esi, ebx, edi, g, p, r;

    g = U32(0x0035FEE8, 0);
    edi = U32(g, 0x1A04);
    U32(0x004A1F5C, 0) = 0;
    U32(0x004A1E90, 0) = 0x0A;
    U32(0x004A1F1C, 0) = 0;
    U32(0x004A1F24, 0) = 0;
    U32(0x004A1EE0, 0) = 1;
    U8(0x004A1F58, 0) = 0;
    U32(0x004A1F20, 0) = 0;
    if (edi != 0) {
        eax = U32(edi, 0);
        if ((eax & 0xFFFFu) == 0) {
            if ((eax & 0x70000u) == 0x50000u) {
                p = U32(edi, 0x14);
                if (p != 0) fn_0034CC00(p);
            }
        }
        U32(edi, 0) = U32(edi, 0) + 1;
    }
    fn_00352590(0, local + 0x10u, edi);
    fn_0034CC40(edi);
    p = U32(0x0035FEE8, 0) + 0xEE0u;
    eax = U32(p, 0);
    U32(0x004A1F3C, 0) = eax;
    ecx = U32(p, 4);
    U32(0x004A1F40, 0) = ecx;
    edx = U32(p, 8);
    U32(0x004A1F44, 0) = edx;
    esi = U32(p, 0xC);
    U32(0x004A1F48, 0) = esi;
    ebx = U32(p, 0x10);
    U32(0x004A1F4C, 0) = ebx;
    edi = U32(p, 0x14);
    U32(0x004A1F50, 0) = edi;
    F32(0x004A1EA0, 0) = (float)((double)F32(0x003B1A48, 0) / u32d(edx));
    F32(0x004A1EA4, 0) = (float)((double)F32(0x003B1BB8, 0) / u32d(esi));
    F32(0x004A1EB0, 0) = (float)u32d(eax);
    F32(0x004A1EB4, 0) = (float)u32d(ecx);
    r = fn_001C6EF0();
    xb_local_fin(sp);
    return r;
}
