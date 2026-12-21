/* 0x000C2880 — elevado automáticamente de 940 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011510(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_000C2880(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2572);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 176 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_C2880: ;
    /* C2880: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C2881: mov ebp, esp */
    ebp = esp;
    /* C2883: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* C2886: sub esp, 0x34 */
    esp = lf_sub(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* C2889: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C288A: mov ebx, ecx */
    ebx = ecx;
    /* C288C: mov ecx, dword ptr [0x557e24] */
    ecx = U32(0x00557E24u, 0);
    /* C2892: mov eax, 5 */
    eax = 0x5u;
    /* C2897: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* C2899: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C289A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C289B: jne 0xc2c26 */
    if (CC_NE(fl)) goto L_C2C26;
    /* C28A1: movss xmm0, dword ptr [ebx + 0xe0] */
    xm0.u[0] = U32((ebx + 0xE0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C28A9: addss xmm0, dword ptr [0x4ae5bc] */
    xm0.f[0] = xm0.f[0] + F32(0x004AE5BCu, 0);
    /* C28B1: comiss xmm0, dword ptr [0x3a6d74] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A6D74u, 0));
    /* C28B8: movss dword ptr [ebx + 0xe0], xmm0 */
    U32((ebx + 0xE0u), 0) = xm0.u[0];
    /* C28C0: jbe 0xc2a66 */
    if (CC_BE(fl)) goto L_C2A66;
    /* C28C6: lea edi, [ebx + 0x50] */
    edi = (ebx + 0x50u);
    /* C28C9: lea esi, [ebx + 0x14] */
    esi = (ebx + 0x14u);
    /* C28CC: mov dword ptr [esp + 0x10], 4 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x4u);
    /* C28D4: jmp 0xc28e0 */
    goto L_C28E0;
L_C28D6: ;
    /* C28D6: mov eax, 5 */
    eax = 0x5u;
    /* C28DB: jmp 0xc28e0 */
    goto L_C28E0;
L_C28E0: ;
    /* C28E0: inc dword ptr [edi] */
    { uint32_t lf_c = fl.cf;
      U32((edi), 0) = (uint32_t)(lf_inc(&fl, U32((edi), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* C28E2: cmp dword ptr [ebx + 0x50], eax */
    (void)lf_sub(&fl, U32((ebx + 0x50u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* C28E5: jne 0xc28f0 */
    if (CC_NE(fl)) goto L_C28F0;
    /* C28E7: mov dword ptr [ebx + 0x54], eax */
    U32((ebx + 0x54u), 0) = (uint32_t)(eax);
    /* C28EA: mov dword ptr [ebx + 0x58], eax */
    U32((ebx + 0x58u), 0) = (uint32_t)(eax);
    /* C28ED: mov dword ptr [ebx + 0x5c], eax */
    U32((ebx + 0x5Cu), 0) = (uint32_t)(eax);
L_C28F0: ;
    /* C28F0: cmp dword ptr [edi], 7 */
    (void)lf_sub(&fl, U32((edi), 0), 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* C28F3: jne 0xc28fa */
    if (CC_NE(fl)) goto L_C28FA;
    /* C28F5: mov eax, dword ptr [edi + 0x10] */
    eax = U32((edi + 0x10u), 0);
    /* C28F8: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
L_C28FA: ;
    /* C28FA: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* C28FC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C28FD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* C28FF: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* C2904: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* C2907: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* C290A: ja 0xc2a3d */
    if (CC_A(fl)) goto L_C2A3D;
    /* C2910: jmp dword ptr [eax*4 + 0xc2c30] */
    switch (eax) {
    case 0: goto L_C2917;
    case 1: goto L_C297C;
    case 2: goto L_C2998;
    case 3: goto L_C29B8;
    case 4: goto L_C29D5;
    case 5: goto L_C29EE;
    case 6: goto L_C2A21;
    default: goto Lret;
    }
L_C2917: ;
    /* C2917: mov edx, dword ptr [esi - 4] */
    edx = U32((esi + 0xFFFFFFFCu), 0);
    /* C291A: movaps xmm0, xmmword ptr [ebx + 0x70] */
    lf_load_ps(&xm0, (ebx + 0x70u));
    /* C291E: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
    /* C2922: movaps xmm0, xmmword ptr [ebx + 0x70] */
    lf_load_ps(&xm0, (ebx + 0x70u));
    /* C2926: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* C2928: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* C292C: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* C292F: mov ecx, dword ptr [esi + 0x1c] */
    ecx = U32((esi + 0x1Cu), 0);
    /* C2932: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* C2938: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* C293E: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* C2944: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* C294A: movaps xmm1, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm1, (esp + 0x20u));
    /* C294F: movaps xmmword ptr [ecx + 0x10], xmm1 */
    lf_store_ps((ecx + 0x10u), &xm1);
    /* C2953: mov edx, dword ptr [esi + 0x20] */
    edx = U32((esi + 0x20u), 0);
    /* C2956: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* C295C: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* C2962: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* C2968: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* C296E: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* C2973: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
    /* C2977: jmp 0xc2a3d */
    goto L_C2A3D;
L_C297C: ;
    /* C297C: mov eax, dword ptr [esi - 4] */
    eax = U32((esi + 0xFFFFFFFCu), 0);
    /* C297F: movaps xmm0, xmmword ptr [ebx + 0x80] */
    lf_load_ps(&xm0, (ebx + 0x80u));
    /* C2986: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* C298A: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* C298C: movaps xmm0, xmmword ptr [ebx + 0x80] */
    lf_load_ps(&xm0, (ebx + 0x80u));
    /* C2993: jmp 0xc2a39 */
    goto L_C2A39;
L_C2998: ;
    /* C2998: mov edx, dword ptr [esi - 4] */
    edx = U32((esi + 0xFFFFFFFCu), 0);
    /* C299B: movaps xmm0, xmmword ptr [ebx + 0x90] */
    lf_load_ps(&xm0, (ebx + 0x90u));
    /* C29A2: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
    /* C29A6: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* C29A8: movaps xmm0, xmmword ptr [ebx + 0x90] */
    lf_load_ps(&xm0, (ebx + 0x90u));
    /* C29AF: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* C29B3: jmp 0xc2a3d */
    goto L_C2A3D;
L_C29B8: ;
    /* C29B8: mov ecx, dword ptr [esi - 4] */
    ecx = U32((esi + 0xFFFFFFFCu), 0);
    /* C29BB: movaps xmm0, xmmword ptr [ebx + 0xa0] */
    lf_load_ps(&xm0, (ebx + 0xA0u));
    /* C29C2: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* C29C6: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* C29C8: movaps xmm0, xmmword ptr [ebx + 0xa0] */
    lf_load_ps(&xm0, (ebx + 0xA0u));
    /* C29CF: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
    /* C29D3: jmp 0xc2a3d */
    goto L_C2A3D;
L_C29D5: ;
    /* C29D5: mov eax, dword ptr [esi - 4] */
    eax = U32((esi + 0xFFFFFFFCu), 0);
    /* C29D8: movaps xmm0, xmmword ptr [ebx + 0xb0] */
    lf_load_ps(&xm0, (ebx + 0xB0u));
    /* C29DF: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* C29E3: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* C29E5: movaps xmm0, xmmword ptr [ebx + 0xb0] */
    lf_load_ps(&xm0, (ebx + 0xB0u));
    /* C29EC: jmp 0xc2a39 */
    goto L_C2A39;
L_C29EE: ;
    /* C29EE: mov edx, dword ptr [esi - 4] */
    edx = U32((esi + 0xFFFFFFFCu), 0);
    /* C29F1: movaps xmm0, xmmword ptr [ebx + 0x70] */
    lf_load_ps(&xm0, (ebx + 0x70u));
    /* C29F5: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
    /* C29F9: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* C29FB: movaps xmm0, xmmword ptr [ebx + 0x70] */
    lf_load_ps(&xm0, (ebx + 0x70u));
    /* C29FF: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* C2A03: mov ecx, dword ptr [esi + 0x1c] */
    ecx = U32((esi + 0x1Cu), 0);
    /* C2A06: movaps xmm0, xmmword ptr [ebx + 0xc0] */
    lf_load_ps(&xm0, (ebx + 0xC0u));
    /* C2A0D: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* C2A11: mov edx, dword ptr [esi + 0x20] */
    edx = U32((esi + 0x20u), 0);
    /* C2A14: movaps xmm0, xmmword ptr [ebx + 0xc0] */
    lf_load_ps(&xm0, (ebx + 0xC0u));
    /* C2A1B: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
    /* C2A1F: jmp 0xc2a3d */
    goto L_C2A3D;
L_C2A21: ;
    /* C2A21: mov eax, dword ptr [esi + 0x1c] */
    eax = U32((esi + 0x1Cu), 0);
    /* C2A24: movaps xmm0, xmmword ptr [ebx + 0xd0] */
    lf_load_ps(&xm0, (ebx + 0xD0u));
    /* C2A2B: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* C2A2F: mov ecx, dword ptr [esi + 0x20] */
    ecx = U32((esi + 0x20u), 0);
    /* C2A32: movaps xmm0, xmmword ptr [ebx + 0xd0] */
    lf_load_ps(&xm0, (ebx + 0xD0u));
L_C2A39: ;
    /* C2A39: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
L_C2A3D: ;
    /* C2A3D: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* C2A41: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C2A44: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* C2A47: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C2A48: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* C2A4C: jne 0xc28d6 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_C28D6; }
    /* C2A52: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* C2A55: movss dword ptr [ebx + 0xe0], xmm0 */
    U32((ebx + 0xE0u), 0) = xm0.u[0];
    /* C2A5D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C2A5E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C2A5F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* C2A60: mov esp, ebp */
    esp = ebp;
    /* C2A62: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C2A63: ret 4 */
    goto Lret;
L_C2A66: ;
    /* C2A66: movss xmm3, dword ptr [0x3b1a54] */
    xm3.u[0] = U32(0x003B1A54u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* C2A6E: lea edx, [ebx + 0x50] */
    edx = (ebx + 0x50u);
    /* C2A71: lea eax, [ebx + 0x14] */
    eax = (ebx + 0x14u);
    /* C2A74: mov ecx, edx */
    ecx = edx;
    /* C2A76: mov dword ptr [esp + 0x10], 4 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x4u);
    /* C2A7E: mov edi, edi */
    edi = edi;
L_C2A80: ;
    /* C2A80: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* C2A82: cmp esi, 1 */
    (void)lf_sub(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* C2A85: jne 0xc2ae6 */
    if (CC_NE(fl)) goto L_C2AE6;
    /* C2A87: movss xmm0, dword ptr [ebx + 0xe0] */
    xm0.u[0] = U32((ebx + 0xE0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C2A8F: lea edi, [esi + 8] */
    edi = (esi + 0x8u);
    /* C2A92: add esi, 7 */
    esi = lf_add(&fl, esi, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* C2A95: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C2A98: add edi, ebx */
    edi = lf_add(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C2A9A: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C2A9D: add esi, ebx */
    esi = lf_add(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C2A9F: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* C2AA3: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* C2AA9: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* C2AAD: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* C2AB1: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* C2AB5: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* C2AB9: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* C2ABC: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* C2ABF: movss xmm1, dword ptr [esp + 0x14] */
    xm1.u[0] = P_U32((esp + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C2AC5: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* C2AC9: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* C2ACC: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* C2ACF: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* C2AD4: mov esi, dword ptr [eax - 4] */
    esi = U32((eax + 0xFFFFFFFCu), 0);
    /* C2AD7: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* C2ADC: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* C2AE0: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* C2AE2: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
L_C2AE6: ;
    /* C2AE6: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* C2AEA: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C2AED: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* C2AF0: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C2AF1: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* C2AF5: jne 0xc2a80 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_C2A80; }
    /* C2AF7: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* C2AF9: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* C2AFC: jne 0xc2b8b */
    if (CC_NE(fl)) goto L_C2B8B;
    /* C2B02: lea eax, [ebx + 0x34] */
    eax = (ebx + 0x34u);
    /* C2B05: mov dword ptr [esp + 0x10], 4 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x4u);
    /* C2B0D: lea ecx, [ecx] */
    ecx = (ecx);
L_C2B10: ;
    /* C2B10: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* C2B12: movss xmm0, dword ptr [ebx + 0xe0] */
    xm0.u[0] = U32((ebx + 0xE0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C2B1A: lea esi, [ecx + 8] */
    esi = (ecx + 0x8u);
    /* C2B1D: add ecx, 7 */
    ecx = lf_add(&fl, ecx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* C2B20: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C2B23: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C2B26: add esi, ebx */
    esi = lf_add(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C2B28: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C2B2A: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* C2B2E: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* C2B34: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* C2B38: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* C2B3C: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* C2B40: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* C2B44: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* C2B47: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* C2B4A: movss xmm1, dword ptr [esp + 0x1c] */
    xm1.u[0] = P_U32((esp + 0x1Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C2B50: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* C2B54: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* C2B57: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* C2B5A: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* C2B5F: mov ecx, dword ptr [eax - 4] */
    ecx = U32((eax + 0xFFFFFFFCu), 0);
    /* C2B62: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* C2B67: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* C2B6B: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* C2B6D: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* C2B71: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* C2B75: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C2B78: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* C2B7B: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C2B7C: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* C2B80: jne 0xc2b10 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_C2B10; }
    /* C2B82: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C2B83: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C2B84: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* C2B85: mov esp, ebp */
    esp = ebp;
    /* C2B87: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C2B88: ret 4 */
    goto Lret;
L_C2B8B: ;
    /* C2B8B: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* C2B8E: jne 0xc2c26 */
    if (CC_NE(fl)) goto L_C2C26;
    /* C2B94: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* C2B97: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* C2B9B: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* C2B9F: mov ecx, edx */
    ecx = edx;
    /* C2BA1: lea eax, [ebx + 0x34] */
    eax = (ebx + 0x34u);
    /* C2BA4: mov edx, 4 */
    edx = 0x4u;
    /* C2BA9: lea esp, [esp] */
    esp = (esp);
L_C2BB0: ;
    /* C2BB0: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* C2BB2: movss xmm0, dword ptr [ebx + 0xe0] */
    xm0.u[0] = U32((ebx + 0xE0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C2BBA: add esi, 7 */
    esi = lf_add(&fl, esi, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* C2BBD: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C2BC0: add esi, ebx */
    esi = lf_add(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C2BC2: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* C2BC6: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* C2BCC: movss dword ptr [esp + 0x24], xmm2 */
    P_U32((esp + 0x24u), 0) = xm2.u[0];
    /* C2BD2: movss dword ptr [esp + 0x28], xmm2 */
    P_U32((esp + 0x28u), 0) = xm2.u[0];
    /* C2BD8: movss dword ptr [esp + 0x2c], xmm2 */
    P_U32((esp + 0x2Cu), 0) = xm2.u[0];
    /* C2BDE: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* C2BE4: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* C2BE8: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* C2BEC: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* C2BF0: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* C2BF3: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* C2BF6: movss xmm1, dword ptr [esp + 0x1c] */
    xm1.u[0] = P_U32((esp + 0x1Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C2BFC: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* C2C00: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* C2C03: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* C2C06: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* C2C0B: mov esi, dword ptr [eax - 4] */
    esi = U32((eax + 0xFFFFFFFCu), 0);
    /* C2C0E: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* C2C13: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* C2C17: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* C2C19: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C2C1C: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* C2C1F: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C2C20: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* C2C24: jne 0xc2bb0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_C2BB0; }
L_C2C26: ;
    /* C2C26: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C2C27: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C2C28: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* C2C29: mov esp, ebp */
    esp = ebp;
    /* C2C2B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C2C2C: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
