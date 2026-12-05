// @difftest args=s0:ptr ret=u32 calls=fn_0003D710:eax,edi,s0,s1,s2|fn_0003D830:edi,s0,s1,s2|fn_00352900:eax,edx,s0,s1,s2,s3,s4,s5,s6,s7:pop:esc8.4:esc9.4|fn_001D2C39:s0,s1:pop:ptr|fn_001D2CD9:s0,s1:pop|fn_00352630:s0,s1,s2,s3,s4,s5,s6,s7:pop:esc3.4:esc4.4:esc5.4:esc6.4:esc7.4|fn_0034FE20:eax,edi,s0,s1:pop mascara=fn_00352900.8:0,fn_00352900.9:0,fn_00352630.3:0,fn_00352630.4:0,fn_00352630.5:0,fn_00352630.6:0,fn_00352630.7:0 zonas=16 cases=800 min=100 finitos=1
/* 0x0003DAA0 — crea las superficies y texturas del gestor gráfico (objeto a_s0): una textura 0x280×0x1E0 de
 * formato 0x12 en +0x890 (modo 2) con fn_0003D710 y tres de 0x140×0xF0 / 0xA0×0x78 (formato 0x11) en +0x8A8,
 * +0x8C0 y +0x8D8 con fn_0003D830; después, para cada uno de los cuatro formatos de la tabla 0x00387A84,
 * pide el tamaño con fn_00352900, reserva dos bloques con fn_001D2C39 (0x14 bytes y el tamaño devuelto), los
 * enlaza (cabecera 0x1040001 + dirección/ancho/alto) o libera el primero con fn_001D2CD9, rellena con
 * fn_00352630 y guarda en +0x86C+4i el objeto y en +0x87C+4i el resultado de fn_0034FE20. Pone +0x88C = 4.
 * Devuelve a_s0. Convención: cdecl, un argumento en la pila (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0003DAA0(uint32_t a_s0)
{
    uint32_t sp = xb_pila_sp, L = xb_local(0x30), ebx = a_s0, ebp, edi, esi, eax, ecx, i;
    fn_0003D710(2, ebx + 0x890u, 0x280, 0x1E0, 0x12);
    fn_0003D830(ebx + 0x8A8u, 0x140, 0xF0, 0x11);
    fn_0003D830(ebx + 0x8C0u, 0xA0, 0x78, 0x11);
    fn_0003D830(ebx + 0x8D8u, 0xA0, 0x78, 0x11);
    ebx += 0x86Cu;
    for (ebp = 0x00387A84u; (int32_t)ebp < 0x00387A94; ebp += 4, ebx += 4) {
        eax = U32(ebp, 0);
        edi = fn_00352900(eax, eax, 1, 1, 5, 0, 0, 0, L + 0x10, L + 0x14);
        esi = fn_001D2C39(0x14, 0x64800000u);
        if (esi != 0) {
            eax = fn_001D2C39(edi, 0xB7800000u);
            if (eax == 0) {
                fn_001D2CD9(esi, 0x24800000u);
                esi = 0;
            } else {
                ecx = P_U32(L, 0x14);
                eax &= 0x0FFFFFFFu;
                U32(esi, 4) = eax;
                eax = P_U32(L, 0x10);
                U32(esi, 0) = 0x01040001u;
                U32(esi, 0xC) = eax;
                U32(esi, 0x10) = ecx;
                U32(esi, 8) = 0;
            }
        }
        U32(ebx, 0) = esi;
        fn_00352630(esi, 0, 0, L + 0x20, L + 0x28, L + 0x24, L + 0x1C, L + 0x18);
        ecx = P_U32(L, 0x18);
        i = P_U32(L, 0x1C);
        eax = P_U32(L, 0x20);
        U32(ebx, 0x10) = fn_0034FE20(eax, esi, i, ecx);
    }
    U32(a_s0, 0x88C) = 4;
    xb_local_fin(sp);
    return a_s0;
}

