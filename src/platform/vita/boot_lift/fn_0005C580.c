/* 0x0005C580 — elevado automáticamente de 1673 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000342F0(void);
extern void fn_0005AE20(void);
extern void fn_0005E1D0(void);
extern void fn_001C6D80(void);
extern void fn_001C7AD0(void);
extern void fn_0034E200(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_f)(uint32_t, uint32_t, uint32_t, float);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0005C580(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1680);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1664), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 1664 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_5C580: ;
    /* 5C580: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5C581: mov ebp, esp */
    ebp = esp;
    /* 5C583: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 5C586: sub esp, 0x154 */
    esp = lf_sub(&fl, esp, 0x154u, 0xFFFFFFFFu, 0x80000000u);
    /* 5C58C: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5C594: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5C595: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 5C598: divss xmm0, dword ptr [ebx + 8] */
    xm0.f[0] = xm0.f[0] / F32((ebx + 0x8u), 0);
    /* 5C59D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5C59E: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 5C5A1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5C5A2: lea edi, [ebx + 8] */
    edi = (ebx + 0x8u);
    /* 5C5A5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5C5A6: mov eax, edi */
    eax = edi;
    /* 5C5A8: movss dword ptr [esp + 0xa0], xmm0 */
    P_U32((esp + 0xA0u), 0) = xm0.u[0];
    /* 5C5B1: call 0x5e1d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0005E1D0)(eax, P_U32(esp, 0));
    /* 5C5B6: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 5C5B9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5C5BB: mov dword ptr [esp + 0x3c], eax */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(eax);
    /* 5C5BF: je 0x5cc02 */
    if (CC_E(fl)) goto L_5CC02;
    /* 5C5C5: movss xmm0, dword ptr [esi + 0xc] */
    xm0.u[0] = U32((esi + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5C5CA: comiss xmm0, dword ptr [0x3b1a4c] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A4Cu, 0));
    /* 5C5D1: jb 0x5c5e4 */
    if (CC_B(fl)) goto L_5C5E4;
    /* 5C5D3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5C5D4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5C5D5: call 0x5ae20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0005AE20)(P_U32(esp, 0), P_U32(esp, 4));
    /* 5C5DA: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 5C5DD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 5C5DE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 5C5DF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 5C5E0: mov esp, ebp */
    esp = ebp;
    /* 5C5E2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 5C5E3: ret  */
    goto Lret;
L_5C5E4: ;
    /* 5C5E4: movzx eax, byte ptr [esi + 0x10] */
    eax = U8((esi + 0x10u), 0);
    /* 5C5E8: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 5C5EB: je 0x5c61f */
    if (CC_E(fl)) goto L_5C61F;
    /* 5C5ED: sub eax, 4 */
    eax = lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 5C5F0: je 0x5c60a */
    if (CC_E(fl)) goto L_5C60A;
    /* 5C5F2: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5C5F3: jne 0x5c630 */
    if (CC_NE(fl)) goto L_5C630;
    /* 5C5F5: movaps xmm0, xmmword ptr [0x3ffe30] */
    lf_load_ps(&xm0, 0x003FFE30u);
    /* 5C5FC: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 5C601: movaps xmm0, xmmword ptr [0x3ffe40] */
    lf_load_ps(&xm0, 0x003FFE40u);
    /* 5C608: jmp 0x5c62b */
    goto L_5C62B;
L_5C60A: ;
    /* 5C60A: movaps xmm0, xmmword ptr [0x54fe00] */
    lf_load_ps(&xm0, 0x0054FE00u);
    /* 5C611: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 5C616: movaps xmm0, xmmword ptr [0x54fe10] */
    lf_load_ps(&xm0, 0x0054FE10u);
    /* 5C61D: jmp 0x5c62b */
    goto L_5C62B;
