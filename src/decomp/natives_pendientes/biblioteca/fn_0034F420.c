// @difftest args=eax:u32 ret=u32 globales=D_0035FEE8:ptr,D_0035FEF0:u32,D_00360D9C:idx4 campos=D_0035FEE8+0:ptr,D_0035FEE8+4:ptr,D_0035FEE8+8:u32 calls=fn_00351C80:s0,s1:pop:ptr|fn_00352030:eax,ecx,edx min=100
/* 0x0034F420 — fija el modo de niebla/vértice D3D: pone o quita el bit 0x200 de [ctx+8] según el bit 4 de EAX, guarda EAX sin ese bit en [ctx+0x1928]; si queda 0, marca 0x1600 sucio y escribe en el buffer de órdenes un bloque de 0x138 bytes (0x41EA4, 0x3C, 0x300B80, 12 palabras copiadas de 0x35C3B0 y cuatro matrices con fn_00352030(.., 0x35C1F0, 0x400840/880/8C0/900) más valores 0x1009D0.. y 1.0f). Devuelve 0 (o EAX sin el bit 4 si no es 0). Registro oculto: EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0034F420(uint32_t eax)
{
    uint32_t ctx = U32(0x0035FEE8, 0);
    uint32_t ecx = U32(ctx, 8), esi, i;
    if (eax & 0x10)
        ecx |= 0x200;
    else
        ecx &= 0xFFFFFDFFu;
    eax &= 0xFFFFFFEFu;
    U32(ctx, 8) = ecx;
    U32(ctx, 0x1928) = eax;
    if (eax != 0)
        return eax;
    U32(0x0035FEF0, 0) |= 0x1600;
    eax = U32(ctx, 0);
    if (!(eax < U32(ctx, 4))) {
        uint32_t lim = U32(0x00360D9C, 0);
        eax = fn_00351C80(lim >> 1, lim);
    }
    U32(eax, 0) = 0x00041EA4;
    U32(eax, 4) = 0x3C;
    U32(eax, 8) = 0x00300B80;
    for (i = 0; i < 12; i++)
        U32(eax + 0xC, i * 4) = U32(0x0035C3B0u + i * 4, 0);
    esi = eax + 0x3C;
    fn_00352030(esi, 0x0035C1F0, 0x00400840);
    fn_00352030(esi + 0x44, 0x0035C1F0, 0x00400880);
    fn_00352030(esi + 0x88, 0x0035C1F0, 0x004008C0);
    fn_00352030(esi + 0xCC, 0x0035C1F0, 0x00400900);
    U32(esi, 0x110) = 0x001009D0;
    U32(esi, 0x114) = 0;
    U32(esi, 0x118) = 0;
    U32(esi, 0x120) = 0;
    U32(esi, 0x11C) = 0x3F800000u;
    U32(esi, 0x124) = 0x00100A50;
    U32(esi, 0x128) = 0;
    U32(esi, 0x12C) = 0;
    U32(esi, 0x130) = 0;
    U32(esi, 0x134) = 0x3F800000u;
    U32(ctx, 0) = esi + 0x138;
    return 0;
}
