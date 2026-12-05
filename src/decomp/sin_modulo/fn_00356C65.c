// VERIFICADA A MANO (espera sobre registros de la GPU; el banco no los cubre)
/* 0x00356C65 — configura el canal de la GPU número EBX: ESI = [a0]; obtiene un valor con fn_00356D22(a0, &out); calcula dos direcciones de registro P1=ESI+(EBX+0x10024)·16 y P2=ESI+(EBX+0x40090)·16 y repite {fn_0035A7B8(a0); [P1]=0; [P2]=0; [ESI+0x400750]=((EBX·4+0x10)&0x1FFC)|0xEA0000; [ESI+0x400754]=0} mientras [P1]≠[P2]; después limpia [ESI+EBX·4+0x100300] y [..+0x400980], programa [+0x400750]=((EBX·4+0x90)&0x1FFC)|0xEA0000, [+0x400754]=0, si a1≠0 limpia [+0x100324] y [+0x4009A0], guarda out en [+0x3220]. Devuelve 1. Registro oculto: EBX; stdcall 2 args (ret 8). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00356C65(uint32_t ebx, uint32_t a0, uint32_t a1)
{
    uint32_t sp = xb_pila_sp;
    uint32_t l = xb_local(4);
    uint32_t esi = U32(a0, 0);
    uint32_t p1, p2, edi, ecx;
    fn_00356D22(a0, l);
    p1 = ((ebx + 0x10024u) << 4) + esi;
    edi = ((ebx * 4 + 0x10) & 0x1FFC) | 0x00EA0000u;
    p2 = ((ebx + 0x40090u) << 4) + esi;
    do {
        fn_0035A7B8(a0);
        U32(p1, 0) = 0;
        U32(p2, 0) = 0;
        U32(esi, 0x400750) = edi;
        U32(esi, 0x400754) = 0;
    } while (U32(p1, 0) != U32(p2, 0));
    ecx = ((ebx * 4 + 0x90) & 0x1FFC) | 0x00EA0000u;
    U32(esi + ebx * 4, 0x100300) = 0;
    U32(esi + ebx * 4, 0x400980) = 0;
    U32(esi, 0x400750) = ecx;
    U32(esi, 0x400754) = 0;
    if (a1) {
        U32(esi, 0x100324) = 0;
        U32(esi, 0x4009A0) = 0;
    }
    U32(esi, 0x3220) = U32(l, 0);
    xb_local_fin(sp);
    return 1;
}
