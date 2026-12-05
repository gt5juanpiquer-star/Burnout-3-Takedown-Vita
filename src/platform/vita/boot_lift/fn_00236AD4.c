/* 0x00236AD4 — elevado automáticamente de 558 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00236A24(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00236AD4(void)
{
    XB_COV(6247);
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_236AD4: ;
    /* 236AD4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 236AD5: mov ebx, esp */
    ebx = esp;
    /* 236AD7: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 236ADA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 236ADB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 236ADC: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 236ADD: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 236AE0: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 236AE3: mov esi, 1 */
    esi = 0x1u;
    /* 236AE8: shl esi, cl */
    esi = lf_shl(&fl, esi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 236AEA: mov ebp, esi */
    ebp = esi;
    /* 236AEC: sar ebp, 1 */
    ebp = lf_sar(&fl, ebp, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 236AEE: shr ebp, 0x1e */
    ebp = lf_shr(&fl, ebp, 0x1Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 236AF1: add ebp, esi */
    ebp = lf_add(&fl, ebp, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 236AF3: sar ebp, 2 */
    ebp = lf_sar(&fl, ebp, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 236AF6: mov eax, 2 */
    eax = 0x2u;
    /* 236AFB: cmp esi, 8 */
    (void)lf_sub(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 236AFE: cmovg eax, ebp */
    if (CC_G(fl)) { eax = ebp; }
    /* 236B01: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 236B03: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 236B05: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 236B07: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 236B08: call 0x236a24 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00236A24)(P_U32(esp, 0));
    esp += 4;
    /* 236B0D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 236B0F: je 0x236cf6 */
    if (CC_E(fl)) goto L_236CF6;
    /* 236B15: cmp esi, 8 */
    (void)lf_sub(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 236B18: jg 0x236c19 */
    if (CC_G(fl)) goto L_236C19;
    /* 236B1E: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 236B20: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 236B22: jle 0x236c0f */
    if (CC_LE(fl)) goto L_236C0F;
    /* 236B28: cmp ebp, 4 */
    (void)lf_sub(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 236B2B: jl 0x236ceb */
    if (CC_L(fl)) goto L_236CEB;
    /* 236B31: lea ecx, [ebp - 4] */
    ecx = (ebp + 0xFFFFFFFCu);
    /* 236B34: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* 236B37: lea esi, [edx + ebp*4] */
    esi = (edx + ebp * 4);
    /* 236B3A: movss xmm1, dword ptr [0x77446c] */
    xm1.u[0] = U32(0x0077446Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 236B42: movss xmm0, dword ptr [0x774468] */
    xm0.u[0] = U32(0x00774468u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 236B4A: mov edx, edi */
    edx = edi;
    /* 236B4C: neg edx */
    edx = lf_neg(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 236B4E: mov dword ptr [esp + 4], ebp */
    P_U32((esp + 0x4u), 0) = (uint32_t)(ebp);
    /* 236B52: mov ebp, dword ptr [ebx + 0xc] */
    ebp = U32((ebx + 0xCu), 0);
L_236B55: ;
    /* 236B55: movss xmm2, dword ptr [esi + edx*4] */
    xm2.u[0] = U32((esi + edx * 4), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 236B5A: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 236B5E: movss dword ptr [eax + edi*8], xmm2 */
    U32((eax + edi * 8), 0) = xm2.u[0];
    /* 236B63: movss xmm3, dword ptr [ebp + edi*4] */
    xm3.u[0] = U32((ebp + edi * 4), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 236B69: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 236B6D: addss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    /* 236B71: movss dword ptr [eax + edi*8 + 4], xmm3 */
    U32((eax + edi * 8 + 0x4u), 0) = xm3.u[0];
    /* 236B77: movss xmm4, dword ptr [esi + edx*4 - 4] */
    xm4.u[0] = U32((esi + edx * 4 + 0xFFFFFFFCu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 236B7D: mulss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] * xm1.f[0];
    /* 236B81: movss dword ptr [eax + edi*8 + 8], xmm4 */
    U32((eax + edi * 8 + 0x8u), 0) = xm4.u[0];
    /* 236B87: movss xmm5, dword ptr [ebp + edi*4 + 4] */
    xm5.u[0] = U32((ebp + edi * 4 + 0x4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 236B8D: mulss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] * xm0.f[0];
    /* 236B91: addss xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    /* 236B95: movss dword ptr [eax + edi*8 + 0xc], xmm5 */
    U32((eax + edi * 8 + 0xCu), 0) = xm5.u[0];
    /* 236B9B: movss xmm6, dword ptr [esi + edx*4 - 8] */
    xm6.u[0] = U32((esi + edx * 4 + 0xFFFFFFF8u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 236BA1: mulss xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] * xm1.f[0];
    /* 236BA5: add edx, -3 */
    edx = lf_add(&fl, edx, 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u);
    /* 236BA8: movss dword ptr [eax + edi*8 + 0x10], xmm6 */
    U32((eax + edi * 8 + 0x10u), 0) = xm6.u[0];
    /* 236BAE: movss xmm7, dword ptr [ebp + edi*4 + 8] */
    xm7.u[0] = U32((ebp + edi * 4 + 0x8u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 236BB4: mulss xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] * xm0.f[0];
    /* 236BB8: addss xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] + xm1.f[0];
    /* 236BBC: movss dword ptr [eax + edi*8 + 0x14], xmm7 */
    U32((eax + edi * 8 + 0x14u), 0) = xm7.u[0];
    /* 236BC2: add edi, 3 */
    edi = lf_add(&fl, edi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 236BC5: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 236BC7: jle 0x236b55 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_236B55; }
    /* 236BC9: mov ebp, dword ptr [esp + 4] */
    ebp = P_U32((esp + 0x4u), 0);
L_236BCD: ;
    /* 236BCD: movss xmm1, dword ptr [0x77446c] */
    xm1.u[0] = U32(0x0077446Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 236BD5: movss xmm0, dword ptr [0x774468] */
    xm0.u[0] = U32(0x00774468u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 236BDD: mov edx, edi */
    edx = edi;
    /* 236BDF: neg edx */
    edx = lf_neg(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 236BE1: lea edx, [esi + edx*4] */
    edx = (esi + edx * 4);
    /* 236BE4: mov ecx, dword ptr [ebx + 0xc] */
    ecx = U32((ebx + 0xCu), 0);
L_236BE7: ;
    /* 236BE7: movss xmm2, dword ptr [edx] */
    xm2.u[0] = U32((edx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 236BEB: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 236BEF: add edx, -4 */
    edx = lf_add(&fl, edx, 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 236BF2: movss dword ptr [eax + edi*8], xmm2 */
    U32((eax + edi * 8), 0) = xm2.u[0];
    /* 236BF7: movss xmm3, dword ptr [ecx + edi*4] */
    xm3.u[0] = U32((ecx + edi * 4), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 236BFC: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 236C00: addss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    /* 236C04: movss dword ptr [eax + edi*8 + 4], xmm3 */
    U32((eax + edi * 8 + 0x4u), 0) = xm3.u[0];
    /* 236C0A: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 236C0B: cmp edi, ebp */
    (void)lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 236C0D: jl 0x236be7 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_236BE7; }
L_236C0F: ;
    /* 236C0F: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 236C12: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 236C13: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 236C14: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 236C15: mov esp, ebx */
    esp = ebx;
    /* 236C17: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 236C18: ret  */
    goto Lret;
L_236C19: ;
    /* 236C19: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 236C1B: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 236C1D: jle 0x236ce1 */
    if (CC_LE(fl)) goto L_236CE1;
    /* 236C23: mov ecx, dword ptr [ebx + 0xc] */
    ecx = U32((ebx + 0xCu), 0);
    /* 236C26: lea esi, [ecx + ebp*4] */
    esi = (ecx + ebp * 4);
    /* 236C29: movss xmm1, dword ptr [0x77446c] */
    xm1.u[0] = U32(0x0077446Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 236C31: movss xmm0, dword ptr [0x774468] */
    xm0.u[0] = U32(0x00774468u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 236C39: lea edi, [edx + edx] */
    edi = (edx + edx);
    /* 236C3C: add edi, edi */
    edi = lf_add(&fl, edi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 236C3E: neg edi */
    edi = lf_neg(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 236C40: mov ecx, dword ptr [ebx + 0xc] */
    ecx = U32((ebx + 0xCu), 0);
    /* 236C43: nop  */
L_236C44: ;
    /* 236C44: movss xmm2, dword ptr [edi + esi - 4] */
    xm2.u[0] = U32((edi + esi + 0xFFFFFFFCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 236C4A: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 236C4E: movss dword ptr [eax + edx*8], xmm2 */
    U32((eax + edx * 8), 0) = xm2.u[0];
    /* 236C53: movss xmm2, dword ptr [edi + esi - 8] */
    xm2.u[0] = U32((edi + esi + 0xFFFFFFF8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 236C59: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 236C5D: movss dword ptr [eax + edx*8 + 4], xmm2 */
    U32((eax + edx * 8 + 0x4u), 0) = xm2.u[0];
    /* 236C63: movss xmm7, dword ptr [edi + esi - 0xc] */
    xm7.u[0] = U32((edi + esi + 0xFFFFFFF4u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 236C69: mulss xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] * xm1.f[0];
    /* 236C6D: movss dword ptr [eax + edx*8 + 8], xmm7 */
    U32((eax + edx * 8 + 0x8u), 0) = xm7.u[0];
    /* 236C73: movss xmm6, dword ptr [edi + esi - 0x10] */
    xm6.u[0] = U32((edi + esi + 0xFFFFFFF0u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 236C79: mulss xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] * xm1.f[0];
    /* 236C7D: movss dword ptr [eax + edx*8 + 0xc], xmm6 */
    U32((eax + edx * 8 + 0xCu), 0) = xm6.u[0];
    /* 236C83: movss xmm5, dword ptr [ecx + edx*4 + 4] */
    xm5.u[0] = U32((ecx + edx * 4 + 0x4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 236C89: mulss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] * xm0.f[0];
    /* 236C8D: addss xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    /* 236C91: add edi, -0x10 */
    edi = lf_add(&fl, edi, 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 236C94: movss dword ptr [eax + edx*8 + 0x10], xmm5 */
    U32((eax + edx * 8 + 0x10u), 0) = xm5.u[0];
    /* 236C9A: movss xmm4, dword ptr [ecx + edx*4 + 8] */
    xm4.u[0] = U32((ecx + edx * 4 + 0x8u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 236CA0: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 236CA4: addss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] + xm1.f[0];
    /* 236CA8: movss dword ptr [eax + edx*8 + 0x14], xmm4 */
    U32((eax + edx * 8 + 0x14u), 0) = xm4.u[0];
    /* 236CAE: movss xmm3, dword ptr [ecx + edx*4 + 0xc] */
    xm3.u[0] = U32((ecx + edx * 4 + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 236CB4: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 236CB8: addss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    /* 236CBC: movss dword ptr [eax + edx*8 + 0x18], xmm3 */
    U32((eax + edx * 8 + 0x18u), 0) = xm3.u[0];
    /* 236CC2: movss xmm2, dword ptr [ecx + edx*4 + 0x10] */
    xm2.u[0] = U32((ecx + edx * 4 + 0x10u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 236CC8: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 236CCC: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* 236CD0: movss dword ptr [eax + edx*8 + 0x1c], xmm2 */
    U32((eax + edx * 8 + 0x1Cu), 0) = xm2.u[0];
    /* 236CD6: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 236CD9: cmp edx, ebp */
    (void)lf_sub(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 236CDB: jl 0x236c44 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_236C44; }
L_236CE1: ;
    /* 236CE1: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 236CE4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 236CE5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 236CE6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 236CE7: mov esp, ebx */
    esp = ebx;
    /* 236CE9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 236CEA: ret  */
    goto Lret;
L_236CEB: ;
    /* 236CEB: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* 236CEE: lea esi, [edx + ebp*4] */
    esi = (edx + ebp * 4);
    /* 236CF1: jmp 0x236bcd */
    XB_PUNTO();
    { XB_PUNTO(); goto L_236BCD; }
L_236CF6: ;
    /* 236CF6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 236CF8: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 236CFB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 236CFC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 236CFD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 236CFE: mov esp, ebx */
    esp = ebx;
    /* 236D00: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 236D01: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
