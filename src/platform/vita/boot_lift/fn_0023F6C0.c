/* 0x0023F6C0 — elevado automáticamente de 311 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0023F6C0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(6277);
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
    esp = lf_base + 112 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_23F6C0: ;
    /* 23F6C0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23F6C1: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 23F6C5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23F6C6: mov ebx, dword ptr [esp + 0x20] */
    ebx = P_U32((esp + 0x20u), 0);
    /* 23F6CA: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23F6CB: mov ebp, dword ptr [esp + 0x18] */
    ebp = P_U32((esp + 0x18u), 0);
    /* 23F6CF: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23F6D0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23F6D1: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 23F6D5: dec ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_dec(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23F6D6: cmp ebp, ebx */
    (void)lf_sub(&fl, ebp, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 23F6D8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23F6D9: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 23F6DD: mov dword ptr [esp + 0x20], ebp */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ebp);
    /* 23F6E1: jl 0x23f7a5 */
    if (CC_L(fl)) goto L_23F7A5;
    /* 23F6E7: lea ecx, [esi + ebp*4] */
    ecx = (esi + ebp * 4);
    /* 23F6EA: sub ebp, ebx */
    ebp = lf_sub(&fl, ebp, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 23F6EC: mov ebx, dword ptr [esp + 0x20] */
    ebx = P_U32((esp + 0x20u), 0);
    /* 23F6F0: mov edx, edi */
    edx = edi;
    /* 23F6F2: sub edx, esi */
    edx = lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 23F6F4: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23F6F5: sub ebx, ebp */
    ebx = lf_sub(&fl, ebx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 23F6F7: mov dword ptr [esp + 0x2c], ebp */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ebp);
    /* 23F6FB: mov dword ptr [esp + 0x20], ebx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ebx);
    /* 23F6FF: nop  */
L_23F700: ;
    /* 23F700: mov ebx, dword ptr [esp + 0x28] */
    ebx = P_U32((esp + 0x28u), 0);
    /* 23F704: cmp ebx, 4 */
    (void)lf_sub(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F707: mov dword ptr [esp + 0x24], 0 */
    P_U32((esp + 0x24u), 0) = (uint32_t)(0x0u);
    /* 23F70F: jl 0x23f75c */
    if (CC_L(fl)) goto L_23F75C;
    /* 23F711: add ebx, -4 */
    ebx = lf_add(&fl, ebx, 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 23F714: shr ebx, 2 */
    ebx = lf_shr(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F717: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23F718: lea ebp, [ebx*4] */
    ebp = (ebx * 4);
    /* 23F71F: mov dword ptr [esp + 0x24], ebp */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ebp);
L_23F723: ;
    /* 23F723: mov ebp, dword ptr [ecx + edx] */
    ebp = U32((ecx + edx), 0);
    /* 23F726: mov dword ptr [edi + eax*4], ebp */
    U32((edi + eax * 4), 0) = (uint32_t)(ebp);
    /* 23F729: mov ebp, dword ptr [ecx] */
    ebp = U32((ecx), 0);
    /* 23F72B: mov dword ptr [esi + eax*4], ebp */
    U32((esi + eax * 4), 0) = (uint32_t)(ebp);
    /* 23F72E: mov ebp, dword ptr [ecx + edx] */
    ebp = U32((ecx + edx), 0);
    /* 23F731: mov dword ptr [edi + eax*4 - 4], ebp */
    U32((edi + eax * 4 + 0xFFFFFFFCu), 0) = (uint32_t)(ebp);
    /* 23F735: mov ebp, dword ptr [ecx] */
    ebp = U32((ecx), 0);
    /* 23F737: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23F738: mov dword ptr [esi + eax*4], ebp */
    U32((esi + eax * 4), 0) = (uint32_t)(ebp);
    /* 23F73B: mov ebp, dword ptr [ecx + edx] */
    ebp = U32((ecx + edx), 0);
    /* 23F73E: mov dword ptr [edi + eax*4 - 4], ebp */
    U32((edi + eax * 4 + 0xFFFFFFFCu), 0) = (uint32_t)(ebp);
    /* 23F742: mov ebp, dword ptr [ecx] */
    ebp = U32((ecx), 0);
    /* 23F744: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23F745: mov dword ptr [esi + eax*4], ebp */
    U32((esi + eax * 4), 0) = (uint32_t)(ebp);
    /* 23F748: mov ebp, dword ptr [ecx + edx] */
    ebp = U32((ecx + edx), 0);
    /* 23F74B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23F74C: mov dword ptr [edi + eax*4], ebp */
    U32((edi + eax * 4), 0) = (uint32_t)(ebp);
    /* 23F74F: mov ebp, dword ptr [ecx] */
    ebp = U32((ecx), 0);
    /* 23F751: mov dword ptr [esi + eax*4], ebp */
    U32((esi + eax * 4), 0) = (uint32_t)(ebp);
    /* 23F754: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23F755: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23F756: jne 0x23f723 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_23F723; }
    /* 23F758: mov ebx, dword ptr [esp + 0x28] */
    ebx = P_U32((esp + 0x28u), 0);
L_23F75C: ;
    /* 23F75C: cmp dword ptr [esp + 0x24], ebx */
    (void)lf_sub(&fl, P_U32((esp + 0x24u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 23F760: jge 0x23f78f */
    if (CC_GE(fl)) goto L_23F78F;
    /* 23F762: lea ebp, [esi + eax*4] */
    ebp = (esi + eax * 4);
    /* 23F765: mov dword ptr [esp + 0x10], ebp */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebp);
    /* 23F769: sub ebx, dword ptr [esp + 0x24] */
    ebx = lf_sub(&fl, ebx, P_U32((esp + 0x24u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 23F76D: mov dword ptr [esp + 0x24], ebx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ebx);
    /* 23F771: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 23F773: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
L_23F777: ;
    /* 23F777: mov ebp, dword ptr [ecx + edx] */
    ebp = U32((ecx + edx), 0);
    /* 23F77A: mov dword ptr [edx + ebx], ebp */
    U32((edx + ebx), 0) = (uint32_t)(ebp);
    /* 23F77D: mov ebp, dword ptr [ecx] */
    ebp = U32((ecx), 0);
    /* 23F77F: mov dword ptr [ebx], ebp */
    U32((ebx), 0) = (uint32_t)(ebp);
    /* 23F781: mov ebp, dword ptr [esp + 0x24] */
    ebp = P_U32((esp + 0x24u), 0);
    /* 23F785: sub ebx, 4 */
    ebx = lf_sub(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F788: dec ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_dec(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23F789: mov dword ptr [esp + 0x24], ebp */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ebp);
    /* 23F78D: jne 0x23f777 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_23F777; }
L_23F78F: ;
    /* 23F78F: mov ebx, dword ptr [esp + 0x2c] */
    ebx = P_U32((esp + 0x2Cu), 0);
    /* 23F793: sub ecx, 4 */
    ecx = lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F796: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23F797: mov dword ptr [esp + 0x2c], ebx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ebx);
    /* 23F79B: jne 0x23f700 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_23F700; }
    /* 23F7A1: mov ebp, dword ptr [esp + 0x20] */
    ebp = P_U32((esp + 0x20u), 0);
L_23F7A5: ;
    /* 23F7A5: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 23F7A7: jl 0x23f7f1 */
    if (CC_L(fl)) goto L_23F7F1;
    /* 23F7A9: lea ecx, [esi + ebp*4] */
    ecx = (esi + ebp * 4);
    /* 23F7AC: mov ebx, edi */
    ebx = edi;
    /* 23F7AE: sub ebx, esi */
    ebx = lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 23F7B0: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 23F7B4: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_23F7B5: ;
    /* 23F7B5: mov edx, dword ptr [ecx + ebx] */
    edx = U32((ecx + ebx), 0);
    /* 23F7B8: mov dword ptr [edi + eax*4], edx */
    U32((edi + eax * 4), 0) = (uint32_t)(edx);
    /* 23F7BB: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 23F7BD: mov dword ptr [esi + eax*4], edx */
    U32((esi + eax * 4), 0) = (uint32_t)(edx);
    /* 23F7C0: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 23F7C4: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23F7C5: cmp edx, 1 */
    (void)lf_sub(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F7C8: jle 0x23f7e7 */
    if (CC_LE(fl)) goto L_23F7E7;
    /* 23F7CA: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23F7CB: lea ecx, [esi + eax*4] */
    ecx = (esi + eax * 4);
    /* 23F7CE: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
L_23F7D0: ;
    /* 23F7D0: mov dword ptr [ecx + ebx], 0 */
    U32((ecx + ebx), 0) = (uint32_t)(0x0u);
    /* 23F7D7: mov dword ptr [ecx], 0 */
    U32((ecx), 0) = (uint32_t)(0x0u);
    /* 23F7DD: sub ecx, 4 */
    ecx = lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F7E0: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23F7E1: jne 0x23f7d0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_23F7D0; }
    /* 23F7E3: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
L_23F7E7: ;
    /* 23F7E7: sub ecx, 4 */
    ecx = lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F7EA: dec ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_dec(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23F7EB: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 23F7EF: jne 0x23f7b5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_23F7B5; }
L_23F7F1: ;
    /* 23F7F1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 23F7F2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 23F7F3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 23F7F4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 23F7F5: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 23F7F6: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
