/* 0x00035C90 — elevado automáticamente de 370 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_00011640(void);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00035C90(uint32_t ecx, uint32_t edx, uint32_t a_s0)
{
    XB_COV(1508);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 176 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_35C90: ;
    /* 35C90: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35C91: mov ebp, esp */
    ebp = esp;
    /* 35C93: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 35C96: sub esp, 0x34 */
    esp = lf_sub(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 35C99: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 35CA1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35CA2: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 35CA5: mov eax, dword ptr [ebx + 0x3c] */
    eax = U32((ebx + 0x3Cu), 0);
    /* 35CA8: cmp byte ptr [eax + 0x5c], 0 */
    (void)lf_sub(&fl, U8((eax + 0x5Cu), 0), 0x0u, 0xFFu, 0x80u);
    /* 35CAC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35CAD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35CAE: movss dword ptr [esp + 0x3c], xmm2 */
    P_U32((esp + 0x3Cu), 0) = xm2.u[0];
    /* 35CB4: je 0x35cd2 */
    if (CC_E(fl)) goto L_35CD2;
    /* 35CB6: movss xmm0, dword ptr [0x3b1e98] */
    xm0.u[0] = U32(0x003B1E98u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 35CBE: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 35CC4: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 35CCA: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 35CD0: jmp 0x35ce4 */
    goto L_35CE4;
L_35CD2: ;
    /* 35CD2: movss dword ptr [esp + 0x30], xmm2 */
    P_U32((esp + 0x30u), 0) = xm2.u[0];
    /* 35CD8: movss dword ptr [esp + 0x34], xmm2 */
    P_U32((esp + 0x34u), 0) = xm2.u[0];
    /* 35CDE: movss dword ptr [esp + 0x38], xmm2 */
    P_U32((esp + 0x38u), 0) = xm2.u[0];
L_35CE4: ;
    /* 35CE4: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm0, (esp + 0x30u));
    /* 35CE9: movaps xmm1, xmmword ptr [ecx] */
    lf_load_ps(&xm1, (ecx));
    /* 35CEC: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 35CF1: movss xmm0, dword ptr [eax + 0x50] */
    xm0.u[0] = U32((eax + 0x50u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 35CF6: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 35CFC: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 35D00: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 35D04: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 35D08: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 35D0B: movaps xmmword ptr [ebx + 0x70], xmm1 */
    lf_store_ps((ebx + 0x70u), &xm1);
    /* 35D0F: mov esi, dword ptr [ebx + 0x3c] */
    esi = U32((ebx + 0x3Cu), 0);
    /* 35D12: movss xmm0, dword ptr [esi + 0x54] */
    xm0.u[0] = U32((esi + 0x54u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 35D17: movaps xmm1, xmmword ptr [ecx] */
    lf_load_ps(&xm1, (ecx));
    /* 35D1A: lea eax, [ebx + 0x70] */
    eax = (ebx + 0x70u);
    /* 35D1D: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 35D23: lea esi, [esp + 0x18] */
    esi = (esp + 0x18u);
    /* 35D27: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 35D2B: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 35D2F: lea ecx, [ebx + 0x80] */
    ecx = (ebx + 0x80u);
    /* 35D35: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 35D38: movaps xmmword ptr [ecx], xmm1 */
    lf_store_ps((ecx), &xm1);
    /* 35D3B: lea esi, [esp + 0x20] */
    esi = (esp + 0x20u);
    /* 35D3F: movss dword ptr [ebx + 0x7c], xmm2 */
    U32((ebx + 0x7Cu), 0) = xm2.u[0];
    /* 35D44: movss dword ptr [ebx + 0x8c], xmm2 */
    U32((ebx + 0x8Cu), 0) = xm2.u[0];
    /* 35D4C: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* 35D50: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 35D54: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 35D58: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 35D5C: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 35D5F: minps xmm0, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm0.f[0] = lf_minss(xm0.f[0], lf_s.f[0]);
    xm0.f[1] = lf_minss(xm0.f[1], lf_s.f[1]);
    xm0.f[2] = lf_minss(xm0.f[2], lf_s.f[2]);
    xm0.f[3] = lf_minss(xm0.f[3], lf_s.f[3]);
    }
    /* 35D62: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps((esp + 0x30u), &xm0);
    /* 35D67: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm0, (esp + 0x30u));
    /* 35D6C: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
    /* 35D6F: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 35D73: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 35D77: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 35D7B: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 35D7F: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 35D83: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 35D86: minps xmm0, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm0.f[0] = lf_minss(xm0.f[0], lf_s.f[0]);
    xm0.f[1] = lf_minss(xm0.f[1], lf_s.f[1]);
    xm0.f[2] = lf_minss(xm0.f[2], lf_s.f[2]);
    xm0.f[3] = lf_minss(xm0.f[3], lf_s.f[3]);
    }
    /* 35D89: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps((esp + 0x30u), &xm0);
    /* 35D8E: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm0, (esp + 0x30u));
    /* 35D93: movaps xmmword ptr [ecx], xmm0 */
    lf_store_ps((ecx), &xm0);
    /* 35D96: movaps xmm0, xmmword ptr [edx] */
    lf_load_ps(&xm0, (edx));
    /* 35D99: mov ecx, dword ptr [ebx + 0x3c] */
    ecx = U32((ebx + 0x3Cu), 0);
    /* 35D9C: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps((esp + 0x30u), &xm0);
    /* 35DA1: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 35DA5: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 35DAB: movss xmm0, dword ptr [ecx + 0x58] */
    xm0.u[0] = U32((ecx + 0x58u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 35DB0: mulss xmm0, dword ptr [edx + 4] */
    xm0.f[0] = xm0.f[0] * F32((edx + 0x4u), 0);
    /* 35DB5: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 35DBB: movss xmm0, dword ptr [edx + 8] */
    xm0.u[0] = U32((edx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 35DC0: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 35DC4: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 35DCA: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 35DCF: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 35DD5: movss dword ptr [ebx + 0x90], xmm0 */
    U32((ebx + 0x90u), 0) = xm0.u[0];
    /* 35DDD: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = P_U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 35DE3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 35DE4: movss dword ptr [ebx + 0x94], xmm0 */
    U32((ebx + 0x94u), 0) = xm0.u[0];
    /* 35DEC: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = P_U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 35DF2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 35DF3: movss dword ptr [ebx + 0x98], xmm0 */
    U32((ebx + 0x98u), 0) = xm0.u[0];
    /* 35DFB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 35DFC: mov esp, ebp */
    esp = ebp;
    /* 35DFE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 35DFF: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
