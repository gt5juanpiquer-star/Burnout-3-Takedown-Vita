/* 0x00349425 — elevado automáticamente de 89 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00349425(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(8361);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 112 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_349425: ;
    /* 349425: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349426: mov ebp, esp */
    ebp = esp;
    /* 349428: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 34942B: lea ecx, [eax + 0xc4] */
    ecx = (eax + 0xC4u);
    /* 349431: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 349433: mov eax, dword ptr [eax + 0xc8] */
    eax = U32((eax + 0xC8u), 0);
    /* 349439: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34943A: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 34943D: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34943F: sub esi, edx */
    esi = lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 349441: jns 0x349447 */
    if (CC_NS(fl)) goto L_349447;
    /* 349443: mov ecx, edx */
    ecx = edx;
    /* 349445: jmp 0x34944a */
    goto L_34944A;
L_349447: ;
    /* 349447: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
L_34944A: ;
    /* 34944A: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 34944D: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 34944F: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 349452: mov esi, ecx */
    esi = ecx;
    /* 349454: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 349456: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 349458: jg 0x34945c */
    if (CC_G(fl)) goto L_34945C;
    /* 34945A: mov eax, ecx */
    eax = ecx;
L_34945C: ;
    /* 34945C: mov esi, dword ptr [ebp + 0x18] */
    esi = U32((ebp + 0x18u), 0);
    /* 34945F: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 349461: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* 349463: mov esi, edx */
    esi = edx;
    /* 349465: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 349467: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 349468: js 0x349477 */
    if (CC_S(fl)) goto L_349477;
    /* 34946A: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34946C: jne 0x349473 */
    if (CC_NE(fl)) goto L_349473;
    /* 34946E: cmp dword ptr [ebp + 0xc], ecx */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 349471: je 0x349477 */
    if (CC_E(fl)) goto L_349477;
L_349473: ;
    /* 349473: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 349475: jmp 0x34947a */
    goto L_34947A;
L_349477: ;
    /* 349477: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 349479: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_34947A: ;
    /* 34947A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 34947B: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
