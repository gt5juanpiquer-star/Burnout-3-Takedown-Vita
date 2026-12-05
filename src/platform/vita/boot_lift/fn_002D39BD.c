/* 0x002D39BD — elevado automáticamente de 722 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002D3925(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002D39BD(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7045);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_2D39BD: ;
    /* 2D39BD: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D39BE: mov ebp, esp */
    ebp = esp;
    /* 2D39C0: sub esp, 0x44 */
    esp = lf_sub(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D39C3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D39C4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D39C5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D39C6: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 2D39C9: add ecx, 0xa */
    ecx = lf_add(&fl, ecx, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 2D39CC: sar ecx, 3 */
    ecx = lf_sar(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D39CF: lea eax, [ecx + ecx] */
    eax = (ecx + ecx);
    /* 2D39D2: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 2D39D5: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2D39D8: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 2D39DB: mov edx, eax */
    edx = eax;
    /* 2D39DD: sub edx, esi */
    edx = lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D39DF: mov dword ptr [ebp - 0x24], edx */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(edx);
    /* 2D39E2: lea ebx, [esi + esi] */
    ebx = (esi + esi);
    /* 2D39E5: mov edx, eax */
    edx = eax;
    /* 2D39E7: sub edx, ebx */
    edx = lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D39E9: mov dword ptr [ebp - 0x2c], edx */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(edx);
    /* 2D39EC: lea edx, [esi + esi*2] */
    edx = (esi + esi * 2);
    /* 2D39EF: lea ebx, [edx + eax] */
    ebx = (edx + eax);
    /* 2D39F2: mov dword ptr [ebp + 0xc], ebx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ebx);
    /* 2D39F5: mov ebx, eax */
    ebx = eax;
    /* 2D39F7: sub ebx, edx */
    ebx = lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D39F9: mov edx, esi */
    edx = esi;
    /* 2D39FB: shl edx, 2 */
    edx = lf_shl(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D39FE: mov dword ptr [ebp - 0x30], ebx */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(ebx);
    /* 2D3A01: mov ebx, edx */
    ebx = edx;
    /* 2D3A03: mov edx, eax */
    edx = eax;
    /* 2D3A05: sub edx, ebx */
    edx = lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3A07: mov dword ptr [ebp - 0x34], edx */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(edx);
    /* 2D3A0A: lea edx, [esi + esi*4] */
    edx = (esi + esi * 4);
    /* 2D3A0D: mov ebx, edx */
    ebx = edx;
    /* 2D3A0F: mov edx, eax */
    edx = eax;
    /* 2D3A11: lea edi, [eax + esi] */
    edi = (eax + esi);
    /* 2D3A14: sub edx, ebx */
    edx = lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3A16: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 2D3A19: mov dword ptr [ebp - 0x28], edi */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(edi);
    /* 2D3A1C: mov dword ptr [ebp - 0x38], edx */
    U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(edx);
    /* 2D3A1F: mov dword ptr [ebp - 0x3c], 8 */
    U32((ebp + 0xFFFFFFC4u), 0) = (uint32_t)(0x8u);
    /* 2D3A26: jmp 0x2d3a31 */
    goto L_2D3A31;
L_2D3A28: ;
    /* 2D3A28: mov edi, dword ptr [ebp - 0x28] */
    edi = U32((ebp + 0xFFFFFFD8u), 0);
    /* 2D3A2B: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2D3A2E: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
L_2D3A31: ;
    /* 2D3A31: movzx eax, byte ptr [eax] */
    eax = U8((eax), 0);
    /* 2D3A34: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 2D3A37: mov eax, dword ptr [ebp - 0x2c] */
    eax = U32((ebp + 0xFFFFFFD4u), 0);
    /* 2D3A3A: movzx ebx, byte ptr [eax] */
    ebx = U8((eax), 0);
    /* 2D3A3D: movzx eax, byte ptr [edi] */
    eax = U8((edi), 0);
    /* 2D3A40: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 2D3A43: mov eax, dword ptr [ebp - 0x30] */
    eax = U32((ebp + 0xFFFFFFD0u), 0);
    /* 2D3A46: movzx eax, byte ptr [eax] */
    eax = U8((eax), 0);
    /* 2D3A49: mov edx, dword ptr [ebp - 0x24] */
    edx = U32((ebp + 0xFFFFFFDCu), 0);
    /* 2D3A4C: movzx edx, byte ptr [edx] */
    edx = U8((edx), 0);
    /* 2D3A4F: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 2D3A52: mov eax, dword ptr [ebp - 0x34] */
    eax = U32((ebp + 0xFFFFFFCCu), 0);
    /* 2D3A55: movzx eax, byte ptr [eax] */
    eax = U8((eax), 0);
    /* 2D3A58: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 2D3A5B: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2D3A5E: movzx eax, byte ptr [eax] */
    eax = U8((eax), 0);
    /* 2D3A61: mov dword ptr [ebp - 0x40], eax */
    U32((ebp + 0xFFFFFFC0u), 0) = (uint32_t)(eax);
    /* 2D3A64: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* 2D3A67: sub eax, dword ptr [ebp - 0xc] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D3A6A: mov dword ptr [ebp - 0x20], edx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(edx);
    /* 2D3A6D: sub edx, dword ptr [ebp - 0x18] */
    edx = lf_sub(&fl, edx, U32((ebp + 0xFFFFFFE8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D3A70: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3A72: cmp dword ptr [ebp - 8], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3A75: mov dword ptr [ebp - 0x1c], edx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(edx);
    /* 2D3A78: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 2D3A7B: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3A7D: sub edx, ebx */
    edx = lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3A7F: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3A81: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3A82: cmp dword ptr [ebp - 8], edx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3A85: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2D3A88: sbb ecx, ecx */
    ecx = lf_sbb(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3A8A: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3A8B: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3A8D: movzx edi, byte ptr [edi + esi] */
    edi = U8((edi + esi), 0);
    /* 2D3A91: mov ecx, ebx */
    ecx = ebx;
    /* 2D3A93: sub ecx, dword ptr [ebp - 0x20] */
    ecx = lf_sub(&fl, ecx, U32((ebp + 0xFFFFFFE0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D3A96: mov dword ptr [ebp - 0x44], ebx */
    U32((ebp + 0xFFFFFFBCu), 0) = (uint32_t)(ebx);
    /* 2D3A99: add ecx, dword ptr [ebp - 4] */
    ecx = lf_add(&fl, ecx, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D3A9C: cmp dword ptr [ebp - 8], ecx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3A9F: sbb ecx, ecx */
    ecx = lf_sbb(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3AA1: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3AA2: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3AA4: mov ecx, dword ptr [ebp - 0x1c] */
    ecx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 2D3AA7: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3AA9: cmp dword ptr [ebp - 8], ecx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3AAC: sbb ecx, ecx */
    ecx = lf_sbb(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3AAE: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3AAF: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3AB1: je 0x2d3b27 */
    if (CC_E(fl)) goto L_2D3B27;
    /* 2D3AB3: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 2D3AB6: movzx ecx, byte ptr [ecx + esi] */
    ecx = U8((ecx + esi), 0);
    /* 2D3ABA: mov edx, dword ptr [ebp - 0x40] */
    edx = U32((ebp + 0xFFFFFFC0u), 0);
    /* 2D3ABD: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3ABF: add edx, dword ptr [ebp - 4] */
    edx = lf_add(&fl, edx, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D3AC2: mov ecx, dword ptr [ebp - 0x38] */
    ecx = U32((ebp + 0xFFFFFFC8u), 0);
    /* 2D3AC5: movzx ebx, byte ptr [ecx] */
    ebx = U8((ecx), 0);
    /* 2D3AC8: cmp dword ptr [ebp - 8], edx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3ACB: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2D3ACE: sbb edx, edx */
    edx = lf_sbb(&fl, edx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3AD0: sub ebx, dword ptr [ebp - 0x14] */
    ebx = lf_sub(&fl, ebx, U32((ebp + 0xFFFFFFECu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D3AD3: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3AD4: add ebx, ecx */
    ebx = lf_add(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3AD6: add ecx, ecx */
    ecx = lf_add(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3AD8: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3ADA: sbb ecx, ecx */
    ecx = lf_sbb(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3ADC: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3ADD: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3ADF: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 2D3AE2: movzx ecx, byte ptr [ecx] */
    ecx = U8((ecx), 0);
    /* 2D3AE5: mov ebx, edi */
    ebx = edi;
    /* 2D3AE7: sub ebx, ecx */
    ebx = lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3AE9: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2D3AEC: add ebx, ecx */
    ebx = lf_add(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3AEE: add ecx, ecx */
    ecx = lf_add(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3AF0: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3AF2: mov ebx, dword ptr [ebp - 0x10] */
    ebx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 2D3AF5: sbb ecx, ecx */
    ecx = lf_sbb(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3AF7: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3AF8: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3AFA: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2D3AFD: sub ebx, edi */
    ebx = lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3AFF: add ebx, ecx */
    ebx = lf_add(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3B01: add ecx, ecx */
    ecx = lf_add(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3B03: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3B05: mov ebx, dword ptr [ebp - 0x18] */
    ebx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 2D3B08: sbb ecx, ecx */
    ecx = lf_sbb(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3B0A: sub ebx, dword ptr [ebp - 0x10] */
    ebx = lf_sub(&fl, ebx, U32((ebp + 0xFFFFFFF0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D3B0D: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3B0E: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3B10: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2D3B13: add ebx, ecx */
    ebx = lf_add(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3B15: add ecx, ecx */
    ecx = lf_add(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3B17: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3B19: mov ebx, dword ptr [ebp - 0x44] */
    ebx = U32((ebp + 0xFFFFFFBCu), 0);
    /* 2D3B1C: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 2D3B1F: sbb ecx, ecx */
    ecx = lf_sbb(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3B21: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D3B22: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3B24: lea eax, [ecx + edx] */
    eax = (ecx + edx);
L_2D3B27: ;
    /* 2D3B27: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3B2A: mov ecx, dword ptr [ebp - 0x14] */
    ecx = U32((ebp + 0xFFFFFFECu), 0);
    /* 2D3B2D: jl 0x2d3b55 */
    if (CC_L(fl)) goto L_2D3B55;
    /* 2D3B2F: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 2D3B32: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3B34: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D3B35: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2D3B38: movzx eax, byte ptr [eax] */
    eax = U8((eax), 0);
    /* 2D3B3B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D3B3C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D3B3D: push dword ptr [ebp - 0x10] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D3B40: push dword ptr [ebp - 0x18] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D3B43: push dword ptr [ebp - 0x20] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D3B46: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D3B47: push dword ptr [ebp - 0xc] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D3B4A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D3B4B: call 0x2d3925 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_002D3925)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 36;
    /* 2D3B50: mov ecx, dword ptr [ebp - 0x14] */
    ecx = U32((ebp + 0xFFFFFFECu), 0);
    /* 2D3B53: jmp 0x2d3b57 */
    goto L_2D3B57;
L_2D3B55: ;
    /* 2D3B55: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_2D3B57: ;
    /* 2D3B57: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3B59: je 0x2d3bbd */
    if (CC_E(fl)) goto L_2D3BBD;
    /* 2D3B5B: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 2D3B5E: add ebx, ecx */
    ebx = lf_add(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3B60: lea eax, [edi + ecx] */
    eax = (edi + ecx);
    /* 2D3B63: lea ecx, [eax + ebx*2] */
    ecx = (eax + ebx * 2);
    /* 2D3B66: lea edx, [ebx + ecx + 4] */
    edx = (ebx + ecx + 0x4u);
    /* 2D3B6A: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 2D3B6D: sar edx, 3 */
    edx = lf_sar(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3B70: lea ecx, [esi + esi] */
    ecx = (esi + esi);
    /* 2D3B73: sub ebx, ecx */
    ebx = lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3B75: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 2D3B78: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3B7A: mov byte ptr [ebx], dl */
    U8((ebx), 0) = (uint8_t)(LO8(edx));
    /* 2D3B7C: lea edx, [eax + ecx*2] */
    edx = (eax + ecx * 2);
    /* 2D3B7F: lea ecx, [ecx + edx + 4] */
    ecx = (ecx + edx + 0x4u);
    /* 2D3B83: mov edx, dword ptr [ebp - 0x28] */
    edx = U32((ebp + 0xFFFFFFD8u), 0);
    /* 2D3B86: sar ecx, 3 */
    ecx = lf_sar(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3B89: mov byte ptr [edx], cl */
    U8((edx), 0) = (uint8_t)(LO8(ecx));
    /* 2D3B8B: mov ecx, dword ptr [ebp - 0x20] */
    ecx = U32((ebp + 0xFFFFFFE0u), 0);
    /* 2D3B8E: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3B90: lea edx, [eax + ecx*2] */
    edx = (eax + ecx * 2);
    /* 2D3B93: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3B95: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 2D3B98: lea ecx, [edx + ecx + 4] */
    ecx = (edx + ecx + 0x4u);
    /* 2D3B9C: mov edx, dword ptr [ebp - 0x24] */
    edx = U32((ebp + 0xFFFFFFDCu), 0);
    /* 2D3B9F: sar ecx, 3 */
    ecx = lf_sar(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3BA2: mov byte ptr [edx], cl */
    U8((edx), 0) = (uint8_t)(LO8(ecx));
    /* 2D3BA4: mov ecx, dword ptr [ebp - 0x18] */
    ecx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 2D3BA7: lea eax, [eax + ecx*2] */
    eax = (eax + ecx * 2);
    /* 2D3BAA: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3BAC: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 2D3BAF: lea eax, [eax + edi + 4] */
    eax = (eax + edi + 0x4u);
    /* 2D3BB3: sar eax, 3 */
    eax = lf_sar(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3BB6: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 2D3BB8: jmp 0x2d3c67 */
    goto L_2D3C67;
L_2D3BBD: ;
    /* 2D3BBD: mov edx, dword ptr [ebp - 0x1c] */
    edx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 2D3BC0: mov eax, ebx */
    eax = ebx;
    /* 2D3BC2: sub eax, dword ptr [ebp - 0x10] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xFFFFFFF0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D3BC5: lea edx, [edx + edx*4] */
    edx = (edx + edx * 4);
    /* 2D3BC8: lea eax, [eax + eax + 4] */
    eax = (eax + eax + 0x4u);
    /* 2D3BCC: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3BCE: sar eax, 3 */
    eax = lf_sar(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3BD1: mov dword ptr [ebp - 0x40], eax */
    U32((ebp + 0xFFFFFFC0u), 0) = (uint32_t)(eax);
    /* 2D3BD4: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 2D3BD5: xor eax, edx */
    eax = lf_logic(&fl, eax ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3BD7: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3BD9: cmp eax, dword ptr [ebp + 0x10] */
    (void)lf_sub(&fl, eax, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D3BDC: mov dword ptr [ebp - 0x44], eax */
    U32((ebp + 0xFFFFFFBCu), 0) = (uint32_t)(eax);
    /* 2D3BDF: jge 0x2d3c67 */
    if (CC_GE(fl)) goto L_2D3C67;
    /* 2D3BE5: sub ebx, dword ptr [ebp - 0xc] */
    ebx = lf_sub(&fl, ebx, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D3BE8: sub ecx, dword ptr [ebp - 0x20] */
    ecx = lf_sub(&fl, ecx, U32((ebp + 0xFFFFFFE0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D3BEB: sub edi, dword ptr [ebp - 0x10] */
    edi = lf_sub(&fl, edi, U32((ebp + 0xFFFFFFF0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D3BEE: lea eax, [ebx + ebx*4] */
    eax = (ebx + ebx * 4);
    /* 2D3BF1: lea ebx, [eax + ecx*2 + 4] */
    ebx = (eax + ecx * 2 + 0x4u);
    /* 2D3BF5: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2D3BF8: movzx eax, byte ptr [eax] */
    eax = U8((eax), 0);
    /* 2D3BFB: mov ecx, dword ptr [ebp - 0x18] */
    ecx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 2D3BFE: mov edx, ecx */
    edx = ecx;
    /* 2D3C00: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3C02: lea eax, [edi + edi*4] */
    eax = (edi + edi * 4);
    /* 2D3C05: lea eax, [eax + edx*2 + 4] */
    eax = (eax + edx * 2 + 0x4u);
    /* 2D3C09: sar eax, 3 */
    eax = lf_sar(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3C0C: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 2D3C0D: mov edi, eax */
    edi = eax;
    /* 2D3C0F: xor edi, edx */
    edi = lf_logic(&fl, edi ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3C11: sar ebx, 3 */
    ebx = lf_sar(&fl, ebx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3C14: sub edi, edx */
    edi = lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3C16: mov eax, ebx */
    eax = ebx;
    /* 2D3C18: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 2D3C19: xor eax, edx */
    eax = lf_logic(&fl, eax ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3C1B: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3C1D: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3C1F: jl 0x2d3c23 */
    if (CC_L(fl)) goto L_2D3C23;
    /* 2D3C21: mov eax, edi */
    eax = edi;
L_2D3C23: ;
    /* 2D3C23: mov edi, dword ptr [ebp - 0x44] */
    edi = U32((ebp + 0xFFFFFFBCu), 0);
    /* 2D3C26: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3C28: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3C2A: jle 0x2d3c67 */
    if (CC_LE(fl)) goto L_2D3C67;
    /* 2D3C2C: mov eax, dword ptr [ebp - 0x40] */
    eax = U32((ebp + 0xFFFFFFC0u), 0);
    /* 2D3C2F: xor eax, dword ptr [ebp - 0x1c] */
    eax = lf_logic(&fl, eax ^ U32((ebp + 0xFFFFFFE4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D3C32: jge 0x2d3c67 */
    if (CC_GE(fl)) goto L_2D3C67;
    /* 2D3C34: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 2D3C37: mov ebx, dword ptr [ebp - 0x1c] */
    ebx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 2D3C3A: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 2D3C3B: xor eax, edx */
    eax = lf_logic(&fl, eax ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3C3D: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3C3F: lea edi, [edi + edi*4] */
    edi = (edi + edi * 4);
    /* 2D3C42: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3C44: sar edi, 3 */
    edi = lf_sar(&fl, edi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3C47: sar ebx, 0x1f */
    ebx = lf_sar(&fl, ebx, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3C4A: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3C4C: jle 0x2d3c50 */
    if (CC_LE(fl)) goto L_2D3C50;
    /* 2D3C4E: mov edi, eax */
    edi = eax;
L_2D3C50: ;
    /* 2D3C50: mov al, byte ptr [ebp - 0x20] */
    SET_LO8(eax, U8((ebp + 0xFFFFFFE0u), 0));
    /* 2D3C53: mov edx, ebx */
    edx = ebx;
    /* 2D3C55: xor edx, edi */
    edx = lf_logic(&fl, edx ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3C57: mov edi, dword ptr [ebp - 0x24] */
    edi = U32((ebp + 0xFFFFFFDCu), 0);
    /* 2D3C5A: sub edx, ebx */
    edx = lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3C5C: sub al, dl */
    SET_LO8(eax, lf_sub(&fl, LO8(eax), LO8(edx), 0xFFu, 0x80u));
    /* 2D3C5E: mov byte ptr [edi], al */
    U8((edi), 0) = (uint8_t)(LO8(eax));
    /* 2D3C60: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2D3C63: add cl, dl */
    SET_LO8(ecx, lf_add(&fl, LO8(ecx), LO8(edx), 0xFFu, 0x80u));
    /* 2D3C65: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
L_2D3C67: ;
    /* 2D3C67: inc dword ptr [ebp + 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D3C6A: inc dword ptr [ebp - 0x28] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFD8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D3C6D: inc dword ptr [ebp + 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D3C70: inc dword ptr [ebp - 0x24] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFDCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D3C73: inc dword ptr [ebp - 0x2c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFD4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D3C76: inc dword ptr [ebp - 0x30] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFD0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D3C79: inc dword ptr [ebp - 0x34] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFCCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D3C7C: inc dword ptr [ebp - 0x38] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFC8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D3C7F: dec dword ptr [ebp - 0x3c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFC4u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFC4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D3C82: jne 0x2d3a28 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D3A28; }
    /* 2D3C88: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2D3C89: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2D3C8A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2D3C8B: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2D3C8C: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
