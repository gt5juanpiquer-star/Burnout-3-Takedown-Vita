/* 0x00244FC0 — elevado automáticamente de 65 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00244FC0(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(6393);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 40;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
L_244FC0: ;
    /* 244FC0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 244FC2: je 0x244fd8 */
    if (CC_E(fl)) goto L_244FD8;
    /* 244FC4: cmp eax, 0x1000 */
    (void)lf_sub(&fl, eax, 0x1000u, 0xFFFFFFFFu, 0x80000000u);
    /* 244FC9: jae 0x244fd9 */
    if (CC_AE(fl)) goto L_244FD9;
    /* 244FCB: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 244FCD: add eax, esp */
    eax = lf_add(&fl, eax, esp, 0xFFFFFFFFu, 0x80000000u);
    /* 244FCF: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 244FD2: test dword ptr [eax], eax */
    (void)lf_logic(&fl, U32((eax), 0) & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 244FD4: xchg esp, eax */
    { uint32_t lf_a = esp, lf_b = eax; esp = lf_b; eax = lf_a; }
    /* 244FD5: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 244FD7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_244FD8: ;
    /* 244FD8: ret  */
    goto Lret;
L_244FD9: ;
    /* 244FD9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 244FDA: lea ecx, [esp + 8] */
    ecx = (esp + 0x8u);
L_244FDE: ;
    /* 244FDE: sub ecx, 0x1000 */
    ecx = lf_sub(&fl, ecx, 0x1000u, 0xFFFFFFFFu, 0x80000000u);
    /* 244FE4: sub eax, 0x1000 */
    eax = lf_sub(&fl, eax, 0x1000u, 0xFFFFFFFFu, 0x80000000u);
    /* 244FE9: test dword ptr [ecx], eax */
    (void)lf_logic(&fl, U32((ecx), 0) & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 244FEB: cmp eax, 0x1000 */
    (void)lf_sub(&fl, eax, 0x1000u, 0xFFFFFFFFu, 0x80000000u);
    /* 244FF0: jae 0x244fde */
    if (CC_AE(fl)) { XB_PUNTO(); goto L_244FDE; }
    /* 244FF2: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 244FF4: mov eax, esp */
    eax = esp;
    /* 244FF6: test dword ptr [ecx], eax */
    (void)lf_logic(&fl, U32((ecx), 0) & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 244FF8: mov esp, ecx */
    esp = ecx;
    /* 244FFA: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 244FFC: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 244FFF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 245000: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
