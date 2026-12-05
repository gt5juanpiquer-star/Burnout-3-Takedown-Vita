/* 0x00356D88 — elevado automáticamente de 206 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00356D88(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(8603);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_356D88: ;
    /* 356D88: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 356D89: mov ebp, esp */
    ebp = esp;
    /* 356D8B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 356D8C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 356D8D: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 356D8F: cmp dword ptr [ebp + 0x10], esi */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 356D92: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 356D93: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 356D95: je 0x356da8 */
    if (CC_E(fl)) goto L_356DA8;
    /* 356D97: cmp dword ptr [eax + 0x844], esi */
    (void)lf_sub(&fl, U32((eax + 0x844u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 356D9D: jne 0x356da0 */
    if (CC_NE(fl)) goto L_356DA0;
    /* 356D9F: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_356DA0: ;
    /* 356DA0: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 356DA3: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 356DA6: jmp 0x356dcd */
    goto L_356DCD;
L_356DA8: ;
    /* 356DA8: lea ecx, [eax + 0x844] */
    ecx = (eax + 0x844u);
    /* 356DAE: cmp dword ptr [ecx], esi */
    (void)lf_sub(&fl, U32((ecx), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 356DB0: je 0x356db5 */
    if (CC_E(fl)) goto L_356DB5;
    /* 356DB2: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 356DB4: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_356DB5: ;
    /* 356DB5: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* 356DB7: lea edx, [edi + 0x9410] */
    edx = (edi + 0x9410u);
    /* 356DBD: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 356DBF: mov ecx, dword ptr [edi + 0x9400] */
    ecx = U32((edi + 0x9400u), 0);
    /* 356DC5: add ecx, dword ptr [ebp + 8] */
    ecx = lf_add(&fl, ecx, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 356DC8: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* 356DCA: adc edx, dword ptr [ebp + 0xc] */
    edx = lf_adc(&fl, edx, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
L_356DCD: ;
    /* 356DCD: mov dword ptr [eax + esi*8 + 0x830], ecx */
    U32((eax + esi * 8 + 0x830u), 0) = (uint32_t)(ecx);
    /* 356DD4: mov dword ptr [eax + esi*8 + 0x834], edx */
    U32((eax + esi * 8 + 0x834u), 0) = (uint32_t)(edx);
    /* 356DDB: mov ebx, dword ptr [eax + 0x834] */
    ebx = U32((eax + 0x834u), 0);
    /* 356DE1: mov esi, dword ptr [eax + 0x83c] */
    esi = U32((eax + 0x83Cu), 0);
    /* 356DE7: cmp ebx, esi */
    (void)lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 356DE9: mov edx, dword ptr [eax + 0x830] */
    edx = U32((eax + 0x830u), 0);
    /* 356DEF: mov ecx, dword ptr [eax + 0x838] */
    ecx = U32((eax + 0x838u), 0);
    /* 356DF5: jb 0x356e01 */
    if (CC_B(fl)) goto L_356E01;
    /* 356DF7: ja 0x356dfd */
    if (CC_A(fl)) goto L_356DFD;
    /* 356DF9: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 356DFB: jb 0x356e01 */
    if (CC_B(fl)) goto L_356E01;
L_356DFD: ;
    /* 356DFD: or ecx, esi */
    ecx = lf_logic(&fl, ecx | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 356DFF: jne 0x356e11 */
    if (CC_NE(fl)) goto L_356E11;
L_356E01: ;
    /* 356E01: or edx, ebx */
    edx = lf_logic(&fl, edx | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 356E03: je 0x356e11 */
    if (CC_E(fl)) goto L_356E11;
    /* 356E05: and dword ptr [eax + 0x840], 0 */
    U32((eax + 0x840u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x840u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 356E0C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 356E0E: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 356E0F: jmp 0x356e1a */
    goto L_356E1A;
L_356E11: ;
    /* 356E11: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 356E13: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 356E14: mov dword ptr [eax + 0x840], edx */
    U32((eax + 0x840u), 0) = (uint32_t)(edx);
L_356E1A: ;
    /* 356E1A: mov esi, dword ptr [eax + 0x840] */
    esi = U32((eax + 0x840u), 0);
    /* 356E20: mov ecx, dword ptr [eax + esi*8 + 0x830] */
    ecx = U32((eax + esi * 8 + 0x830u), 0);
    /* 356E27: mov esi, dword ptr [eax + esi*8 + 0x834] */
    esi = U32((eax + esi * 8 + 0x834u), 0);
    /* 356E2E: mov ebx, ecx */
    ebx = ecx;
    /* 356E30: or ebx, esi */
    ebx = lf_logic(&fl, ebx | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 356E32: je 0x356e4f */
    if (CC_E(fl)) goto L_356E4F;
    /* 356E34: mov dword ptr [edi + 0x9420], ecx */
    U32((edi + 0x9420u), 0) = (uint32_t)(ecx);
    /* 356E3A: lea ecx, [eax + 0x818] */
    ecx = (eax + 0x818u);
    /* 356E40: cmp dword ptr [ecx], 0 */
    (void)lf_sub(&fl, U32((ecx), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 356E43: jne 0x356e4f */
    if (CC_NE(fl)) goto L_356E4F;
    /* 356E45: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 356E47: mov dword ptr [eax + 0x9140], edx */
    U32((eax + 0x9140u), 0) = (uint32_t)(edx);
    /* 356E4D: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
L_356E4F: ;
    /* 356E4F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 356E50: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 356E51: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 356E52: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 356E53: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
