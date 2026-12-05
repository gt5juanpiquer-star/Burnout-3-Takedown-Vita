/* 0x00157260 — elevado automáticamente de 620 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00013F10(void);
extern void fn_00014150(void);
extern void fn_00014290(void);
extern void fn_002435C5_impl(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00157260(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(3275);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(432), esp;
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
    esp = lf_base + 432 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_157260: ;
    /* 157260: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 157261: mov ebx, esp */
    ebx = esp;
    /* 157263: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 157264: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 157267: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15726A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15726B: mov ebp, esp */
    ebp = esp;
    /* 15726D: sub esp, 0x118 */
    esp = lf_sub(&fl, esp, 0x118u, 0xFFFFFFFFu, 0x80000000u);
    /* 157273: mov eax, dword ptr [0x4d68e0] */
    eax = U32(0x004D68E0u, 0);
    /* 157278: mov eax, dword ptr [eax + 0x68] */
    eax = U32((eax + 0x68u), 0);
    /* 15727B: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 157283: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 157286: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 157287: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 157288: lea ecx, [ebp - 0xd0] */
    ecx = (ebp + 0xFFFFFF30u);
    /* 15728E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15728F: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 157292: movss dword ptr [ebp - 0x30], xmm0 */
    U32((ebp + 0xFFFFFFD0u), 0) = xm0.u[0];
    /* 157297: movss dword ptr [ebp - 0x2c], xmm1 */
    U32((ebp + 0xFFFFFFD4u), 0) = xm1.u[0];
    /* 15729C: movss dword ptr [ebp - 0x28], xmm1 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm1.u[0];
    /* 1572A1: movss dword ptr [ebp - 0x24], xmm0 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm0.u[0];
    /* 1572A6: call 0x13f10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00013F10)(eax, P_U32(esp, 0));
    esp += 4;
    /* 1572AB: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 1572AE: movaps xmm1, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm1, (eax + 0x30u));
    /* 1572B2: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* 1572B5: movaps xmmword ptr [ebp - 0x110], xmm0 */
    lf_store_ps((ebp + 0xFFFFFEF0u), &xm0);
    /* 1572BC: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 1572C0: movaps xmmword ptr [ebp - 0x100], xmm0 */
    lf_store_ps((ebp + 0xFFFFFF00u), &xm0);
    /* 1572C7: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 1572CB: movaps xmmword ptr [ebp - 0xf0], xmm0 */
    lf_store_ps((ebp + 0xFFFFFF10u), &xm0);
    /* 1572D2: movaps xmm0, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm0, (edx + 0x30u));
    /* 1572D6: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 1572D9: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 1572DC: movaps xmmword ptr [ebp - 0xe0], xmm1 */
    lf_store_ps((ebp + 0xFFFFFF20u), &xm1);
    /* 1572E3: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1572E6: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 1572EA: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1572ED: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1572F1: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 1572F5: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 1572F9: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 1572FC: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 157300: movss xmm0, dword ptr [0x396118] */
    xm0.u[0] = U32(0x00396118u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 157308: comiss xmm0, dword ptr [ebp - 8] */
    lf_comiss(&fl, xm0.f[0], F32((ebp + 0xFFFFFFF8u), 0));
    /* 15730C: jbe 0x1574c4 */
    if (CC_BE(fl)) goto L_1574C4;
    /* 157312: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 157315: mov al, byte ptr [ecx + 0x19] */
    SET_LO8(eax, U8((ecx + 0x19u), 0));
    /* 157318: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 15731A: mov byte ptr [ebp - 1], 0 */
    U8((ebp + 0xFFFFFFFFu), 0) = (uint8_t)(0x0u);
    /* 15731E: jbe 0x1574c4 */
    if (CC_BE(fl)) goto L_1574C4;
    /* 157324: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 157327: movaps xmmword ptr [ebp - 0x90], xmm0 */
    lf_store_ps((ebp + 0xFFFFFF70u), &xm0);
    /* 15732E: movss xmm0, dword ptr [0x3b1dd8] */
    xm0.u[0] = U32(0x003B1DD8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 157336: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* 15733B: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 157343: lea edx, [ebp - 8] */
    edx = (ebp + 0xFFFFFFF8u);
    /* 157346: movss xmm2, dword ptr [edx] */
    xm2.u[0] = U32((edx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 15734A: lea ecx, [ebp - 0x50] */
    ecx = (ebp + 0xFFFFFFB0u);
    /* 15734D: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* 157352: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 157355: movss xmm3, dword ptr [eax] */
    xm3.u[0] = U32((eax), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 157359: mov edx, ecx */
    edx = ecx;
    /* 15735B: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 15735F: shufps xmm3, xmm3, 0 */
    lf_shufps(&xm3, &xm3, 0x0);
    /* 157363: movaps xmmword ptr [ebp - 0x70], xmm2 */
    lf_store_ps((ebp + 0xFFFFFF90u), &xm2);
    /* 157367: movaps xmmword ptr [ebp - 0x80], xmm3 */
    lf_store_ps((ebp + 0xFFFFFF80u), &xm3);
    /* 15736B: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 15736E: mov dword ptr [ebp - 8], edx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
    /* 157371: jmp 0x157380 */
    goto L_157380;
L_157373: ;
    /* 157373: movaps xmm3, xmmword ptr [ebp - 0x80] */
    lf_load_ps(&xm3, (ebp + 0xFFFFFF80u));
    /* 157377: movaps xmm2, xmmword ptr [ebp - 0x70] */
    lf_load_ps(&xm2, (ebp + 0xFFFFFF90u));
    /* 15737B: jmp 0x157380 */
    goto L_157380;
L_157380: ;
    /* 157380: movzx ecx, byte ptr [ebp - 1] */
    ecx = U8((ebp + 0xFFFFFFFFu), 0);
    /* 157384: mov edx, dword ptr [ebx + 0x10] */
    edx = U32((ebx + 0x10u), 0);
    /* 157387: movaps xmm0, xmmword ptr [ebp - 0x90] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFF70u));
    /* 15738E: mov eax, ecx */
    eax = ecx;
    /* 157390: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 157393: movaps xmm1, xmmword ptr [eax + edx] */
    lf_load_ps(&xm1, (eax + edx));
    /* 157397: mov edx, dword ptr [ebx + 8] */
    edx = U32((ebx + 0x8u), 0);
    /* 15739A: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* 15739C: mov dword ptr [ebp - 0x10], ecx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ecx);
    /* 15739F: lea ecx, [ecx + ecx*2] */
    ecx = (ecx + ecx * 2);
    /* 1573A2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1573A4: movaps xmmword ptr [ebp - 0x50], xmm0 */
    lf_store_ps((ebp + 0xFFFFFFB0u), &xm0);
    /* 1573A8: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1573AA: lea ebx, [ebx] */
    ebx = (ebx);
L_1573B0: ;
    /* 1573B0: movzx edx, byte ptr [ecx + eax] */
    edx = U8((ecx + eax), 0);
    /* 1573B4: mov esi, dword ptr [ebx + 0x14] */
    esi = U32((ebx + 0x14u), 0);
    /* 1573B7: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1573BA: movaps xmm4, xmmword ptr [edx + esi] */
    lf_load_ps(&xm4, (edx + esi));
    /* 1573BE: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1573BF: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1573C2: addps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    xm0.f[1] = xm0.f[1] + xm4.f[1];
    xm0.f[2] = xm0.f[2] + xm4.f[2];
    xm0.f[3] = xm0.f[3] + xm4.f[3];
    /* 1573C5: movaps xmmword ptr [ebp - 0x50], xmm0 */
    lf_store_ps((ebp + 0xFFFFFFB0u), &xm0);
    /* 1573C9: jl 0x1573b0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1573B0; }
    /* 1573CB: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 1573CE: movaps xmmword ptr [ebp - 0x50], xmm0 */
    lf_store_ps((ebp + 0xFFFFFFB0u), &xm0);
    /* 1573D2: mulps xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    xm1.f[1] = xm1.f[1] * xm3.f[1];
    xm1.f[2] = xm1.f[2] * xm3.f[2];
    xm1.f[3] = xm1.f[3] * xm3.f[3];
    /* 1573D5: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 1573D8: movaps xmmword ptr [ebp - 0x40], xmm0 */
    lf_store_ps((ebp + 0xFFFFFFC0u), &xm0);
    /* 1573DC: mov esi, dword ptr [ebx + 0xc] */
    esi = U32((ebx + 0xCu), 0);
    /* 1573DF: movaps xmm4, xmmword ptr [esi] */
    lf_load_ps(&xm4, (esi));
    /* 1573E2: movaps xmm5, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm5, (esi + 0x10u));
    /* 1573E6: movaps xmm6, xmmword ptr [esi + 0x20] */
    lf_load_ps(&xm6, (esi + 0x20u));
    /* 1573EA: movaps xmm7, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm7, (esi + 0x30u));
    /* 1573EE: mov esi, dword ptr [ebp - 0xc] */
    esi = U32((ebp + 0xFFFFFFF4u), 0);
    /* 1573F1: mov edi, dword ptr [ebp - 8] */
    edi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 1573F4: mov ecx, 2 */
    ecx = 0x2u;
L_1573F9: ;
    /* 1573F9: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1573FD: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 157401: mulps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    xm0.f[1] = xm0.f[1] * xm4.f[1];
    xm0.f[2] = xm0.f[2] * xm4.f[2];
    xm0.f[3] = xm0.f[3] * xm4.f[3];
    /* 157404: addps xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] + xm7.f[0];
    xm0.f[1] = xm0.f[1] + xm7.f[1];
    xm0.f[2] = xm0.f[2] + xm7.f[2];
    xm0.f[3] = xm0.f[3] + xm7.f[3];
    /* 157407: movss xmm1, dword ptr [esi + 4] */
    xm1.u[0] = U32((esi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15740C: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 157410: mulps xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] * xm5.f[0];
    xm1.f[1] = xm1.f[1] * xm5.f[1];
    xm1.f[2] = xm1.f[2] * xm5.f[2];
    xm1.f[3] = xm1.f[3] * xm5.f[3];
    /* 157413: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 157416: movss xmm1, dword ptr [esi + 8] */
    xm1.u[0] = U32((esi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15741B: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 15741F: mulps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    xm1.f[1] = xm1.f[1] * xm6.f[1];
    xm1.f[2] = xm1.f[2] * xm6.f[2];
    xm1.f[3] = xm1.f[3] * xm6.f[3];
    /* 157422: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 157425: movaps xmmword ptr [edi], xmm0 */
    lf_store_ps((edi), &xm0);
    /* 157428: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 15742B: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 15742E: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 15742F: jne 0x1573f9 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1573F9; }
    /* 157431: movaps xmm0, xmmword ptr [ebp - 0x50] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFFB0u));
    /* 157435: lea eax, [ebp - 0x30] */
    eax = (ebp + 0xFFFFFFD0u);
    /* 157438: movaps xmmword ptr [ebp - 0xb0], xmm0 */
    lf_store_ps((ebp + 0xFFFFFF50u), &xm0);
    /* 15743F: movaps xmm0, xmmword ptr [ebp - 0x40] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFFC0u));
    /* 157443: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 157444: lea edi, [ebp - 0xb0] */
    edi = (ebp + 0xFFFFFF50u);
    /* 15744A: movaps xmmword ptr [ebp - 0xa0], xmm0 */
    lf_store_ps((ebp + 0xFFFFFF60u), &xm0);
    /* 157451: call 0x14150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00014150)(edi, P_U32(esp, 0));
    esp += 4;
    /* 157456: mov al, byte ptr [ebx + 0x18] */
    SET_LO8(eax, U8((ebx + 0x18u), 0));
    /* 157459: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 15745B: je 0x1574ae */
    if (CC_E(fl)) goto L_1574AE;
    /* 15745D: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 157460: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 157468: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 157469: lea edx, [ebp - 0x5c] */
    edx = (ebp + 0xFFFFFFA4u);
    /* 15746C: push 0x3ab7a4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB7A4u;
    /* 157471: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 157472: movss dword ptr [ebp - 0x20], xmm0 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm0.u[0];
    /* 157477: movss dword ptr [ebp - 0x1c], xmm0 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm0.u[0];
    /* 15747C: movss dword ptr [ebp - 0x18], xmm0 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* 157481: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* 157486: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 15748B: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 15748E: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 157491: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 157492: push 0x3d4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3D4CCCCDu;
    /* 157497: lea ecx, [ebp - 0x110] */
    ecx = (ebp + 0xFFFFFEF0u);
    /* 15749D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15749E: lea edx, [ebp - 0x5c] */
    edx = (ebp + 0xFFFFFFA4u);
    /* 1574A1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1574A2: push 0x4a4f50 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A4F50u;
    /* 1574A7: mov eax, edi */
    eax = edi;
    /* 1574A9: call 0x14290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00014290)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
L_1574AE: ;
    /* 1574AE: mov al, byte ptr [ebp - 1] */
    SET_LO8(eax, U8((ebp + 0xFFFFFFFFu), 0));
    /* 1574B1: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 1574B4: mov dl, byte ptr [ecx + 0x19] */
    SET_LO8(edx, U8((ecx + 0x19u), 0));
    /* 1574B7: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1574B9: cmp al, dl */
    (void)lf_sub(&fl, LO8(eax), LO8(edx), 0xFFu, 0x80u);
    /* 1574BB: mov byte ptr [ebp - 1], al */
    U8((ebp + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(eax));
    /* 1574BE: jb 0x157373 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_157373; }
L_1574C4: ;
    /* 1574C4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1574C5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1574C6: mov esp, ebp */
    esp = ebp;
    /* 1574C8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1574C9: mov esp, ebx */
    esp = ebx;
    /* 1574CB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1574CC: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
