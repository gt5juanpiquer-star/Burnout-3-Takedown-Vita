/* 0x000E4FD0 — elevado automáticamente de 269 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000E4FD0(uint32_t eax, uint32_t edx, float xmm0, float xmm1, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2807);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t ecx = 0;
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
    xm0.f[0] = xmm0;
    xm1.f[0] = xmm1;
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_E4FD0: ;
    /* E4FD0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E4FD1: mov ebp, esp */
    ebp = esp;
    /* E4FD3: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* E4FD6: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* E4FD9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E4FDA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E4FDB: mov esi, eax */
    esi = eax;
    /* E4FDD: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* E4FDF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E4FE0: je 0xe50db */
    if (CC_E(fl)) goto L_E50DB;
    /* E4FE6: mov ecx, esi */
    ecx = esi;
    /* E4FE8: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* E4FEA: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E4FED: lea eax, [ecx - 1] */
    eax = (ecx + 0xFFFFFFFFu);
    /* E4FF0: cvtsi2ss xmm2, eax */
    xm2.f[0] = (float)(int32_t)eax;
    /* E4FF4: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* E4FF8: mulss xmm2, dword ptr [0x3b1a44] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1A44u, 0);
    /* E5000: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* E5004: movss xmm2, dword ptr [ebp + 0xc] */
    xm2.u[0] = U32((ebp + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E5009: mov eax, edx */
    eax = edx;
    /* E500B: jl 0xe50a4 */
    if (CC_L(fl)) goto L_E50A4;
    /* E5011: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* E5014: lea ecx, [edx + edx*8] */
    ecx = (edx + edx * 8);
    /* E5017: lea ecx, [eax + ecx*4 + 0x38] */
    ecx = (eax + ecx * 4 + 0x38u);
    /* E501B: mov eax, esi */
    eax = esi;
    /* E501D: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* E501F: sub eax, 4 */
    eax = lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E5022: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* E5025: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E5026: lea edx, [edx + eax*4] */
    edx = (edx + eax * 4);
    /* E5029: movss dword ptr [esp + 0x10], xmm2 */
    P_U32((esp + 0x10u), 0) = xm2.u[0];
    /* E502F: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* E5033: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* E5037: jmp 0xe5040 */
    goto L_E5040;
L_E5040: ;
    /* E5040: mov edi, dword ptr [ecx - 0x24] */
    edi = U32((ecx + 0xFFFFFFDCu), 0);
    /* E5043: mov dword ptr [edi], edx */
    U32((edi), 0) = (uint32_t)(edx);
    /* E5045: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* E504B: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
    /* E504F: mov dword ptr [edi + 4], ebx */
    U32((edi + 0x4u), 0) = (uint32_t)(ebx);
    /* E5052: mov edi, dword ptr [ecx] */
    edi = U32((ecx), 0);
    /* E5054: mov dword ptr [edi], edx */
    U32((edi), 0) = (uint32_t)(edx);
    /* E5056: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* E505A: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* E5060: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
    /* E5064: mov dword ptr [edi + 4], ebx */
    U32((edi + 0x4u), 0) = (uint32_t)(ebx);
    /* E5067: mov edi, dword ptr [ecx + 0x24] */
    edi = U32((ecx + 0x24u), 0);
    /* E506A: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* E506E: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* E5074: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
    /* E5078: mov dword ptr [edi], edx */
    U32((edi), 0) = (uint32_t)(edx);
    /* E507A: mov dword ptr [edi + 4], ebx */
    U32((edi + 0x4u), 0) = (uint32_t)(ebx);
    /* E507D: mov edi, dword ptr [ecx + 0x48] */
    edi = U32((ecx + 0x48u), 0);
    /* E5080: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* E5084: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* E508A: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
    /* E508E: mov dword ptr [edi], edx */
    U32((edi), 0) = (uint32_t)(edx);
    /* E5090: add ecx, 0x90 */
    ecx = lf_add(&fl, ecx, 0x90u, 0xFFFFFFFFu, 0x80000000u);
    /* E5096: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E5097: mov dword ptr [edi + 4], ebx */
    U32((edi + 0x4u), 0) = (uint32_t)(ebx);
    /* E509A: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* E509E: jne 0xe5040 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_E5040; }
    /* E50A0: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
L_E50A4: ;
    /* E50A4: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* E50A6: jge 0xe50db */
    if (CC_GE(fl)) goto L_E50DB;
    /* E50A8: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* E50AB: lea ecx, [eax + eax*8] */
    ecx = (eax + eax * 8);
    /* E50AE: movss dword ptr [esp + 0x10], xmm2 */
    P_U32((esp + 0x10u), 0) = xm2.u[0];
    /* E50B4: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* E50B6: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* E50BA: lea ecx, [edx + ecx*4 + 0x14] */
    ecx = (edx + ecx * 4 + 0x14u);
    /* E50BE: mov edi, edi */
    edi = edi;
L_E50C0: ;
    /* E50C0: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* E50C2: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* E50C8: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* E50CC: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* E50CE: add ecx, 0x24 */
    ecx = lf_add(&fl, ecx, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* E50D1: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E50D2: mov dword ptr [edx + 4], edi */
    U32((edx + 0x4u), 0) = (uint32_t)(edi);
    /* E50D5: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* E50D9: jne 0xe50c0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_E50C0; }
L_E50DB: ;
    /* E50DB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E50DC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E50DD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E50DE: mov esp, ebp */
    esp = ebp;
    /* E50E0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E50E1: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
