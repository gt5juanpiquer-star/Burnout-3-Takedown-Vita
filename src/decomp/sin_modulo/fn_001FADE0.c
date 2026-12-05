// @difftest args=s0:ptr,s1:ptr,s2:u32,s3:u32,s4:u32,s5:ptr ret=u32 mascara=fn_001F5FC0.1:0 campos=a0+0x44:idx4,a5+0x50:idx4 calls=fn_001FA8C0:s0:ptr|fn_001F5FC0:s0,s1:lee1.8|fn_001FF140:s0,s1|fn_001FA4C0:s0,s1|fn_001FACD0:eax,s0
/* 0x001FADE0 — inicializa y enlaza una estructura de contexto (ebx): asegura las referencias
 * base (esi, por defecto vía fn_001FA8C0) y de recurso (edi, por defecto vía fn_001F5FC0
 * con estructura local en pila). Si esi+0x44 está presente y ebx+0x50 está vacío, crea el recurso
 * con fn_001FF140(..., 0x30806) y marca el flag 0x8 en +0x54. Asocia esi en +0xC y edi en +0x58,
 * procesa +0x2C con fn_001FA4C0 y si retorna 0 reinicia +0x10 con fn_001FACD0. Si el flag a4
 * está activo y el byte en +0x39 es 1, activa el flag 0x2 en +0x54. Devuelve ebx.
 * Convención: cdecl, 6 argumentos en pila, retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001FADE0(uint32_t esi, uint32_t edi, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t ebx)
{
    (void)a2;
    (void)a3;
    if (!esi) {
        esi = fn_001FA8C0(0x0036EFA4);
    }
    if (!edi) {
        uint32_t sp = xb_pila_sp;
        uint32_t l = xb_local(16);
        U32(l, 0) = edi;
        U32(l, 4) = U32(esi, 0x40);
        fn_001F5FC0(0x001F5FA0, l);
        edi = U32(l, 0);
        xb_local_fin(sp);
    }
    if (U32(esi, 0x44) && !U32(ebx, 0x50)) {
        U32(ebx, 0x50) = fn_001FF140(U32(esi, 0x44), 0x30806);
        U32(ebx, 0x54) |= 8;
    }
    U32(ebx, 0x0C) = esi;
    U32(ebx, 0x58) = edi;
    if (fn_001FA4C0(esi, ebx + 0x2C) == 0) {
        AJ_fn_001FACD0(ebx + 0x10, 0);
    }
    if (a4 && U8(ebx, 0x39) == 1) {
        U32(ebx, 0x54) |= 2;
    }
    return ebx;
}
