/* 0x00157AA0 — elevado automáticamente de 221 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00157AA0(uint32_t a_s0)
{
    XB_COV(3281);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_157AA0: ;
    /* 157AA0: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 157AA3: mov eax, dword ptr [0x4d23a8] */
    eax = U32(0x004D23A8u, 0);
    /* 157AA8: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 157AAB: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 157AAD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 157AAE: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 157AAF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 157AB0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 157AB1: mov dword ptr [esp + 0x18], 0 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x0u);
    /* 157AB9: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 157ABD: jle 0x157b79 */
    if (CC_LE(fl)) goto L_157B79;
    /* 157AC3: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 157AC6: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 157ACA: lea ebx, [ebx] */
    ebx = (ebx);
L_157AD0: ;
    /* 157AD0: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 157AD3: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 157AD5: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* 157ADD: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 157AE1: jle 0x157b61 */
    if (CC_LE(fl)) goto L_157B61;
    /* 157AE7: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 157AE9: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 157AEC: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
L_157AF0: ;
    /* 157AF0: mov ebx, dword ptr [eax + 4] */
    ebx = U32((eax + 0x4u), 0);
    /* 157AF3: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 157AF5: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 157AF7: jle 0x157b45 */
    if (CC_LE(fl)) goto L_157B45;
    /* 157AF9: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 157AFB: jmp 0x157b00 */
    goto L_157B00;
L_157B00: ;
    /* 157B00: mov ecx, dword ptr [eax + 0x34] */
    ecx = U32((eax + 0x34u), 0);
    /* 157B03: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 157B06: mov esi, dword ptr [ecx + 0xc] */
    esi = U32((ecx + 0xCu), 0);
    /* 157B09: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 157B0B: jmp 0x157b10 */
    goto L_157B10;
L_157B10: ;
    /* 157B10: mov ebp, dword ptr [ecx*8 + 0x39dc30] */
    ebp = U32((ecx * 8 + 0x39DC30u), 0);
    /* 157B17: cmp ebp, edx */
    (void)lf_sub(&fl, ebp, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 157B19: jne 0x157b26 */
    if (CC_NE(fl)) goto L_157B26;
    /* 157B1B: mov ebp, dword ptr [ecx*8 + 0x39dc34] */
    ebp = U32((ecx * 8 + 0x39DC34u), 0);
    /* 157B22: cmp ebp, esi */
    (void)lf_sub(&fl, ebp, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 157B24: je 0x157b2f */
    if (CC_E(fl)) goto L_157B2F;
L_157B26: ;
    /* 157B26: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 157B27: cmp ecx, 0x64 */
    (void)lf_sub(&fl, ecx, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 157B2A: jl 0x157b10 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_157B10; }
    /* 157B2C: or ecx, 0xffffffff */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_157B2F: ;
    /* 157B2F: cmp ecx, dword ptr [esp + 0x2c] */
    (void)lf_sub(&fl, ecx, P_U32((esp + 0x2Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 157B33: je 0x157b7b */
    if (CC_E(fl)) goto L_157B7B;
    /* 157B35: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 157B36: add eax, 0x40 */
    eax = lf_add(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 157B39: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 157B3B: jl 0x157b00 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_157B00; }
    /* 157B3D: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 157B41: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
L_157B45: ;
    /* 157B45: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 157B49: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 157B4A: add eax, 0x18 */
    eax = lf_add(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 157B4D: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 157B4F: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 157B53: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 157B57: jl 0x157af0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_157AF0; }
    /* 157B59: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 157B5D: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
L_157B61: ;
    /* 157B61: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 157B65: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 157B66: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 157B69: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 157B6B: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 157B6F: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 157B73: jl 0x157ad0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_157AD0; }
L_157B79: ;
    /* 157B79: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_157B7B: ;
    /* 157B7B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 157B7C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 157B7D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 157B7E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 157B7F: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 157B82: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
