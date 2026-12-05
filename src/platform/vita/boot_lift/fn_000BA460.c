/* 0x000BA460 — elevado automáticamente de 1238 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_001C1D60(void);
extern void fn_001C6C10(void);
typedef float (*lfs_float_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000BA460(uint32_t esi, uint32_t a_s0)
{
    XB_COV(2504);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 208 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_BA460: ;
    /* BA460: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BA461: mov ebp, esp */
    ebp = esp;
    /* BA463: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* BA466: sub esp, 0x38 */
    esp = lf_sub(&fl, esp, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* BA469: mov eax, dword ptr [0x557df4] */
    eax = U32(0x00557DF4u, 0);
    /* BA46E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BA46F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BA470: movsx edi, word ptr [esi + 8] */
    edi = SX16(U16((esi + 0x8u), 0));
    /* BA474: lea ebx, [esi + 0x38] */
    ebx = (esi + 0x38u);
    /* BA477: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* BA47B: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* BA47D: add edi, 2 */
    edi = lf_add(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* BA480: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* BA482: jne 0xba4b1 */
    if (CC_NE(fl)) goto L_BA4B1;
    /* BA484: mov dword ptr [esp + 8], 4 */
    P_U32((esp + 0x8u), 0) = (uint32_t)(0x4u);
    /* BA48C: lea esp, [esp] */
    esp = (esp);
L_BA490: ;
    /* BA490: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* BA494: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BA495: mov eax, edi */
    eax = edi;
    /* BA497: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* BA49C: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* BA4A1: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* BA4A3: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* BA4A7: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BA4AA: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BA4AB: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* BA4AF: jne 0xba490 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_BA490; }
L_BA4B1: ;
    /* BA4B1: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* BA4B4: movss xmm3, dword ptr [ebp + 8] */
    xm3.u[0] = U32((ebp + 0x8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* BA4B9: comiss xmm1, xmm3 */
    lf_comiss(&fl, xm1.f[0], xm3.f[0]);
    /* BA4BC: movss xmm2, dword ptr [0x5700d4] */
    xm2.u[0] = U32(0x005700D4u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* BA4C4: movss xmm7, dword ptr [0x570190] */
    xm7.u[0] = U32(0x00570190u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* BA4CC: movss xmm6, dword ptr [0x570130] */
    xm6.u[0] = U32(0x00570130u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* BA4D4: jbe 0xba4e1 */
    if (CC_BE(fl)) goto L_BA4E1;
    /* BA4D6: movss dword ptr [esp + 8], xmm1 */
    P_U32((esp + 0x8u), 0) = xm1.u[0];
    /* BA4DC: jmp 0xba5c6 */
    goto L_BA5C6;
L_BA4E1: ;
    /* BA4E1: mov edx, dword ptr [0x557d30] */
    edx = U32(0x00557D30u, 0);
    /* BA4E7: mov eax, dword ptr [0x557d34] */
    eax = U32(0x00557D34u, 0);
    /* BA4EC: mov ecx, dword ptr [0x557d38] */
    ecx = U32(0x00557D38u, 0);
    /* BA4F2: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* BA4F6: mov edx, dword ptr [0x557d3c] */
    edx = U32(0x00557D3Cu, 0);
    /* BA4FC: mov dword ptr [esp + 0x34], eax */
    P_U32((esp + 0x34u), 0) = (uint32_t)(eax);
    /* BA500: mov eax, dword ptr [esi + 0x48] */
    eax = U32((esi + 0x48u), 0);
    /* BA503: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* BA505: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* BA509: mov dword ptr [esp + 0x38], ecx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ecx);
    /* BA50D: movss dword ptr [esp + 0x3c], xmm3 */
    P_U32((esp + 0x3Cu), 0) = xm3.u[0];
    /* BA513: jne 0xba529 */
    if (CC_NE(fl)) goto L_BA529;
    /* BA515: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* BA519: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BA51A: mov eax, edi */
    eax = edi;
    /* BA51C: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* BA521: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* BA526: mov dword ptr [esi + 0x48], eax */
    U32((esi + 0x48u), 0) = (uint32_t)(eax);
L_BA529: ;
    /* BA529: mov edx, dword ptr [0x464a20] */
    edx = U32(0x00464A20u, 0);
    /* BA52F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* BA531: lea ecx, [esp + 0x2c] */
    ecx = (esp + 0x2Cu);
    /* BA535: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BA536: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BA537: mov edx, dword ptr [esi + 0x48] */
    edx = U32((esi + 0x48u), 0);
    /* BA53A: movaps xmm0, xmm7 */
    xm0 = xm7;
    /* BA53D: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* BA541: lea eax, [esp + 0x3c] */
    eax = (esp + 0x3Cu);
    /* BA545: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* BA54B: movss xmm0, dword ptr [0x57010c] */
    xm0.u[0] = U32(0x0057010Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BA553: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BA554: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* BA558: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* BA55B: addss xmm4, dword ptr [0x3984b8] */
    xm4.f[0] = xm4.f[0] + F32(0x003984B8u, 0);
    /* BA563: mulss xmm4, dword ptr [0x3b1ff4] */
    xm4.f[0] = xm4.f[0] * F32(0x003B1FF4u, 0);
    /* BA56B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BA56C: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* BA572: movss xmm0, dword ptr [0x5700c4] */
    xm0.u[0] = U32(0x005700C4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BA57A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BA57B: subss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] - xm2.f[0];
    /* BA57F: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* BA583: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* BA587: lea edi, [esp + 0x20] */
    edi = (esp + 0x20u);
    /* BA58B: movss dword ptr [esp + 0x34], xmm4 */
    P_U32((esp + 0x34u), 0) = xm4.u[0];
    /* BA591: movss dword ptr [esp + 0x40], xmm2 */
    P_U32((esp + 0x40u), 0) = xm2.u[0];
    /* BA597: movss dword ptr [esp + 0x44], xmm2 */
    P_U32((esp + 0x44u), 0) = xm2.u[0];
    /* BA59D: movss dword ptr [esp + 0x28], xmm6 */
    P_U32((esp + 0x28u), 0) = xm6.u[0];
    /* BA5A3: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* BA5A9: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* BA5AF: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* BA5B5: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* BA5BB: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* BA5C0: movss dword ptr [esp + 8], xmm3 */
    P_U32((esp + 0x8u), 0) = xm3.u[0];
L_BA5C6: ;
    /* BA5C6: mov eax, dword ptr [esi + 0x38] */
    eax = U32((esi + 0x38u), 0);
    /* BA5C9: mov ecx, dword ptr [0x464a20] */
    ecx = U32(0x00464A20u, 0);
    /* BA5CF: movss xmm3, dword ptr [0x5700d8] */
    xm3.u[0] = U32(0x005700D8u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* BA5D7: mov dword ptr [eax + 0x30], ecx */
    U32((eax + 0x30u), 0) = (uint32_t)(ecx);
    /* BA5DA: movss dword ptr [esp + 0x10], xmm2 */
    P_U32((esp + 0x10u), 0) = xm2.u[0];
    /* BA5E0: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* BA5E4: mov dword ptr [eax + 0x20], ecx */
    U32((eax + 0x20u), 0) = (uint32_t)(ecx);
    /* BA5E7: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* BA5ED: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* BA5F1: mov dword ptr [eax + 0x24], ecx */
    U32((eax + 0x24u), 0) = (uint32_t)(ecx);
    /* BA5F4: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* BA5F7: mulss xmm4, dword ptr [0x3b1ff4] */
    xm4.f[0] = xm4.f[0] * F32(0x003B1FF4u, 0);
    /* BA5FF: subss xmm7, xmm2 */
    xm7.f[0] = xm7.f[0] - xm2.f[0];
    /* BA603: movss dword ptr [esp + 0x18], xmm7 */
    P_U32((esp + 0x18u), 0) = xm7.u[0];
    /* BA609: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* BA60D: mov dword ptr [eax + 0x28], ecx */
    U32((eax + 0x28u), 0) = (uint32_t)(ecx);
    /* BA610: subss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] - xm2.f[0];
    /* BA614: movaps xmm5, xmm3 */
    xm5 = xm3;
    /* BA617: addss xmm5, dword ptr [0x3b1a4c] */
    xm5.f[0] = xm5.f[0] + F32(0x003B1A4Cu, 0);
    /* BA61F: movss dword ptr [esp + 0x24], xmm5 */
    P_U32((esp + 0x24u), 0) = xm5.u[0];
    /* BA625: movss dword ptr [esp + 0x1c], xmm4 */
    P_U32((esp + 0x1Cu), 0) = xm4.u[0];
    /* BA62B: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* BA62F: mov dword ptr [eax + 0x2c], ecx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(ecx);
    /* BA632: mulss xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] * xm1.f[0];
    /* BA636: movss dword ptr [esp + 0x1c], xmm5 */
    P_U32((esp + 0x1Cu), 0) = xm5.u[0];
    /* BA63C: movaps xmm0, xmm6 */
    xm0 = xm6;
    /* BA63F: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* BA643: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* BA645: mov dword ptr [eax + 0x34], edx */
    U32((eax + 0x34u), 0) = (uint32_t)(edx);
    /* BA648: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* BA64E: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* BA652: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* BA656: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* BA65A: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* BA65E: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* BA661: subss xmm5, dword ptr [esp + 0x10] */
    xm5.f[0] = xm5.f[0] - P_F32((esp + 0x10u), 0);
    /* BA667: movss dword ptr [esp + 0x18], xmm5 */
    P_U32((esp + 0x18u), 0) = xm5.u[0];
    /* BA66D: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* BA671: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* BA673: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* BA676: subss xmm5, dword ptr [esp + 0x14] */
    xm5.f[0] = xm5.f[0] - P_F32((esp + 0x14u), 0);
    /* BA67C: movss dword ptr [esp + 0x1c], xmm5 */
    P_U32((esp + 0x1Cu), 0) = xm5.u[0];
    /* BA682: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* BA686: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* BA689: movss dword ptr [esp + 0x20], xmm6 */
    P_U32((esp + 0x20u), 0) = xm6.u[0];
    /* BA68F: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* BA693: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* BA696: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* BA69A: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* BA69D: movaps xmm5, xmmword ptr [0x557d30] */
    lf_load_ps(&xm5, 0x00557D30u);
    /* BA6A4: movaps xmmword ptr [eax + 0x10], xmm5 */
    lf_store_ps((eax + 0x10u), &xm5);
    /* BA6A8: mov ecx, 0x1c1e20 */
    ecx = 0x1C1E20u;
    /* BA6AD: mov dword ptr [eax + 0x3c], ecx */
    U32((eax + 0x3Cu), 0) = (uint32_t)(ecx);
    /* BA6B0: mov eax, dword ptr [esi + 0x44] */
    eax = U32((esi + 0x44u), 0);
    /* BA6B3: mov edi, dword ptr [0x464a20] */
    edi = U32(0x00464A20u, 0);
    /* BA6B9: mov dword ptr [eax + 0x34], edx */
    U32((eax + 0x34u), 0) = (uint32_t)(edx);
    /* BA6BC: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* BA6C2: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* BA6C6: mov dword ptr [eax + 0x20], edx */
    U32((eax + 0x20u), 0) = (uint32_t)(edx);
    /* BA6C9: movss dword ptr [esp + 0x24], xmm2 */
    P_U32((esp + 0x24u), 0) = xm2.u[0];
    /* BA6CF: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* BA6D3: mov dword ptr [eax + 0x24], edx */
    U32((eax + 0x24u), 0) = (uint32_t)(edx);
    /* BA6D6: movss dword ptr [esp + 0x18], xmm7 */
    P_U32((esp + 0x18u), 0) = xm7.u[0];
    /* BA6DC: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* BA6E0: mov dword ptr [eax + 0x28], edx */
    U32((eax + 0x28u), 0) = (uint32_t)(edx);
    /* BA6E3: movss dword ptr [esp + 0x1c], xmm4 */
    P_U32((esp + 0x1Cu), 0) = xm4.u[0];
    /* BA6E9: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* BA6ED: movss dword ptr [esp + 0x14], xmm3 */
    P_U32((esp + 0x14u), 0) = xm3.u[0];
    /* BA6F3: mov dword ptr [eax + 0x2c], edx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(edx);
    /* BA6F6: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* BA6FC: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* BA700: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* BA704: movss dword ptr [esp + 0x24], xmm3 */
    P_U32((esp + 0x24u), 0) = xm3.u[0];
    /* BA70A: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* BA70E: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* BA712: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* BA715: subss xmm3, dword ptr [esp + 0x18] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0x18u), 0);
    /* BA71B: movss dword ptr [esp + 0x10], xmm6 */
    P_U32((esp + 0x10u), 0) = xm6.u[0];
    /* BA721: mov dword ptr [eax + 0x30], edi */
    U32((eax + 0x30u), 0) = (uint32_t)(edi);
    /* BA724: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* BA728: movss dword ptr [esp + 0x20], xmm3 */
    P_U32((esp + 0x20u), 0) = xm3.u[0];
    /* BA72E: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* BA732: movss xmm3, dword ptr [0x57017c] */
    xm3.u[0] = U32(0x0057017Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* BA73A: subss xmm3, dword ptr [esp + 0x1c] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0x1Cu), 0);
    /* BA740: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* BA742: movss xmm4, dword ptr [0x57011c] */
    xm4.u[0] = U32(0x0057011Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* BA74A: movss xmm5, dword ptr [0x3b1a4c] */
    xm5.u[0] = U32(0x003B1A4Cu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* BA752: movss dword ptr [esp + 0x24], xmm3 */
    P_U32((esp + 0x24u), 0) = xm3.u[0];
    /* BA758: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* BA75C: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* BA75F: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* BA763: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* BA766: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* BA76A: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* BA76D: movaps xmm3, xmmword ptr [0x557d30] */
    lf_load_ps(&xm3, 0x00557D30u);
    /* BA774: movaps xmmword ptr [eax + 0x10], xmm3 */
    lf_store_ps((eax + 0x10u), &xm3);
    /* BA778: mov dword ptr [eax + 0x3c], ecx */
    U32((eax + 0x3Cu), 0) = (uint32_t)(ecx);
    /* BA77B: mov eax, dword ptr [esi + 0x3c] */
    eax = U32((esi + 0x3Cu), 0);
    /* BA77E: movss dword ptr [eax + 0x30], xmm5 */
    U32((eax + 0x30u), 0) = xm5.u[0];
    /* BA783: movss dword ptr [esp + 0x2c], xmm4 */
    P_U32((esp + 0x2Cu), 0) = xm4.u[0];
    /* BA789: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* BA78C: movss xmm4, dword ptr [0x5701d0] */
    xm4.u[0] = U32(0x005701D0u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* BA794: mulss xmm3, dword ptr [0x3b1ff4] */
    xm3.f[0] = xm3.f[0] * F32(0x003B1FF4u, 0);
    /* BA79C: addss xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] + xm5.f[0];
    /* BA7A0: movss xmm5, dword ptr [esp + 8] */
    xm5.u[0] = P_U32((esp + 0x8u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* BA7A6: movss dword ptr [eax + 0x34], xmm5 */
    U32((eax + 0x34u), 0) = xm5.u[0];
    /* BA7AB: movss xmm5, dword ptr [0x57011c] */
    xm5.u[0] = U32(0x0057011Cu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* BA7B3: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* BA7B9: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* BA7BD: mov dword ptr [eax + 0x20], ecx */
    U32((eax + 0x20u), 0) = (uint32_t)(ecx);
    /* BA7C0: movss dword ptr [esp + 0x24], xmm2 */
    P_U32((esp + 0x24u), 0) = xm2.u[0];
    /* BA7C6: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* BA7CA: mov dword ptr [eax + 0x24], edx */
    U32((eax + 0x24u), 0) = (uint32_t)(edx);
    /* BA7CD: subss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] - xm2.f[0];
    /* BA7D1: movss dword ptr [esp + 0x18], xmm7 */
    P_U32((esp + 0x18u), 0) = xm7.u[0];
    /* BA7D7: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* BA7DB: mov dword ptr [eax + 0x28], ecx */
    U32((eax + 0x28u), 0) = (uint32_t)(ecx);
    /* BA7DE: movss dword ptr [esp + 0x1c], xmm3 */
    P_U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* BA7E4: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* BA7E8: mov dword ptr [eax + 0x2c], edx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(edx);
    /* BA7EB: mulss xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] * xm1.f[0];
    /* BA7EF: movss dword ptr [esp + 0x24], xmm5 */
    P_U32((esp + 0x24u), 0) = xm5.u[0];
    /* BA7F5: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* BA7F9: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* BA7FD: subss xmm4, dword ptr [esp + 0x1c] */
    xm4.f[0] = xm4.f[0] - P_F32((esp + 0x1Cu), 0);
    /* BA803: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* BA809: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* BA80D: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* BA811: movss dword ptr [esp + 0x10], xmm5 */
    P_U32((esp + 0x10u), 0) = xm5.u[0];
    /* BA817: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* BA81A: subss xmm5, dword ptr [esp + 0x18] */
    xm5.f[0] = xm5.f[0] - P_F32((esp + 0x18u), 0);
    /* BA820: movss dword ptr [esp + 0x24], xmm4 */
    P_U32((esp + 0x24u), 0) = xm4.u[0];
    /* BA826: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* BA82A: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* BA82D: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* BA831: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* BA834: movss dword ptr [esp + 0x20], xmm5 */
    P_U32((esp + 0x20u), 0) = xm5.u[0];
    /* BA83A: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* BA83E: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* BA840: movss dword ptr [esp + 0x28], xmm6 */
    P_U32((esp + 0x28u), 0) = xm6.u[0];
    /* BA846: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* BA84A: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* BA84D: movaps xmm4, xmmword ptr [0x557d30] */
    lf_load_ps(&xm4, 0x00557D30u);
    /* BA854: movaps xmmword ptr [eax + 0x10], xmm4 */
    lf_store_ps((eax + 0x10u), &xm4);
    /* BA858: movss dword ptr [esp + 0x28], xmm2 */
    P_U32((esp + 0x28u), 0) = xm2.u[0];
    /* BA85E: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* BA862: movss dword ptr [esp + 0x2c], xmm2 */
    P_U32((esp + 0x2Cu), 0) = xm2.u[0];
    /* BA868: movss xmm2, dword ptr [0x57011c] */
    xm2.u[0] = U32(0x0057011Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* BA870: mov ecx, 0xf9aa0 */
    ecx = 0xF9AA0u;
    /* BA875: mov dword ptr [eax + 0x3c], ecx */
    U32((eax + 0x3Cu), 0) = (uint32_t)(ecx);
    /* BA878: mov eax, dword ptr [esi + 0x40] */
    eax = U32((esi + 0x40u), 0);
    /* BA87B: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* BA881: movss xmm2, dword ptr [esp + 8] */
    xm2.u[0] = P_U32((esp + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* BA887: mov dword ptr [eax + 0x20], edx */
    U32((eax + 0x20u), 0) = (uint32_t)(edx);
    /* BA88A: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* BA88E: movss dword ptr [eax + 0x30], xmm2 */
    U32((eax + 0x30u), 0) = xm2.u[0];
    /* BA893: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* BA89B: movss dword ptr [esp + 0x20], xmm7 */
    P_U32((esp + 0x20u), 0) = xm7.u[0];
    /* BA8A1: movss dword ptr [esp + 0x24], xmm3 */
    P_U32((esp + 0x24u), 0) = xm3.u[0];
    /* BA8A7: movss dword ptr [esp + 0x18], xmm6 */
    P_U32((esp + 0x18u), 0) = xm6.u[0];
    /* BA8AD: movss dword ptr [eax + 0x34], xmm2 */
    U32((eax + 0x34u), 0) = xm2.u[0];
    /* BA8B2: mov dword ptr [eax + 0x24], edx */
    U32((eax + 0x24u), 0) = (uint32_t)(edx);
    /* BA8B5: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* BA8B9: mov dword ptr [eax + 0x28], edx */
    U32((eax + 0x28u), 0) = (uint32_t)(edx);
    /* BA8BC: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* BA8C0: mov dword ptr [eax + 0x2c], edx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(edx);
    /* BA8C3: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* BA8C9: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* BA8CD: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BA8D3: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* BA8D7: subss xmm1, dword ptr [esp + 0x20] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x20u), 0);
    /* BA8DD: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* BA8E3: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* BA8E7: movss xmm0, dword ptr [0x570160] */
    xm0.u[0] = U32(0x00570160u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BA8EF: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* BA8F3: subss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x24u), 0);
    /* BA8F9: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* BA8FF: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* BA903: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* BA905: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* BA90B: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* BA90F: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* BA912: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* BA916: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* BA919: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* BA91D: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* BA920: movaps xmm0, xmmword ptr [0x557d30] */
    lf_load_ps(&xm0, 0x00557D30u);
    /* BA927: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* BA928: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* BA92C: mov dword ptr [eax + 0x3c], ecx */
    U32((eax + 0x3Cu), 0) = (uint32_t)(ecx);
    /* BA92F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* BA930: mov esp, ebp */
    esp = ebp;
    /* BA932: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* BA933: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
