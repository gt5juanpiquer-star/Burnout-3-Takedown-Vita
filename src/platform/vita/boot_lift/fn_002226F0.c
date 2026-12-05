/* 0x002226F0 — elevado automáticamente de 70 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002226F0(uint32_t ecx)
{
    XB_COV(5969);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_2226F0: ;
    /* 2226F0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2226F1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2226F2: mov ebp, dword ptr [ecx + 4] */
    ebp = U32((ecx + 0x4u), 0);
    /* 2226F5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2226F6: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2226F8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2226FA: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2226FC: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2226FE: jbe 0x222732 */
    if (CC_BE(fl)) goto L_222732;
    /* 222700: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 222701: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 222702: movzx edi, byte ptr [ecx + 8] */
    edi = U8((ecx + 0x8u), 0);
    /* 222706: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* 22270A: lea edi, [ecx + 0x37] */
    edi = (ecx + 0x37u);
    /* 22270D: lea ecx, [ecx] */
    ecx = (ecx);
L_222710: ;
    /* 222710: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 222714: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 222716: mov bl, byte ptr [edi] */
    SET_LO8(ebx, U8((edi), 0));
    /* 222718: sub ecx, ebx */
    ecx = lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 22271A: and ecx, 0xff */
    ecx = lf_logic(&fl, ecx & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 222720: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 222722: cmovb eax, edx */
    if (CC_B(fl)) { eax = edx; }
    /* 222725: cmovb esi, ecx */
    if (CC_B(fl)) { esi = ecx; }
    /* 222728: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 222729: add edi, 0x20 */
    edi = lf_add(&fl, edi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 22272C: cmp edx, ebp */
    (void)lf_sub(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 22272E: jb 0x222710 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_222710; }
    /* 222730: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 222731: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_222732: ;
    /* 222732: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 222733: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 222734: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 222735: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
