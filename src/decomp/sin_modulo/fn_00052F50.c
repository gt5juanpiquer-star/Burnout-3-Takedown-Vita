// @difftest args=edi:ptr ret=void calls=fn_0005A590:esi,eax,ecx,s0:pop|fn_00056FB0:esi,eax,ecx,edx,s0:pop|fn_00059A50:ebx,s0,eax,ecx:pop|fn_000540D0:ebx,eax,ecx,s0,s1,s2,s3:pop|fn_0004C1D0:ebx,eax,ecx,s0,s1,s2,s3:pop|fn_00051850:edx,eax,ecx,s0,s1:pop|fn_00059F20:esi,edx,eax,ecx,s0:pop|fn_00017430:ecx|fn_0005A5F0:esi,edx,eax,ecx,s0:pop|fn_00051E70:esi,edx,eax,ecx,s0,s1:pop
/* 0x00052F50 — inicializa diversos elementos y efectos de la interfaz de usuario
 * dependiendo de su estado (U32(o, 0x174)). Convención: objeto en EDI, sin retorno. */
/* NOMBRE: (sin nombre) — inicializa diversos elementos y efectos de la interfaz de usuario * dependiendo de su estado (U32(o, 0x174)). Convención: objeto en EDI, sin retorno. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00052F50(uint32_t o)
{
    XB_COV(223);
    XB_SIN_ENT("fn_00052F50"); /* SINENT */
    switch (U32(o, 0x174)) {
    case 3:
        fn_0005A590(0x003FE830, 1, 5, 0);
        // fallthrough
    case 1:
        fn_00056FB0(0x003FDFD0, 1, 0, 0xEF, 0);
        fn_00059A50(0x003FE118, 0, 1, 5);
        fn_000540D0(0x003FD870, 1, 1, 0, 0, 0, 0);
        fn_0004C1D0(0x003FD920, 1, 3, 0, 1, 0, 0x003FF698);
        if (U8(0x0073A548, 0) == 0) {
            fn_00051850(0, 1, 7, 0x003FD8C8, 0);
        }
        break;
    case 2:
        fn_00056FB0(0x003FDFD0, 1, 0, 0x1E, 0);
        fn_0004C1D0(0x003FD920, 1, 3, 0, 0, 1, 0x003FF698);
        fn_00059A50(0x003FE118, 0, 1, 5);
        fn_000540D0(0x003FD870, 1, 1, 0, 0, 0, 1);
        if (U8(0x0073A548, 0) == 0) {
            fn_00051850(0, 1, 7, 0x003FD8C8, 1);
        }
        fn_00056FB0(0x003FF120, 1, 0, 0x1E, 1);
        fn_0004C1D0(0x003FEA70, 1, 3, 1, 0, 1, 0x003FF698);
        fn_00059A50(0x003FF268, 1, 1, 5);
        fn_000540D0(0x003FE9C0, 1, 1, 1, 0, 0, 1);
        if (U8(0x0073A548, 0) == 0) {
            fn_00051850(1, 1, 7, 0x003FEA18, 1);
        }
        break;
    case 4:
    case 5:
        fn_0004C1D0(0x003FD920, 1, 3, 0, 1, 0, 0x003FF698);
        fn_00059A50(0x003FE118, 0, 1, 5);
        fn_00051E70(0x003FE168, 0, 1, 1, 1, fn_00017430(0x004A7560));
        fn_00056FB0(0x003FDFD0, 1, 0, 0xEF, 0);
        if (U32(o, 0x174) == 4) {
            fn_00051850(0, 1, 7, 0x003FD8C8, 0);
        }
        break;
    case 6:
        fn_00056FB0(0x003FDFD0, 1, 0, 0xEF, 0);
        fn_00059A50(0x003FE118, 0, 1, 5);
        fn_000540D0(0x003FD870, 1, 1, 0, 1, 0, 0);
        fn_00051850(0, 1, 7, 0x003FD8C8, 0);
        fn_0004C1D0(0x003FD920, 1, 3, 0, 1, 0, 0x003FF698);
        break;
    case 7:
        fn_00056FB0(0x003FDFD0, 1, 0, 1, 0);
        fn_00059A50(0x003FE118, 0, 1, 5);
        fn_00059F20(0x003FE240, 0, 1, 1, 0);
        fn_0004C1D0(0x003FD920, 1, 3, 0, 1, 0, 0x003FF698);
        if (fn_00017430(0x004A7560)) {
            fn_0005A5F0(0x003FE378, 0, 1, 7, 0);
        }
        break;
    case 8:
        fn_00056FB0(0x003FDFD0, 1, 0, 0x10, 0);
        fn_0004C1D0(0x003FD920, 1, 3, 0, 0, 1, 0x003FF698);
        fn_00059A50(0x003FE118, 0, 1, 5);
        fn_00059F20(0x003FE240, 0, 1, 1, 0);
        fn_00056FB0(0x003FF120, 1, 0, 0x10, 1);
        fn_0004C1D0(0x003FEA70, 1, 3, 1, 0, 1, 0x003FF698);
        fn_00059A50(0x003FF268, 1, 1, 5);
        fn_00059F20(0x003FF2B8, 1, 1, 1, 0);
        break;
    case 9:
        fn_00056FB0(0x003FDFD0, 1, 0, 0, 0);
        U8(0x003FE620, 0) = 0;
        U32(0x003FE624, 0) = 1;
        U32(0x003FE628, 0) = 1;
        fn_0004C1D0(0x003FD920, 1, 3, 0, 1, 0, 0x003FF698);
        fn_00059A50(0x003FE118, 0, 1, 5);
        fn_0005A590(0x003FE830, 1, 5, 0);
        break;
    case 11:
    case 13:
    case 15:
        fn_0005A590(0x003FE830, 1, 5, 0);
        // fallthrough
    case 10:
    case 12:
        fn_0004C1D0(0x003FD920, 1, 3, 0, 0, 0, 0x003FF698);
        fn_00059A50(0x003FE118, 0, 1, 5);
        break;
    case 14:
        fn_0004C1D0(0x003FD920, 1, 3, 0, 0, 1, 0x003FF698);
        fn_00059A50(0x003FE118, 0, 1, 5);
        fn_0004C1D0(0x003FEA70, 1, 3, 1, 0, 1, 0x003FF698);
        fn_00059A50(0x003FF268, 1, 1, 5);
        break;
    }
}
