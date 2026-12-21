extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/* 0x00044380 — elevado automáticamente de 745 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00351FC0(void);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00044380_elev(uint32_t ebx)
{
    XB_COV(1574);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 240 - 4;
    P_U32(esp, 0) = 0;
L_44380: ;
    /* 44380: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 44381: mov ebp, esp */
    ebp = esp;
    /* 44383: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 44386: sub esp, 0x98 */
    esp = lf_sub(&fl, esp, 0x98u, 0xFFFFFFFFu, 0x80000000u);
    /* 4438C: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 44394: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 44395: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 44396: push 0x1908 */
    esp -= 4;
    P_U32(esp, 0) = 0x1908u;
    /* 4439B: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 443A1: call 0x351fc0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_00351FC0)(P_U32(esp, 0)); esp += 4;
    /* 443A6: movss xmm3, dword ptr [0x3b1a44] */
    xm3.u[0] = U32(0x003B1A44u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 443AE: movss xmm4, dword ptr [0x3b1a4c] */
    xm4.u[0] = U32(0x003B1A4Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 443B6: mov edx, eax */
    edx = eax;
    /* 443B8: mov dword ptr [edx], 0x417fc */
    U32((edx), 0) = (uint32_t)(0x417FCu);
    /* 443BE: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 443C1: mov dword ptr [edx], 1 */
    U32((edx), 0) = (uint32_t)(0x1u);
    /* 443C7: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 443CA: lea esi, [ebx + 0x10] */
    esi = (ebx + 0x10u);
    /* 443CD: mov dword ptr [esp + 0x24], 4 */
    P_U32((esp + 0x24u), 0) = (uint32_t)(0x4u);
    /* 443D5: jmp 0x443e0 */
    goto L_443E0;
L_443E0: ;
    /* 443E0: mov dword ptr [edx], 0x59001818 */
    U32((edx), 0) = (uint32_t)(0x59001818u);
    /* 443E6: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* 443EA: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 443ED: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* 443F5: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* 443F9: mov dword ptr [esp + 0x1c], 0x64 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x64u);
L_44401: ;
    /* 44401: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 44403: lea edi, [esi + 0x20] */
    edi = (esi + 0x20u);
    /* 44406: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 4440A: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 4440E: mov edi, edi */
    edi = edi;
L_44410: ;
    /* 44410: movss xmm0, dword ptr [esp + 0x3c] */
    xm0.u[0] = P_U32((esp + 0x3Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 44416: movss xmm1, dword ptr [esi + ecx*4] */
    xm1.u[0] = U32((esi + ecx * 4), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4441B: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 4441E: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 44421: subss xmm2, dword ptr [esi + ecx*4] */
    xm2.f[0] = xm2.f[0] - F32((esi + ecx * 4), 0);
    /* 44426: jae 0x445fb */
    if (CC_AE(fl)) goto L_445FB;
    /* 4442C: mov eax, dword ptr [ebx + 0xe110] */
    eax = U32((ebx + 0xE110u), 0);
    /* 44432: subss xmm0, dword ptr [eax + 0xc] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0xCu), 0);
    /* 44437: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 4443A: jae 0x445fb */
    if (CC_AE(fl)) goto L_445FB;
    /* 44440: movaps xmm5, xmmword ptr [edi] */
    lf_load_ps(&xm5, (edi));
    /* 44443: mov ecx, eax */
    ecx = eax;
    /* 44445: movss xmm1, dword ptr [ecx + 0x48] */
    xm1.u[0] = U32((ecx + 0x48u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4444A: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 4444D: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 44451: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 44455: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 44459: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* 4445F: movss dword ptr [esp + 0x68], xmm0 */
    P_U32((esp + 0x68u), 0) = xm0.u[0];
    /* 44465: lea ecx, [esp + 0x5c] */
    ecx = (esp + 0x5Cu);
    /* 44469: movss dword ptr [esp + 0x5c], xmm2 */
    P_U32((esp + 0x5Cu), 0) = xm2.u[0];
    /* 4446F: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 44473: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 44477: mulps xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] * xm0.f[0];
    xm5.f[1] = xm5.f[1] * xm0.f[1];
    xm5.f[2] = xm5.f[2] * xm0.f[2];
    xm5.f[3] = xm5.f[3] * xm0.f[3];
    /* 4447A: movss dword ptr [esp + 0x64], xmm1 */
    P_U32((esp + 0x64u), 0) = xm1.u[0];
    /* 44480: movss dword ptr [esp + 0x6c], xmm1 */
    P_U32((esp + 0x6Cu), 0) = xm1.u[0];
    /* 44486: movaps xmm1, xmmword ptr [edi - 0x10] */
    lf_load_ps(&xm1, (edi + 0xFFFFFFF0u));
    /* 4448A: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* 4448D: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 44490: movaps xmm1, xmmword ptr [esp + 0x60] */
    lf_load_ps(&xm1, (esp + 0x60u));
    /* 44495: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 44498: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps((esp + 0x80u), &xm0);
    /* 444A0: movss xmm0, dword ptr [esp + 0x84] */
    xm0.u[0] = P_U32((esp + 0x84u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 444A9: movss xmm1, dword ptr [esp + 0x8c] */
    xm1.u[0] = P_U32((esp + 0x8Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 444B2: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 444B5: ja 0x444ba */
    if (CC_A(fl)) goto L_444BA;
    /* 444B7: movaps xmm0, xmm1 */
    xm0 = xm1;
L_444BA: ;
    /* 444BA: divss xmm2, dword ptr [eax + 0xc] */
    xm2.f[0] = xm2.f[0] / F32((eax + 0xCu), 0);
    /* 444BF: movss dword ptr [esp + 0x84], xmm0 */
    P_U32((esp + 0x84u), 0) = xm0.u[0];
    /* 444C8: movaps xmm0, xmmword ptr [esp + 0x80] */
    lf_load_ps(&xm0, (esp + 0x80u));
    /* 444D0: lea eax, [ebx + 0xe140] */
    eax = (ebx + 0xE140u);
    /* 444D6: lea ecx, [ebx + 0xe130] */
    ecx = (ebx + 0xE130u);
    /* 444DC: movaps xmmword ptr [esp + 0x90], xmm0 */
    lf_store_ps((esp + 0x90u), &xm0);
    /* 444E4: movss dword ptr [esp + 0x34], xmm2 */
    P_U32((esp + 0x34u), 0) = xm2.u[0];
    /* 444EA: mov dword ptr [esp + 0x58], eax */
    P_U32((esp + 0x58u), 0) = (uint32_t)(eax);
    /* 444EE: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 444F2: mov esi, dword ptr [esp + 0x28] */
    esi = P_U32((esp + 0x28u), 0);
    /* 444F6: mov edi, dword ptr [esp + 0x58] */
    edi = P_U32((esp + 0x58u), 0);
    /* 444FA: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 444FD: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 44500: movss xmm1, dword ptr [esp + 0x34] */
    xm1.u[0] = P_U32((esp + 0x34u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 44506: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 4450A: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 4450D: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 44510: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps((esp + 0x70u), &xm0);
    /* 44515: mov eax, dword ptr [esp + 0x70] */
    eax = P_U32((esp + 0x70u), 0);
    /* 44519: mov ecx, dword ptr [esp + 0x74] */
    ecx = P_U32((esp + 0x74u), 0);
    /* 4451D: movss xmm1, dword ptr [esp + 0x98] */
    xm1.u[0] = P_U32((esp + 0x98u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 44526: divss xmm1, dword ptr [ebx + 0xe11c] */
    xm1.f[0] = xm1.f[0] / F32((ebx + 0xE11Cu), 0);
    /* 4452E: mov dword ptr [esp + 0x40], eax */
    P_U32((esp + 0x40u), 0) = (uint32_t)(eax);
    /* 44532: mov eax, dword ptr [esp + 0x78] */
    eax = P_U32((esp + 0x78u), 0);
    /* 44536: mov dword ptr [esp + 0x44], ecx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(ecx);
    /* 4453A: mov ecx, dword ptr [esp + 0x7c] */
    ecx = P_U32((esp + 0x7Cu), 0);
    /* 4453E: mov dword ptr [esp + 0x4c], ecx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(ecx);
    /* 44542: mov ecx, dword ptr [esp + 0x90] */
    ecx = P_U32((esp + 0x90u), 0);
    /* 44549: mov dword ptr [esp + 0x48], eax */
    P_U32((esp + 0x48u), 0) = (uint32_t)(eax);
    /* 4454D: mov eax, edx */
    eax = edx;
    /* 4454F: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 44551: mov ecx, dword ptr [esp + 0x94] */
    ecx = P_U32((esp + 0x94u), 0);
    /* 44558: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 4455B: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 4455F: movss xmm1, dword ptr [esp + 0x4c] */
    xm1.u[0] = P_U32((esp + 0x4Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 44565: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 44568: mov ecx, dword ptr [esp + 0x98] */
    ecx = P_U32((esp + 0x98u), 0);
    /* 4456F: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 44573: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 44576: add edx, 0xc */
    edx = lf_add(&fl, edx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 44579: movss dword ptr [esp + 0x54], xmm1 */
    P_U32((esp + 0x54u), 0) = xm1.u[0];
    /* 4457F: cvttss2si eax, dword ptr [esp + 0x54] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x54u), 0));
    /* 44585: movss xmm0, dword ptr [esp + 0x40] */
    xm0.u[0] = P_U32((esp + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4458B: mov esi, eax */
    esi = eax;
    /* 4458D: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 44593: cvttss2si eax, dword ptr [esp + 0x50] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x50u), 0));
    /* 44599: movss xmm0, dword ptr [esp + 0x44] */
    xm0.u[0] = P_U32((esp + 0x44u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4459F: mov ecx, eax */
    ecx = eax;
    /* 445A1: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 445A7: cvttss2si eax, dword ptr [esp + 0x2c] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x2Cu), 0));
    /* 445AD: movss xmm0, dword ptr [esp + 0x48] */
    xm0.u[0] = P_U32((esp + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 445B3: mov edi, eax */
    edi = eax;
    /* 445B5: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 445BB: cvttss2si eax, dword ptr [esp + 0x30] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x30u), 0));
    /* 445C1: and ecx, 0xff */
    ecx = lf_logic(&fl, ecx & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 445C7: shl esi, 8 */
    esi = lf_shl(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 445CA: or ecx, esi */
    ecx = lf_logic(&fl, ecx | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 445CC: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 445D0: shl ecx, 8 */
    ecx = lf_shl(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 445D3: and edi, 0xff */
    edi = lf_logic(&fl, edi & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 445D9: or ecx, edi */
    ecx = lf_logic(&fl, ecx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 445DB: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 445DF: shl ecx, 8 */
    ecx = lf_shl(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 445E2: and eax, 0xff */
    eax = lf_logic(&fl, eax & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 445E7: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 445E9: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 445ED: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 445EF: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 445F3: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 445F6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 445F7: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
L_445FB: ;
    /* 445FB: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 445FC: add edi, 0x20 */
    edi = lf_add(&fl, edi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 445FF: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 44602: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 44606: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 4460A: jl 0x44410 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_44410; }
    /* 44610: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 44614: add esi, 0x90 */
    esi = lf_add(&fl, esi, 0x90u, 0xFFFFFFFFu, 0x80000000u);
    /* 4461A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4461B: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* 4461F: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 44623: jne 0x44401 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_44401; }
    /* 44629: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 4462D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4462F: jne 0x44636 */
    if (CC_NE(fl)) goto L_44636;
    /* 44631: sub edx, 4 */
    edx = lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 44634: jmp 0x44649 */
    goto L_44649;
L_44636: ;
    /* 44636: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 4463A: shl eax, 0x14 */
    eax = lf_shl(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 4463D: and eax, 0xfffc0000 */
    eax = lf_logic(&fl, eax & 0xFFFC0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 44642: add eax, 0x40001818 */
    eax = lf_add(&fl, eax, 0x40001818u, 0xFFFFFFFFu, 0x80000000u);
    /* 44647: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
L_44649: ;
    /* 44649: dec dword ptr [esp + 0x24] */
    { uint32_t lf_c = fl.cf;
      P_U32((esp + 0x24u), 0) = (uint32_t)(lf_dec(&fl, P_U32((esp + 0x24u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 4464D: jne 0x443e0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_443E0; }
    /* 44653: mov eax, dword ptr [0x35fee8] */
    eax = U32(0x0035FEE8u, 0);
    /* 44658: mov dword ptr [edx], 0x417fc */
    U32((edx), 0) = (uint32_t)(0x417FCu);
    /* 4465E: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 44661: mov dword ptr [edx], 0 */
    U32((edx), 0) = (uint32_t)(0x0u);
    /* 44667: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 4466A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 4466B: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 4466D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 4466E: mov esp, ebp */
    esp = ebp;
    /* 44670: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 44671: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* selector (22-nov): elevada si elev_caliente.txt la pide; nativa por defecto. Comparador (B3_CMPNAT / comparar_nat.on): corre la elevada,
 * guarda lo que escribió en el búfer de órdenes, vuelve atrás el cursor, corre la nativa y compara (si la elevada pidió sitio o el
 * bloque no cabe en la copia, no se compara; la elevada puede ceder a mitad y otro escritor meter órdenes: diferencia falsa). */
#include <string.h>
#include <stdlib.h>
int xk_elev_cal(uint32_t);
uint32_t fn_00044380_nat(uint32_t ebx);
extern void boot_log(const char *, ...);
#ifdef XB_HOST
static int cmp_on_(void) { static int v = -1; if (v < 0) v = getenv("B3_CMPNAT") != 0; return v; }
#else
#include <psp2/io/stat.h>
static int cmp_on_(void) { static int v; static unsigned c; if ((c++ & 0xFFu) == 0) { v = xk_bandera("ux0:data/burnout3/comparar_nat.on"); } return v; }
#endif
uint32_t fn_00044380(uint32_t ebx)
{
    static unsigned n_, d_, sk_; static uint8_t pb_[32768]; uint32_t dev, c0, c1, c2, re_;
    if (xk_elev_cal(0x00044380U)) return fn_00044380_elev(ebx);
    if (!cmp_on_()) return fn_00044380_nat(ebx);
    dev = U32(0x35FEE8u, 0); c0 = U32(dev, 0);
    re_ = fn_00044380_elev(ebx);
    c1 = U32(dev, 0);
    if (c1 < c0 || c1 - c0 > sizeof pb_ || c1 - c0 < 16u) { sk_++; return re_; }
    memcpy(pb_, (void *)&U8(c0, 0), c1 - c0);
    U32(dev, 0) = c0;
    fn_00044380_nat(ebx);
    c2 = U32(dev, 0); n_++;
    /* fn_00351FC0 vacía antes el estado pendiente de D3D (solo en la primera pasada): se compara lo escrito por la función, que va al final */
    if (c2 > c1 || memcmp(pb_ + (c1 - c2), (void *)&U8(c0, 0), c2 - c0)) {
        uint32_t k_ = 0; if (c2 <= c1) for (k_ = 0; k_ < c2 - c0 && pb_[(c1 - c2) + k_] == U8(c0 + k_, 0); k_++) {}
        if (d_++ < 20) boot_log("CMPNAT 44380 distinta: bytes elev %X nat %X primer byte distinto %X", c1 - c0, c2 - c0, k_);
        U32(dev, 0) = c1; memcpy((void *)&U8(c0, 0), pb_, c1 - c0); }
    if ((n_ & 0xFFu) == 0) boot_log("CMPNAT 44380 llamadas=%u diferencias=%u sin_comparar=%u", n_, d_, sk_);
    return re_;
}