L_5C61F: ;
    /* 5C61F: movaps xmm0, xmmword ptr [0x3fff10] */
    lf_load_ps(&xm0, 0x003FFF10u);
    /* 5C626: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
L_5C62B: ;
    /* 5C62B: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
L_5C630: ;
    /* 5C630: movzx eax, byte ptr [esi + 0x12] */
    eax = U8((esi + 0x12u), 0);
    /* 5C634: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5C635: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* 5C639: mulss xmm0, dword ptr [0x3b1a6c] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A6Cu, 0);
    /* 5C641: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 5C646: lea ecx, [esp + 0x44] */
    ecx = (esp + 0x44u);
    /* 5C64A: push 0x3fff10 */
    esp -= 4;
    P_U32(esp, 0) = 0x3FFF10u;
    /* 5C64F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5C650: lea eax, [esp + 0x13c] */
    eax = (esp + 0x13Cu);
    /* 5C657: call 0x342f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f)fn_000342F0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_F32(esp, 8));
    /* 5C65C: movaps xmm1, xmmword ptr [eax] */
    lf_load_ps(&xm1, (eax));
    /* 5C65F: movzx edx, byte ptr [esi + 0x12] */
    edx = U8((esi + 0x12u), 0);
    /* 5C663: movaps xmm0, xmmword ptr [ebx + 0x10] */
    lf_load_ps(&xm0, (ebx + 0x10u));
    /* 5C667: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 5C66A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 5C66D: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 5C671: mulss xmm0, dword ptr [0x3b1a6c] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A6Cu, 0);
    /* 5C679: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 5C67E: lea eax, [esp + 0x54] */
    eax = (esp + 0x54u);
    /* 5C682: push 0x3fff10 */
    esp -= 4;
    P_U32(esp, 0) = 0x3FFF10u;
    /* 5C687: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5C688: lea eax, [esp + 0x13c] */
    eax = (esp + 0x13Cu);
    /* 5C68F: movaps xmmword ptr [esp + 0x4c], xmm1 */
    lf_store_ps_p((esp + 0x4Cu), &xm1);
    /* 5C694: call 0x342f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f)fn_000342F0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_F32(esp, 8));
    /* 5C699: movaps xmm1, xmmword ptr [eax] */
    lf_load_ps(&xm1, (eax));
    /* 5C69C: movaps xmm0, xmmword ptr [ebx + 0x10] */
    lf_load_ps(&xm0, (ebx + 0x10u));
    /* 5C6A0: movss xmm3, dword ptr [0x38a15c] */
    xm3.u[0] = U32(0x0038A15Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5C6A8: movss xmm2, dword ptr [edi + 4] */
    xm2.u[0] = U32((edi + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 5C6AD: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 5C6B0: movss xmm0, dword ptr [esi + 8] */
    xm0.u[0] = U32((esi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5C6B5: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 5C6B9: mulss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    /* 5C6BD: movaps xmmword ptr [esp + 0x5c], xmm1 */
    lf_store_ps_p((esp + 0x5Cu), &xm1);
    /* 5C6C2: movss xmm1, dword ptr [edi] */
    xm1.u[0] = U32((edi), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5C6C6: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 5C6CA: movss xmm0, dword ptr [0x3b2390] */
    xm0.u[0] = U32(0x003B2390u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5C6D2: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 5C6D5: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 5C6D9: movss dword ptr [esp + 0x24], xmm3 */
    P_U32((esp + 0x24u), 0) = xm3.u[0];
    /* 5C6DF: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 5C6E3: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 5C6E6: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 5C6EA: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5C6EE: divss xmm0, dword ptr [ebx + 0xc] */
    xm0.f[0] = xm0.f[0] / F32((ebx + 0xCu), 0);
    /* 5C6F3: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 5C6F7: mulss xmm0, dword ptr [esi + 8] */
    xm0.f[0] = xm0.f[0] * F32((esi + 0x8u), 0);
    /* 5C6FC: mulss xmm0, dword ptr [0x3b1fa8] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1FA8u, 0);
    /* 5C704: movss dword ptr [esp + 0x40], xmm2 */
    P_U32((esp + 0x40u), 0) = xm2.u[0];
    /* 5C70A: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 5C70D: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* 5C711: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 5C715: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 5C719: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 5C71C: movaps xmmword ptr [esp + 0x15c], xmm0 */
    lf_store_ps_p((esp + 0x15Cu), &xm0);
    /* 5C724: movss xmm0, dword ptr [ebx + 0x1c] */
    xm0.u[0] = U32((ebx + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5C729: movss dword ptr [esp + 0x168], xmm0 */
    P_U32((esp + 0x168u), 0) = xm0.u[0];
    /* 5C732: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5C73A: movaps xmm5, xmmword ptr [esp + 0x15c] */
    lf_load_ps_p(&xm5, (esp + 0x15Cu));
    /* 5C742: mov dword ptr [esp + 0xc4], ecx */
    P_U32((esp + 0xC4u), 0) = (uint32_t)(ecx);
    /* 5C749: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 5C74B: mov edi, dword ptr [ecx + 4] */
    edi = U32((ecx + 0x4u), 0);
    /* 5C74E: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 5C754: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5C758: mov eax, dword ptr [0x4a1f38] */
    eax = U32(0x004A1F38u, 0);
    /* 5C75D: movss dword ptr [esp + 0x28], xmm3 */
    P_U32((esp + 0x28u), 0) = xm3.u[0];
    /* 5C763: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 5C767: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 5C76A: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5C76C: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 5C770: mulps xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] * xm0.f[0];
    xm5.f[1] = xm5.f[1] * xm0.f[1];
    xm5.f[2] = xm5.f[2] * xm0.f[2];
    xm5.f[3] = xm5.f[3] * xm0.f[3];
    /* 5C773: mov dword ptr [esp + 0xbc], edx */
    P_U32((esp + 0xBCu), 0) = (uint32_t)(edx);
    /* 5C77A: movss dword ptr [esp + 0xe8], xmm2 */
    P_U32((esp + 0xE8u), 0) = xm2.u[0];
    /* 5C783: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* 5C789: movaps xmmword ptr [esp + 0x130], xmm5 */
    lf_store_ps_p((esp + 0x130u), &xm5);
    /* 5C791: je 0x5c7c4 */
    if (CC_E(fl)) goto L_5C7C4;
    /* 5C793: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* 5C798: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5C79A: jbe 0x5c7a1 */
    if (CC_BE(fl)) goto L_5C7A1;
    /* 5C79C: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
L_5C7A1: ;
    /* 5C7A1: mov eax, dword ptr [edi + 0x14] */
    eax = U32((edi + 0x14u), 0);
    /* 5C7A4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5C7A6: je 0x5c7b0 */
    if (CC_E(fl)) goto L_5C7B0;
    /* 5C7A8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5C7A9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 5C7AB: call 0x34e200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E200)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_5C7B0: ;
    /* 5C7B0: movaps xmm5, xmmword ptr [esp + 0x130] */
    lf_load_ps_p(&xm5, (esp + 0x130u));
    /* 5C7B8: mov dword ptr [0x75df30], edi */
    U32(0x0075DF30u, 0) = (uint32_t)(edi);
    /* 5C7BE: mov dword ptr [0x4a1f38], edi */
    U32(0x004A1F38u, 0) = (uint32_t)(edi);
L_5C7C4: ;
    /* 5C7C4: movss xmm3, dword ptr [0x3b1a4c] */
    xm3.u[0] = U32(0x003B1A4Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5C7CC: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* 5C7CF: mov ebx, 0x49fe90 */
    ebx = 0x49FE90u;
    /* 5C7D4: mov ecx, 0x75bcd15 */
    ecx = 0x75BCD15u;
    /* 5C7D9: mov eax, 0xf8a432ea */
    eax = 0xF8A432EAu;
    /* 5C7DE: movss dword ptr [esp + 0x24], xmm3 */
    P_U32((esp + 0x24u), 0) = xm3.u[0];
    /* 5C7E4: movss dword ptr [esp + 0x7c], xmm4 */
    P_U32((esp + 0x7Cu), 0) = xm4.u[0];
    /* 5C7EA: jmp 0x5c7f8 */
    goto L_5C7F8;
L_5C7EC: ;
    /* 5C7EC: movaps xmm5, xmmword ptr [esp + 0x130] */
    lf_load_ps_p(&xm5, (esp + 0x130u));
    /* 5C7F4: mov eax, dword ptr [esp + 0x68] */
    eax = P_U32((esp + 0x68u), 0);
L_5C7F8: ;
    /* 5C7F8: mov edx, eax */
    edx = eax;
    /* 5C7FA: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 5C7FD: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 5C800: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 5C802: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 5C804: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5C806: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5C808: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 5C80C: fild dword ptr [esp + 0x2c] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x2Cu), 0));
    /* 5C810: mov dword ptr [esp + 0x68], eax */
    P_U32((esp + 0x68u), 0) = (uint32_t)(eax);
    /* 5C814: mov dword ptr [esp + 0x6c], ecx */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(ecx);
    /* 5C818: jge 0x5c820 */
    if (CC_GE(fl)) goto L_5C820;
    /* 5C81A: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_5C820: ;
    /* 5C820: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 5C826: fadd dword ptr [0x3b1a4c] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))));
    /* 5C82C: fld dword ptr [esi + 0xc] */
    fp[1] = x87_ld(xb_u2f(U32((esi + 0xCu), 0)));
    /* 5C82F: fadd st(0), st(0) */
    fp[1] = x87_add(fp[1], fp[1]);
    /* 5C831: fsubp st(1) */
    fp[0] = x87_sub(fp[0], fp[1]);
    /* 5C833: fstp dword ptr [esp + 0x28] */
    P_U32((esp + 0x28u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 5C837: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5C83D: maxss xmm0, dword ptr [esp + 0x7c] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x7Cu), 0));
    /* 5C843: minss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x24u), 0));
    /* 5C849: movss dword ptr [esp + 0xc8], xmm0 */
    P_U32((esp + 0xC8u), 0) = xm0.u[0];
    /* 5C852: movss xmm2, dword ptr [esp + 0xc8] */
    xm2.u[0] = P_U32((esp + 0xC8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 5C85B: comiss xmm3, xmm2 */
    lf_comiss(&fl, xm3.f[0], xm2.f[0]);
    /* 5C85E: jbe 0x5cbec */
    if (CC_BE(fl)) goto L_5CBEC;
    /* 5C864: movss xmm0, dword ptr [ebx + 0x18] */
    xm0.u[0] = U32((ebx + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5C869: addss xmm0, dword ptr [ebx] */
    xm0.f[0] = xm0.f[0] + F32((ebx), 0);
    /* 5C86D: mulss xmm0, dword ptr [esp + 0x9c] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x9Cu), 0);
    /* 5C876: lea eax, [ebx + 0xfe0] */
    eax = (ebx + 0xFE0u);
    /* 5C87C: movss dword ptr [esp + 0x78], xmm3 */
    P_U32((esp + 0x78u), 0) = xm3.u[0];
    /* 5C882: movss dword ptr [esp + 0xcc], xmm4 */
    P_U32((esp + 0xCCu), 0) = xm4.u[0];
    /* 5C88B: movss dword ptr [esp + 0xb0], xmm0 */
    P_U32((esp + 0xB0u), 0) = xm0.u[0];
    /* 5C894: movss xmm0, dword ptr [esp + 0xb0] */
    xm0.u[0] = P_U32((esp + 0xB0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5C89D: maxss xmm0, dword ptr [esp + 0xcc] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0xCCu), 0));
    /* 5C8A6: minss xmm0, dword ptr [esp + 0x78] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x78u), 0));
    /* 5C8AC: movss dword ptr [esp + 0xb4], xmm0 */
    P_U32((esp + 0xB4u), 0) = xm0.u[0];
    /* 5C8B5: movss xmm0, dword ptr [esp + 0xb4] */
    xm0.u[0] = P_U32((esp + 0xB4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5C8BE: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* 5C8C2: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* 5C8C6: movss dword ptr [esp + 0xc4], xmm0 */
    P_U32((esp + 0xC4u), 0) = xm0.u[0];
    /* 5C8CF: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 5C8D3: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 5C8D7: mov esi, dword ptr [esp + 0x2c] */
    esi = P_U32((esp + 0x2Cu), 0);
    /* 5C8DB: mov edi, dword ptr [esp + 0x28] */
    edi = P_U32((esp + 0x28u), 0);
    /* 5C8DF: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 5C8E2: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 5C8E5: movss xmm1, dword ptr [esp + 0xc4] */
    xm1.u[0] = P_U32((esp + 0xC4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5C8EE: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 5C8F2: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 5C8F5: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 5C8F8: movaps xmmword ptr [esp + 0x120], xmm0 */
    lf_store_ps_p((esp + 0x120u), &xm0);
    /* 5C900: comiss xmm2, xmm4 */
    lf_comiss(&fl, xm2.f[0], xm4.f[0]);
    /* 5C903: mov ecx, dword ptr [esp + 0x120] */
    ecx = P_U32((esp + 0x120u), 0);
    /* 5C90A: mov edx, dword ptr [esp + 0x124] */
    edx = P_U32((esp + 0x124u), 0);
    /* 5C911: movaps xmm0, xmmword ptr [esp + 0x150] */
    lf_load_ps_p(&xm0, (esp + 0x150u));
    /* 5C919: mov dword ptr [esp + 0xd0], ecx */
    P_U32((esp + 0xD0u), 0) = (uint32_t)(ecx);
    /* 5C920: mov ecx, dword ptr [esp + 0x128] */
    ecx = P_U32((esp + 0x128u), 0);
    /* 5C927: mov dword ptr [esp + 0xd4], edx */
    P_U32((esp + 0xD4u), 0) = (uint32_t)(edx);
    /* 5C92E: mov edx, dword ptr [esp + 0x12c] */
    edx = P_U32((esp + 0x12Cu), 0);
    /* 5C935: mov dword ptr [esp + 0xd8], ecx */
    P_U32((esp + 0xD8u), 0) = (uint32_t)(ecx);
    /* 5C93C: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 5C93F: mov dword ptr [esp + 0xdc], edx */
    P_U32((esp + 0xDCu), 0) = (uint32_t)(edx);
    /* 5C946: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 5C948: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 5C94C: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 5C94F: movaps xmmword ptr [esp + 0x140], xmm5 */
    lf_store_ps_p((esp + 0x140u), &xm5);
    /* 5C957: movaps xmmword ptr [esp + 0xf0], xmm0 */
    lf_store_ps_p((esp + 0xF0u), &xm0);
    /* 5C95F: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 5C963: jbe 0x5c9d1 */
    if (CC_BE(fl)) goto L_5C9D1;
    /* 5C965: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* 5C968: movss xmm3, dword ptr [esp + 0xdc] */
    xm3.u[0] = P_U32((esp + 0xDCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5C971: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 5C974: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 5C978: mulss xmm2, dword ptr [0x5501d0] */
    xm2.f[0] = xm2.f[0] * F32(0x005501D0u, 0);
    /* 5C980: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 5C984: mulss xmm0, dword ptr [0x5501cc] */
    xm0.f[0] = xm0.f[0] * F32(0x005501CCu, 0);
    /* 5C98C: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 5C990: movss dword ptr [esp + 0xdc], xmm3 */
    P_U32((esp + 0xDCu), 0) = xm3.u[0];
    /* 5C999: movss xmm3, dword ptr [esp + 0x14c] */
    xm3.u[0] = P_U32((esp + 0x14Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5C9A2: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 5C9A6: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 5C9AA: mulss xmm0, dword ptr [ecx + 0xc] */
    xm0.f[0] = xm0.f[0] * F32((ecx + 0xCu), 0);
    /* 5C9AF: addss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x1Cu), 0);
    /* 5C9B5: movss dword ptr [esp + 0x14c], xmm3 */
    P_U32((esp + 0x14Cu), 0) = xm3.u[0];
    /* 5C9BE: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 5C9C2: movss dword ptr [esp + 0xfc], xmm3 */
    P_U32((esp + 0xFCu), 0) = xm3.u[0];
    /* 5C9CB: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
L_5C9D1: ;
    /* 5C9D1: movss xmm0, dword ptr [esp + 0xb8] */
    xm0.u[0] = P_U32((esp + 0xB8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5C9DA: addss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x18u), 0);
    /* 5C9E0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5C9E1: movss dword ptr [esp + 0x74], xmm0 */
    P_U32((esp + 0x74u), 0) = xm0.u[0];
    /* 5C9E7: movss xmm0, dword ptr [esp + 0xc0] */
    xm0.u[0] = P_U32((esp + 0xC0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5C9F0: addss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x20u), 0);
    /* 5C9F6: mov ecx, dword ptr [esp + 0x74] */
    ecx = P_U32((esp + 0x74u), 0);
    /* 5C9FA: lea eax, [esp + 0xe4] */
    eax = (esp + 0xE4u);
    /* 5CA01: movss dword ptr [esp + 0x78], xmm0 */
    P_U32((esp + 0x78u), 0) = xm0.u[0];
    /* 5CA07: mov edx, dword ptr [esp + 0x78] */
    edx = P_U32((esp + 0x78u), 0);
    /* 5CA0B: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 5CA0D: mov dword ptr [esp + 0xe8], ecx */
    P_U32((esp + 0xE8u), 0) = (uint32_t)(ecx);
    /* 5CA14: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5CA15: mov eax, ebx */
    eax = ebx;
    /* 5CA17: lea ecx, [esp + 0x14c] */
    ecx = (esp + 0x14Cu);
    /* 5CA1E: mov dword ptr [esp + 0xf0], edx */
    P_U32((esp + 0xF0u), 0) = (uint32_t)(edx);
    /* 5CA25: call 0x1c7ad0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7AD0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 5CA2A: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5CA30: addss xmm0, dword ptr [esp + 0xf4] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0xF4u), 0);
    /* 5CA39: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 5CA3C: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* 5CA42: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5CA48: addss xmm0, dword ptr [esp + 0x34] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x34u), 0);
    /* 5CA4E: mov ecx, dword ptr [esp + 0x60] */
    ecx = P_U32((esp + 0x60u), 0);
    /* 5CA52: lea esi, [ebx + 0xfe0] */
    esi = (ebx + 0xFE0u);
    /* 5CA58: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5CA59: lea eax, [esp + 0x11c] */
    eax = (esp + 0x11Cu);
    /* 5CA60: movss dword ptr [esp + 0x68], xmm0 */
    P_U32((esp + 0x68u), 0) = xm0.u[0];
    /* 5CA66: mov edx, dword ptr [esp + 0x68] */
    edx = P_U32((esp + 0x68u), 0);
    /* 5CA6A: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 5CA6C: mov dword ptr [esp + 0x120], ecx */
    P_U32((esp + 0x120u), 0) = (uint32_t)(ecx);
    /* 5CA73: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5CA74: mov eax, ebx */
    eax = ebx;
    /* 5CA76: lea ecx, [esp + 0xfc] */
    ecx = (esp + 0xFCu);
    /* 5CA7D: movss dword ptr [esp + 0xb8], xmm0 */
    P_U32((esp + 0xB8u), 0) = xm0.u[0];
    /* 5CA86: mov dword ptr [esp + 0x128], edx */
    P_U32((esp + 0x128u), 0) = (uint32_t)(edx);
    /* 5CA8D: call 0x1c7ad0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7AD0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 5CA92: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5CA98: addss xmm0, dword ptr [esp + 0x3c] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x3Cu), 0);
    /* 5CA9E: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 5CAA1: movss dword ptr [esp + 0x80], xmm0 */
    P_U32((esp + 0x80u), 0) = xm0.u[0];
    /* 5CAAA: movss xmm0, dword ptr [esp + 0xac] */
    xm0.u[0] = P_U32((esp + 0xACu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5CAB3: mov ecx, dword ptr [esp + 0x80] */
    ecx = P_U32((esp + 0x80u), 0);
    /* 5CABA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5CABB: lea eax, [esp + 0x114] */
    eax = (esp + 0x114u);
    /* 5CAC2: movss dword ptr [esp + 0x88], xmm0 */
    P_U32((esp + 0x88u), 0) = xm0.u[0];
    /* 5CACB: mov edx, dword ptr [esp + 0x88] */
    edx = P_U32((esp + 0x88u), 0);
    /* 5CAD2: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 5CAD4: mov dword ptr [esp + 0x118], ecx */
    P_U32((esp + 0x118u), 0) = (uint32_t)(ecx);
    /* 5CADB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5CADC: mov eax, ebx */
    eax = ebx;
    /* 5CADE: lea ecx, [esp + 0xfc] */
    ecx = (esp + 0xFCu);
    /* 5CAE5: mov dword ptr [esp + 0x120], edx */
    P_U32((esp + 0x120u), 0) = (uint32_t)(edx);
    /* 5CAEC: call 0x1c7ad0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7AD0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 5CAF1: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5CAF7: subss xmm0, dword ptr [esp + 0xf4] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0xF4u), 0);
    /* 5CB00: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 5CB03: movss dword ptr [esp + 0x90], xmm0 */
    P_U32((esp + 0x90u), 0) = xm0.u[0];
    /* 5CB0C: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5CB12: subss xmm0, dword ptr [esp + 0x34] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x34u), 0);
    /* 5CB18: mov ecx, dword ptr [esp + 0x90] */
    ecx = P_U32((esp + 0x90u), 0);
    /* 5CB1F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5CB20: lea eax, [esp + 0x10c] */
    eax = (esp + 0x10Cu);
    /* 5CB27: movss dword ptr [esp + 0x98], xmm0 */
    P_U32((esp + 0x98u), 0) = xm0.u[0];
    /* 5CB30: mov edx, dword ptr [esp + 0x98] */
    edx = P_U32((esp + 0x98u), 0);
    /* 5CB37: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 5CB39: mov dword ptr [esp + 0x110], ecx */
    P_U32((esp + 0x110u), 0) = (uint32_t)(ecx);
    /* 5CB40: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5CB41: mov eax, ebx */
    eax = ebx;
    /* 5CB43: lea ecx, [esp + 0xfc] */
    ecx = (esp + 0xFCu);
    /* 5CB4A: movss dword ptr [esp + 0x98], xmm0 */
    P_U32((esp + 0x98u), 0) = xm0.u[0];
    /* 5CB53: mov dword ptr [esp + 0x118], edx */
    P_U32((esp + 0x118u), 0) = (uint32_t)(edx);
    /* 5CB5A: call 0x1c7ad0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7AD0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 5CB5F: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5CB65: subss xmm0, dword ptr [esp + 0x3c] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x3Cu), 0);
    /* 5CB6B: movss dword ptr [esp + 0xac], xmm0 */
    P_U32((esp + 0xACu), 0) = xm0.u[0];
    /* 5CB74: mov ecx, dword ptr [esp + 0xac] */
    ecx = P_U32((esp + 0xACu), 0);
    /* 5CB7B: movss xmm0, dword ptr [esp + 0x98] */
    xm0.u[0] = P_U32((esp + 0x98u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5CB84: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 5CB87: movss dword ptr [esp + 0xa4], xmm0 */
    P_U32((esp + 0xA4u), 0) = xm0.u[0];
    /* 5CB90: mov dword ptr [esp + 0x100], ecx */
    P_U32((esp + 0x100u), 0) = (uint32_t)(ecx);
    /* 5CB97: mov edx, dword ptr [esp + 0xa4] */
    edx = P_U32((esp + 0xA4u), 0);
    /* 5CB9E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5CB9F: lea eax, [esp + 0x104] */
    eax = (esp + 0x104u);
    /* 5CBA6: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 5CBA8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5CBA9: mov eax, ebx */
    eax = ebx;
    /* 5CBAB: lea ecx, [esp + 0xfc] */
    ecx = (esp + 0xFCu);
    /* 5CBB2: mov dword ptr [esp + 0x110], edx */
    P_U32((esp + 0x110u), 0) = (uint32_t)(edx);
    /* 5CBB9: call 0x1c7ad0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7AD0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 5CBBE: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 5CBC1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5CBC2: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 5CBC6: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 5CBC8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5CBC9: mov eax, ebx */
    eax = ebx;
    /* 5CBCB: lea ecx, [esp + 0xdc] */
    ecx = (esp + 0xDCu);
    /* 5CBD2: call 0x1c7ad0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7AD0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 5CBD7: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* 5CBDA: movss xmm3, dword ptr [0x3b1a4c] */
    xm3.u[0] = U32(0x003B1A4Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5CBE2: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 5CBE5: mov ecx, dword ptr [esp + 0x78] */
    ecx = P_U32((esp + 0x78u), 0);
    /* 5CBE9: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_5CBEC: ;
    /* 5CBEC: mov eax, dword ptr [esp + 0x3c] */
    eax = P_U32((esp + 0x3Cu), 0);
    /* 5CBF0: sub eax, 6 */
    eax = lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 5CBF3: add ebx, 0x30 */
    ebx = lf_add(&fl, ebx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 5CBF6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5CBF8: mov dword ptr [esp + 0x3c], eax */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(eax);
    /* 5CBFC: jg 0x5c7ec */
    if (CC_G(fl)) { XB_PUNTO(); goto L_5C7EC; }
L_5CC02: ;
    /* 5CC02: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 5CC03: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 5CC04: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 5CC05: mov esp, ebp */
    esp = ebp;
    /* 5CC07: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 5CC08: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
