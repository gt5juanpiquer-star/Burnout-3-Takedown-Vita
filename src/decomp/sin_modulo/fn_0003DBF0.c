// @difftest args=esi:ptr,edi:u32 ret=void calls=fn_0002F430:eax,ecx|fn_0034D8D0:s0:pop:lee0.24|fn_00040870:edx,s0:pop mascara=fn_0034D8D0.0:0 finitos=1 min=200
/* 0x0003DBF0 — vuelve a fijar el estado de visualización de o (ESI): llama a fn_0002F430(o, edi); si edi
 * es 0 arma un bloque de seis palabras (+0x9B0, +0x9B8, +0x9A8, +0x3C0 − 2·(+0x9B8), 0.0f, D_003B1A4C)
 * y lo pasa a fn_0034D8D0 (D3D). Después copia de +0x3B0 → +0x58 los valores +0x68/+0x6C a +0x9A0/+0x9A4,
 * pone +0x990/+0x994 a 0, copia +0x78/+0x7C de +0x3B0 a +0x998/+0x99C y llama a fn_00040870(o + 0x500, o).
 * Convención: objeto en ESI, edi en EDI. */
/* NOMBRE: CB3GraphicsManager__OpenViewport [shipa-2:community] — `FUN_0003D9E0` (`0x001AE3A9` → `0x0003D9EC`), publishes the active pair for the */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0003DBF0(uint32_t esi, uint32_t edi)
{
    XB_COV(184);
    XB_SIN_ENT("fn_0003DBF0"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x20), a, b;

    fn_0002F430(esi, edi);
    if (edi == 0) {
        a = U32(esi, 0x9B0);
        b = U32(esi, 0x9B8);
        U32(l, 0) = a;
        U32(l, 4) = b;
        U32(l, 8) = U32(esi, 0x9A8);
        U32(l, 0xC) = U32(esi, 0x3C0) - (b + b);
        F32(l, 0x10) = 0.0f;
        F32(l, 0x14) = F32(0x003B1A4Cu, 0);
        fn_0034D8D0(l);
    }
    a = U32(esi, 0x3B0);
    U32(esi, 0x9A0) = U32(U32(a, 0x58), 0x68);
    U32(esi, 0x9A4) = U32(U32(a, 0x58), 0x6C);
    U32(esi, 0x990) = 0;
    U32(esi, 0x994) = 0;
    U32(esi, 0x998) = U32(a, 0x78);
    U32(esi, 0x99C) = U32(a, 0x7C);
    fn_00040870(esi + 0x500, esi);
    xb_local_fin(sp);
}
