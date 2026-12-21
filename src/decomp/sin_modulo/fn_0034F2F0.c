// @difftest args=eax:ptr,s0:u32 ret=u32 globales=D_0035FEE8:ptr,D_00360D9C:idx4 campos=a0+11:idx16 calls=fn_0034F1E0:eax,ecx|fn_00351C80:s0,s1:pop:ptr
/* 0x0034F2F0 — emite en el buffer de órdenes D3D un bloque con la cabecera (0x00041E9C, s0) seguido de n palabras copiadas de [objeto+0x114] (n = [objeto+0xC], objeto = EAX - 1); antes llama a fn_0034F1E0(objeto, s0) si el bit 4 de [ctx+8] está apagado, y pide espacio con fn_00351C80 si no cabe (n*4+8 bytes más 0x200 de margen). Devuelve el inicio del bloque. Registro: EAX = objeto + 1; s0 en la pila (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include "platform/vita/d3d_propio.h"

uint32_t fn_0034F2F0(uint32_t eax, uint32_t a)
{
    uint32_t esi = U32(0x0035FEE8, 0);
    uint32_t edi = eax - 1;
    uint32_t ebx, ecx, edx, i;
    if (!(U8(esi, 8) & 0x10))
        fn_0034F1E0(edi, a);
    ebx = U32(edi, 0xC);
    eax = U32(esi, 0);
    edx = U32(esi, 4) + 0x200;
    ecx = eax + ebx * 4 + 8;
    if (!(ecx < edx)) {
        uint32_t lim = U32(0x00360D9C, 0);
        uint32_t m1 = lim >> 1, m2 = lim;
        ecx = ebx * 4 + 0x20C;
        if (ecx > m1) m1 = ecx;
        if (ecx > m2) m2 = ecx;
        eax = fn_00351C80(m1, m2);
    }
    U32(eax, 0) = 0x00041E9C;
    U32(eax, 4) = a;
    for (i = 0; i < ebx; i++)
        U32(eax + 8 + i * 4, 0) = U32(edi + 0x114 + i * 4, 0);
    d3d_rec_vp_ranura(a); d3d_rec_vp_bloque(edi + 0x114, ebx);      /* estado propio: memoria de programa */
    U32(esi, 0) = eax + ebx * 4 + 8;
    return eax;
}
