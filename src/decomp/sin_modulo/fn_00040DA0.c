// @difftest args=s0:ptr ret=u32 calls=fn_001CF711:ecx,s0,s1,s2,s3:pop|fn_00352900:eax,edx,s0,s1,s2,s3,s4,s5,s6,s7:pop:esc8.4:esc9.4|fn_001D2C39:s0,s1:pop:ptr|fn_001D2CD9:s0,s1:pop|fn_0034FE90:s0,s1,s2,s3:pop|fn_00352630:s0,s1,s2,s3,s4,s5,s6,s7:pop:px3.4.1000000:esc4.4:esc5.4:esc6.4:esc7.4|fn_0034FE20:eax,edi,s0,s1:pop|fn_00351EF0:ecx mascara=fn_00352900.8:0,fn_00352900.9:0,fn_00352630.3:0,fn_00352630.4:0,fn_00352630.5:0,fn_00352630.6:0,fn_00352630.7:0 zonas=16 cases=500 min=60 finitos=1
/* 0x00040DA0 — crea el mapa de entorno cúbico del objeto a_s0 (EBP): configura su proyección con
 * fn_001CF711(obj, π/2, 1.0, 0.2, 10000.0), pide el tamaño de una cara 0x80×0x80 con fn_00352900, reserva
 * dos bloques con fn_001D2C39 (0x14 bytes y el tamaño) y rellena la cabecera (0x1040001, dirección, ancho, alto)
 * o los libera con fn_001D2CD9, la guarda en +0xC0 junto a fn_0034FE90(0x80,0x80,2,0x2E) en +0xC4; para cada
 * una de las 6 caras (+0xC8+4i) pide la dirección con fn_00352630/fn_0034FE20 (+ fn_00351EF0), la vuelve a
 * pedir y borra 0x2000 dwords en (dirección | 0xF0000000) (alias de escritura combinada de la RAM).
 * Devuelve 0. Convención: cdecl, un argumento en la pila (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00040DA0(uint32_t a_s0)
{
    uint32_t sp = xb_pila_sp, L = xb_local(0x44), ebp = a_s0, esi, edi, eax, edx, ebx, i, k;
    fn_001CF711(ebp, 0x3FC90FDBu, 0x3F800000u, 0x3E4CCCCDu, 0x461C4000u);
    P_U32(L, 0x38) = a_s0;
    edi = fn_00352900(0x80, 0x80, 1, 1, 6, 0, 1, 0, L + 0x38, L + 0x10);
    esi = fn_001D2C39(0x14, 0x64800000u);
    if (esi != 0) {
        eax = fn_001D2C39(edi, 0xB7800000u);
        if (eax == 0) {
            fn_001D2CD9(esi, 0x24800000u);
            esi = 0;
        } else {
            edx = P_U32(L, 0x38);
            eax &= 0x0FFFFFFFu;
            U32(esi, 4) = eax;
            eax = P_U32(L, 0x10);
            U32(esi, 0) = 0x01040001u;
            U32(esi, 0xC) = edx;
            U32(esi, 0x10) = eax;
            U32(esi, 8) = 0;
        }
    }
    U32(ebp, 0xC0) = esi;
    U32(ebp, 0xC4) = fn_0034FE90(0x80, 0x80, 2, 0x2E);
    ebx = ebp + 0xC8u;
    for (i = 0; (int32_t)i < 6; i++, ebx += 4) {
        edi = U32(ebp, 0xC0);
        fn_00352630(edi, i, 0, L + 0x18, L + 0x20, L + 0x1C, L + 0x14, L + 0x10);
        edi = fn_0034FE20(P_U32(L, 0x18), U32(ebp, 0xC0), P_U32(L, 0x14), P_U32(L, 0x10));
        U32(ebx, 0) = edi;
        fn_00351EF0(edi);
        fn_00352630(edi, 0, 0, L + 0x38, L + 0x30, L + 0x2C, L + 0x28, L + 0x24);
        edi = (P_U32(L, 0x38) | 0xF0000000u) & 0x03FFFFFFu;     /* alias de escritura combinada: 0xF0000000 + dirección física */
        P_U32(L, 0x38) = P_U32(L, 0x38) | 0xF0000000u;
        for (k = 0; k < 0x2000; k++) U32(edi, 4 * k) = 0;
    }
    xb_local_fin(sp);
    return 0;
}

