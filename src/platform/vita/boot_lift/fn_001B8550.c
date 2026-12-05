/* 0x001B8550 — elevado automáticamente de 177 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001B8550(uint32_t ecx)
{
    XB_COV(3877);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_1B8550: ;
    /* 1B8550: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B8551: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B8552: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B8553: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8555: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B8556: mov dword ptr [ecx + 0x320], ebp */
    U32((ecx + 0x320u), 0) = (uint32_t)(ebp);
    /* 1B855C: mov edx, 2 */
    edx = 0x2u;
    /* 1B8561: lea eax, [ecx + 0xa8] */
    eax = (ecx + 0xA8u);
    /* 1B8567: or edi, 0xffffffff */
    edi = lf_logic(&fl, edi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B856A: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 1B856C: lea esp, [esp] */
    esp = (esp);
L_1B8570: ;
    /* 1B8570: lea esi, [edx - 2] */
    esi = (edx + 0xFFFFFFFEu);
    /* 1B8573: imul esi, dword ptr [ecx + 0x84] */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)U32((ecx + 0x84u), 0); uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1B857A: add esi, dword ptr [ecx + 0x98] */
    esi = lf_add(&fl, esi, U32((ecx + 0x98u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1B8580: mov dword ptr [eax - 8], edi */
    U32((eax + 0xFFFFFFF8u), 0) = (uint32_t)(edi);
    /* 1B8583: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 1B8586: mov dword ptr [eax - 4], ebp */
    U32((eax + 0xFFFFFFFCu), 0) = (uint32_t)(ebp);
    /* 1B8589: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 1B858B: mov byte ptr [eax + 8], bl */
    U8((eax + 0x8u), 0) = (uint8_t)(LO8(ebx));
    /* 1B858E: lea esi, [edx - 1] */
    esi = (edx + 0xFFFFFFFFu);
    /* 1B8591: imul esi, dword ptr [ecx + 0x84] */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)U32((ecx + 0x84u), 0); uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1B8598: add esi, dword ptr [ecx + 0x98] */
    esi = lf_add(&fl, esi, U32((ecx + 0x98u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1B859E: mov dword ptr [eax + 0xc], edi */
    U32((eax + 0xCu), 0) = (uint32_t)(edi);
    /* 1B85A1: mov dword ptr [eax + 0x18], esi */
    U32((eax + 0x18u), 0) = (uint32_t)(esi);
    /* 1B85A4: mov dword ptr [eax + 0x10], ebp */
    U32((eax + 0x10u), 0) = (uint32_t)(ebp);
    /* 1B85A7: mov dword ptr [eax + 0x14], edi */
    U32((eax + 0x14u), 0) = (uint32_t)(edi);
    /* 1B85AA: mov byte ptr [eax + 0x1c], bl */
    U8((eax + 0x1Cu), 0) = (uint8_t)(LO8(ebx));
    /* 1B85AD: mov esi, dword ptr [ecx + 0x84] */
    esi = U32((ecx + 0x84u), 0);
    /* 1B85B3: imul esi, edx */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)edx; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1B85B6: add esi, dword ptr [ecx + 0x98] */
    esi = lf_add(&fl, esi, U32((ecx + 0x98u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1B85BC: mov dword ptr [eax + 0x20], edi */
    U32((eax + 0x20u), 0) = (uint32_t)(edi);
    /* 1B85BF: mov dword ptr [eax + 0x2c], esi */
    U32((eax + 0x2Cu), 0) = (uint32_t)(esi);
    /* 1B85C2: mov dword ptr [eax + 0x24], ebp */
    U32((eax + 0x24u), 0) = (uint32_t)(ebp);
    /* 1B85C5: mov dword ptr [eax + 0x28], edi */
    U32((eax + 0x28u), 0) = (uint32_t)(edi);
    /* 1B85C8: mov byte ptr [eax + 0x30], bl */
    U8((eax + 0x30u), 0) = (uint8_t)(LO8(ebx));
    /* 1B85CB: lea esi, [edx + 1] */
    esi = (edx + 0x1u);
    /* 1B85CE: imul esi, dword ptr [ecx + 0x84] */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)U32((ecx + 0x84u), 0); uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1B85D5: add esi, dword ptr [ecx + 0x98] */
    esi = lf_add(&fl, esi, U32((ecx + 0x98u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1B85DB: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B85DE: mov dword ptr [eax + 0x40], esi */
    U32((eax + 0x40u), 0) = (uint32_t)(esi);
    /* 1B85E1: mov dword ptr [eax + 0x34], edi */
    U32((eax + 0x34u), 0) = (uint32_t)(edi);
    /* 1B85E4: mov dword ptr [eax + 0x38], ebp */
    U32((eax + 0x38u), 0) = (uint32_t)(ebp);
    /* 1B85E7: mov dword ptr [eax + 0x3c], edi */
    U32((eax + 0x3Cu), 0) = (uint32_t)(edi);
    /* 1B85EA: mov byte ptr [eax + 0x44], bl */
    U8((eax + 0x44u), 0) = (uint8_t)(LO8(ebx));
    /* 1B85ED: lea esi, [edx - 2] */
    esi = (edx + 0xFFFFFFFEu);
    /* 1B85F0: add eax, 0x50 */
    eax = lf_add(&fl, eax, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B85F3: cmp esi, 0x20 */
    (void)lf_sub(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B85F6: jl 0x1b8570 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1B8570; }
    /* 1B85FC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B85FD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B85FE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1B85FF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B8600: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
