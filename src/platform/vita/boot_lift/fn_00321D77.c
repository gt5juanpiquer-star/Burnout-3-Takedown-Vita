/* 0x00321D77 — elevado automáticamente de 137 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"

uint32_t fn_00321D77(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(7705);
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
L_321D77: ;
    /* 321D77: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321D78: mov ebp, esp */
    ebp = esp;
    /* 321D7A: mov ax, word ptr [ebp + 0xc] */
    SET_LO16(eax, U16((ebp + 0xCu), 0));
    /* 321D7E: mov ecx, 0xfa */
    ecx = 0xFAu;
    /* 321D83: cmp ax, cx */
    (void)lf_sub(&fl, LO16(eax), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 321D86: jbe 0x321d8f */
    if (CC_BE(fl)) goto L_321D8F;
    /* 321D88: mov eax, 0x80150001 */
    eax = 0x80150001u;
    /* 321D8D: jmp 0x321df5 */
    goto L_321DF5;
L_321D8F: ;
    /* 321D8F: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 321D92: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321D93: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321D94: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 321D97: mov word ptr [esi + 0xc], ax */
    U16((esi + 0xCu), 0) = (uint16_t)(LO16(eax));
    /* 321D9B: movzx eax, ax */
    eax = LO16(eax);
    /* 321D9E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321D9F: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 321DA1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 321DA3: mov dword ptr [esi + 8], edx */
    U32((esi + 0x8u), 0) = (uint32_t)(edx);
    /* 321DA6: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 321DA9: jbe 0x321dd9 */
    if (CC_BE(fl)) goto L_321DD9;
    /* 321DAB: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 321DAE: lea edx, [esi + 0x30] */
    edx = (esi + 0x30u);
L_321DB1: ;
    /* 321DB1: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 321DB3: lea ecx, [eax + 8] */
    ecx = (eax + 0x8u);
    /* 321DB6: cmp ecx, dword ptr [ebp + 0x18] */
    (void)lf_sub(&fl, ecx, U32((ebp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 321DB9: mov dword ptr [ebx], ecx */
    U32((ebx), 0) = (uint32_t)(ecx);
    /* 321DBB: ja 0x321df9 */
    if (CC_A(fl)) goto L_321DF9;
    /* 321DBD: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 321DBF: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 321DC1: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 321DC4: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 321DC7: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 321DC8: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 321DCB: cmp edi, dword ptr [ebp + 0xc] */
    (void)lf_sub(&fl, edi, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 321DCE: jb 0x321db1 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_321DB1; }
    /* 321DD0: mov ecx, 0xfa */
    ecx = 0xFAu;
    /* 321DD5: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 321DD7: jae 0x321df0 */
    if (CC_AE(fl)) goto L_321DF0;
L_321DD9: ;
    /* 321DD9: lea eax, [edi + 3] */
    eax = (edi + 0x3u);
    /* 321DDC: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 321DDF: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 321DE1: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
L_321DE3: ;
    /* 321DE3: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 321DE6: and dword ptr [eax + 4], 0 */
    U32((eax + 0x4u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 321DEA: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 321DED: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 321DEE: jne 0x321de3 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_321DE3; }
L_321DF0: ;
    /* 321DF0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_321DF2: ;
    /* 321DF2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 321DF3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 321DF4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_321DF5: ;
    /* 321DF5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 321DF6: ret 0x14 */
    goto Lret;
L_321DF9: ;
    /* 321DF9: mov eax, 0x80150001 */
    eax = 0x80150001u;
    /* 321DFE: jmp 0x321df2 */
    XB_PUNTO();
    goto L_321DF2;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
