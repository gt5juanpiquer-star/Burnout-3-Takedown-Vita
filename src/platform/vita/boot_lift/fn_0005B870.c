/* 0x0005B870 — elevado automáticamente de 3332 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000342F0(void);
extern void fn_0005AE20(void);
extern void fn_0005DF40(void);
extern void fn_0005E1D0(void);
extern void fn_001C6D80(void);
extern void fn_001C7AD0(void);
extern void fn_001C86A0(void);
extern void fn_0034E200(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_f)(uint32_t, uint32_t, uint32_t, float);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0005B870(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1679);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(944), esp;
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
    esp = lf_base + 944 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_5B870: ;
    /* 5B870: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5B871: mov ebp, esp */
    ebp = esp;
    /* 5B873: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 5B876: sub esp, 0x134 */
    esp = lf_sub(&fl, esp, 0x134u, 0xFFFFFFFFu, 0x80000000u);
    /* 5B87C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5B87D: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 5B880: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5B881: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5B882: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 5B885: lea esi, [ebx + 8] */
    esi = (ebx + 0x8u);
    /* 5B888: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5B889: mov eax, esi */
    eax = esi;
    /* 5B88B: call 0x5e1d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0005E1D0)(eax, P_U32(esp, 0));
    /* 5B890: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 5B893: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5B895: mov dword ptr [esp + 0x40], eax */
    P_U32((esp + 0x40u), 0) = (uint32_t)(eax);
    /* 5B899: je 0x5c570 */
    if (CC_E(fl)) goto L_5C570;
    /* 5B89F: movss xmm0, dword ptr [edi + 0xc] */
    xm0.u[0] = U32((edi + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5B8A4: comiss xmm0, dword ptr [0x3b1a4c] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A4Cu, 0));
    /* 5B8AB: jb 0x5b8be */
    if (CC_B(fl)) goto L_5B8BE;
    /* 5B8AD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5B8AE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5B8AF: call 0x5ae20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0005AE20)(P_U32(esp, 0), P_U32(esp, 4));
    /* 5B8B4: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 5B8B7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 5B8B8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 5B8B9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 5B8BA: mov esp, ebp */
    esp = ebp;
    /* 5B8BC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 5B8BD: ret  */
    goto Lret;
L_5B8BE: ;
    /* 5B8BE: movzx eax, byte ptr [edi + 0x10] */
    eax = U8((edi + 0x10u), 0);
    /* 5B8C2: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 5B8C5: je 0x5b8f9 */
    if (CC_E(fl)) goto L_5B8F9;
    /* 5B8C7: sub eax, 4 */
    eax = lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 5B8CA: je 0x5b8e4 */
    if (CC_E(fl)) goto L_5B8E4;
    /* 5B8CC: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5B8CD: jne 0x5b90a */
    if (CC_NE(fl)) goto L_5B90A;
    /* 5B8CF: movaps xmm0, xmmword ptr [0x3ffe30] */
    lf_load_ps(&xm0, 0x003FFE30u);
    /* 5B8D6: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps((esp + 0x60u), &xm0);
    /* 5B8DB: movaps xmm0, xmmword ptr [0x3ffe40] */
    lf_load_ps(&xm0, 0x003FFE40u);
    /* 5B8E2: jmp 0x5b905 */
    goto L_5B905;
L_5B8E4: ;
    /* 5B8E4: movaps xmm0, xmmword ptr [0x54fe00] */
    lf_load_ps(&xm0, 0x0054FE00u);
    /* 5B8EB: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps((esp + 0x60u), &xm0);
    /* 5B8F0: movaps xmm0, xmmword ptr [0x54fe10] */
    lf_load_ps(&xm0, 0x0054FE10u);
    /* 5B8F7: jmp 0x5b905 */
    goto L_5B905;
L_5B8F9: ;
    /* 5B8F9: movaps xmm0, xmmword ptr [0x3fff10] */
    lf_load_ps(&xm0, 0x003FFF10u);
    /* 5B900: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps((esp + 0x60u), &xm0);
L_5B905: ;
    /* 5B905: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps((esp + 0x70u), &xm0);
L_5B90A: ;
    /* 5B90A: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 5B90D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5B90E: lea ecx, [esp + 0x64] */
    ecx = (esp + 0x64u);
    /* 5B912: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5B913: push 0x3fff10 */
    esp -= 4;
    P_U32(esp, 0) = 0x3FFF10u;
    /* 5B918: lea eax, [esp + 0x13c] */
    eax = (esp + 0x13Cu);
    /* 5B91F: call 0x342f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f)fn_000342F0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_F32(esp, 8));
    /* 5B924: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 5B927: mov edx, dword ptr [edi + 0xc] */
    edx = U32((edi + 0xCu), 0);
    /* 5B92A: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 5B92D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5B92E: lea eax, [esp + 0x74] */
    eax = (esp + 0x74u);
    /* 5B932: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5B933: push 0x3fff10 */
    esp -= 4;
    P_U32(esp, 0) = 0x3FFF10u;
    /* 5B938: lea eax, [esp + 0x13c] */
    eax = (esp + 0x13Cu);
    /* 5B93F: movaps xmmword ptr [esp + 0x6c], xmm0 */
    lf_store_ps((esp + 0x6Cu), &xm0);
    /* 5B944: call 0x342f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f)fn_000342F0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_F32(esp, 8));
    /* 5B949: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 5B94C: movss xmm3, dword ptr [0x38a15c] */
    xm3.u[0] = U32(0x0038A15Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5B954: movss xmm2, dword ptr [esi + 4] */
    xm2.u[0] = U32((esi + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 5B959: movaps xmmword ptr [esp + 0x7c], xmm0 */
    lf_store_ps((esp + 0x7Cu), &xm0);
    /* 5B95E: movss xmm0, dword ptr [edi + 8] */
    xm0.u[0] = U32((edi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5B963: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 5B967: mulss xmm0, dword ptr [esi] */
    xm0.f[0] = xm0.f[0] * F32((esi), 0);
    /* 5B96B: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 5B96E: movss xmm0, dword ptr [0x3b2390] */
    xm0.u[0] = U32(0x003B2390u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5B976: mulss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    /* 5B97A: movss xmm5, dword ptr [0x3b1c30] */
    xm5.u[0] = U32(0x003B1C30u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 5B982: movss xmm7, dword ptr [0x3b1a4c] */
    xm7.u[0] = U32(0x003B1A4Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 5B98A: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 5B98D: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 5B991: movss dword ptr [esp + 0x5c], xmm3 */
    P_U32((esp + 0x5Cu), 0) = xm3.u[0];
    /* 5B997: mov ecx, dword ptr [esp + 0x5c] */
    ecx = P_U32((esp + 0x5Cu), 0);
    /* 5B99B: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 5B99E: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 5B9A2: movss xmm0, dword ptr [edi + 8] */
    xm0.u[0] = U32((edi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5B9A7: divss xmm0, dword ptr [ebx + 0xc] */
    xm0.f[0] = xm0.f[0] / F32((ebx + 0xCu), 0);
    /* 5B9AC: mulss xmm0, dword ptr [esi] */
    xm0.f[0] = xm0.f[0] * F32((esi), 0);
    /* 5B9B0: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 5B9B4: mulss xmm0, dword ptr [0x3b1fa8] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1FA8u, 0);
    /* 5B9BC: movss dword ptr [esp + 0x90], xmm2 */
    P_U32((esp + 0x90u), 0) = xm2.u[0];
    /* 5B9C5: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 5B9C8: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* 5B9CC: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 5B9D0: movss dword ptr [esp + 0x60], xmm3 */
    P_U32((esp + 0x60u), 0) = xm3.u[0];
    /* 5B9D6: movss xmm3, dword ptr [0x3b1a44] */
    xm3.u[0] = U32(0x003B1A44u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5B9DE: mov edx, dword ptr [esp + 0x60] */
    edx = P_U32((esp + 0x60u), 0);
    /* 5B9E2: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 5B9E5: movaps xmmword ptr [esp + 0xbc], xmm0 */
    lf_store_ps((esp + 0xBCu), &xm0);
    /* 5B9ED: movss xmm0, dword ptr [ebx + 0x1c] */
    xm0.u[0] = U32((ebx + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5B9F2: movss dword ptr [esp + 0x8c], xmm1 */
    P_U32((esp + 0x8Cu), 0) = xm1.u[0];
    /* 5B9FB: movss dword ptr [esp + 0xc8], xmm0 */
    P_U32((esp + 0xC8u), 0) = xm0.u[0];
    /* 5BA04: movaps xmm1, xmmword ptr [esp + 0xbc] */
    lf_load_ps(&xm1, (esp + 0xBCu));
    /* 5BA0C: lea eax, [esp + 0x68] */
    eax = (esp + 0x68u);
    /* 5BA10: movss dword ptr [esp + 0x68], xmm3 */
    P_U32((esp + 0x68u), 0) = xm3.u[0];
    /* 5BA16: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5BA1A: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 5BA1E: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 5BA21: movaps xmmword ptr [esp + 0x13c], xmm1 */
    lf_store_ps((esp + 0x13Cu), &xm1);
    /* 5BA29: movss xmm1, dword ptr [edi + 0xc] */
    xm1.u[0] = U32((edi + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5BA2E: mulss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] * xm5.f[0];
    /* 5BA32: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 5BA35: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 5BA39: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 5BA3D: movss dword ptr [esp + 0x48], xmm2 */
    P_U32((esp + 0x48u), 0) = xm2.u[0];
    /* 5BA43: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* 5BA49: movss dword ptr [esp + 0x44], xmm7 */
    P_U32((esp + 0x44u), 0) = xm7.u[0];
    /* 5BA4F: movss xmm0, dword ptr [esp + 0x44] */
    xm0.u[0] = P_U32((esp + 0x44u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5BA55: minss xmm0, dword ptr [esp + 0x3c] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x3Cu), 0));
    /* 5BA5B: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* 5BA61: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* 5BA65: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 5BA68: mov eax, 0x2aaaaaab */
    eax = 0x2AAAAAABu;
    /* 5BA6D: imul ecx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ecx; eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (lf_t != (int64_t)(int32_t)eax); }
    /* 5BA6F: mov ecx, edx */
    ecx = edx;
    /* 5BA71: shr ecx, 0x1f */
    ecx = lf_shr(&fl, ecx, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 5BA74: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 5BA76: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* 5BA7A: mulss xmm0, dword ptr [esp + 0x5c] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x5Cu), 0);
    /* 5BA80: addss xmm0, dword ptr [0x3a6d80] */
    xm0.f[0] = xm0.f[0] + F32(0x003A6D80u, 0);
    /* 5BA88: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 5BA8C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5BA8E: jle 0x5c570 */
    if (CC_LE(fl)) goto L_5C570;
    /* 5BA94: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5BA98: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 5BA9C: movss dword ptr [esp + 0xa8], xmm0 */
    P_U32((esp + 0xA8u), 0) = xm0.u[0];
    /* 5BAA5: movss xmm0, dword ptr [ebx + 0xc] */
    xm0.u[0] = U32((ebx + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5BAAA: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 5BAAE: movss dword ptr [esp + 0xac], xmm0 */
    P_U32((esp + 0xACu), 0) = xm0.u[0];
    /* 5BAB7: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 5BABA: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 5BABD: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 5BAC3: movss xmm0, dword ptr [0x3a59c0] */
    xm0.u[0] = U32(0x003A59C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5BACB: subss xmm0, dword ptr [edi + 0xc] */
    xm0.f[0] = xm0.f[0] - F32((edi + 0xCu), 0);
    /* 5BAD0: lea eax, [eax + eax - 2] */
    eax = (eax + eax + 0xFFFFFFFEu);
    /* 5BAD4: mov dword ptr [esp + 0x40], eax */
    P_U32((esp + 0x40u), 0) = (uint32_t)(eax);
    /* 5BAD8: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 5BADE: movss xmm0, dword ptr [esp + 0x3c] */
    xm0.u[0] = P_U32((esp + 0x3Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5BAE4: maxss xmm0, dword ptr [esp + 0x44] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x44u), 0));
    /* 5BAEA: movss dword ptr [esp + 0x8c], xmm0 */
    P_U32((esp + 0x8Cu), 0) = xm0.u[0];
    /* 5BAF3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5BAF5: movss xmm1, dword ptr [ebx + 0xc] */
    xm1.u[0] = U32((ebx + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5BAFA: movaps xmm0, xmm7 */
    xm0 = xm7;
    /* 5BAFD: divss xmm0, dword ptr [esi] */
    xm0.f[0] = xm0.f[0] / F32((esi), 0);
    /* 5BB01: divss xmm0, dword ptr [edi + 8] */
    xm0.f[0] = xm0.f[0] / F32((edi + 0x8u), 0);
    /* 5BB06: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 5BB0C: movaps xmm0, xmm7 */
    xm0 = xm7;
    /* 5BB0F: divss xmm0, dword ptr [ebx + 0xc] */
    xm0.f[0] = xm0.f[0] / F32((ebx + 0xCu), 0);
    /* 5BB14: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* 5BB1A: movss xmm0, dword ptr [edi + 8] */
    xm0.u[0] = U32((edi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5BB1F: mulss xmm0, dword ptr [esi] */
    xm0.f[0] = xm0.f[0] * F32((esi), 0);
    /* 5BB23: movss dword ptr [esp + 0xd0], xmm0 */
    P_U32((esp + 0xD0u), 0) = xm0.u[0];
    /* 5BB2C: movss dword ptr [esp + 0xd4], xmm1 */
    P_U32((esp + 0xD4u), 0) = xm1.u[0];
    /* 5BB35: mov ecx, 0x49fe90 */
    ecx = 0x49FE90u;
    /* 5BB3A: jle 0x5bf36 */
    if (CC_LE(fl)) goto L_5BF36;
    /* 5BB40: movss xmm6, dword ptr [0x3b1a48] */
    xm6.u[0] = U32(0x003B1A48u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 5BB48: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 5BB4B: movss xmm0, dword ptr [esp + 0x8c] */
    xm0.u[0] = P_U32((esp + 0x8Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5BB54: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 5BB58: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* 5BB5E: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 5BB62: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 5BB66: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 5BB6A: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 5BB70: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 5BB74: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 5BB78: lea edx, [eax - 1] */
    edx = (eax + 0xFFFFFFFFu);
    /* 5BB7B: mov eax, 0xaaaaaaab */
    eax = 0xAAAAAAABu;
    /* 5BB80: mul edx */
    { uint64_t lf_t = (uint64_t)eax * (uint64_t)edx; eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (edx != 0); }
    /* 5BB82: shr edx, 2 */
    edx = lf_shr(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 5BB85: mov dword ptr [esp + 0x3c], 4 */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(0x4u);
    /* 5BB8D: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5BB8E: mov eax, 4 */
    eax = 0x4u;
    /* 5BB93: jmp 0x5bbc0 */
    goto L_5BBC0;
L_5BB95: ;
    /* 5BB95: movss xmm5, dword ptr [0x3b1c30] */
    xm5.u[0] = U32(0x003B1C30u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 5BB9D: movss xmm7, dword ptr [0x3b1a4c] */
    xm7.u[0] = U32(0x003B1A4Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 5BBA5: mov eax, 4 */
    eax = 0x4u;
    /* 5BBAA: jmp 0x5bbc0 */
    goto L_5BBC0;
L_5BBAC: ;
    /* 5BBAC: movss xmm5, dword ptr [0x3b1c30] */
    xm5.u[0] = U32(0x003B1C30u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 5BBB4: movss xmm7, dword ptr [0x3b1a4c] */
    xm7.u[0] = U32(0x003B1A4Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 5BBBC: lea esp, [esp] */
    esp = (esp);
L_5BBC0: ;
    /* 5BBC0: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5BBC4: subss xmm0, dword ptr [esp + 0xa8] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0xA8u), 0);
    /* 5BBCD: movss dword ptr [esp + 0x118], xmm0 */
    P_U32((esp + 0x118u), 0) = xm0.u[0];
    /* 5BBD6: mov esi, dword ptr [esp + 0x118] */
    esi = P_U32((esp + 0x118u), 0);
    /* 5BBDD: movss xmm0, dword ptr [ecx + 4] */
    xm0.u[0] = U32((ecx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5BBE2: subss xmm0, dword ptr [esp + 0xac] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0xACu), 0);
    /* 5BBEB: movss dword ptr [esp + 0x11c], xmm0 */
    P_U32((esp + 0x11Cu), 0) = xm0.u[0];
    /* 5BBF4: mov dword ptr [esp + 0xc8], esi */
    P_U32((esp + 0xC8u), 0) = (uint32_t)(esi);
    /* 5BBFB: mov esi, dword ptr [esp + 0x11c] */
    esi = P_U32((esp + 0x11Cu), 0);
    /* 5BC02: movss xmm2, dword ptr [esp + 0xc8] */
    xm2.u[0] = P_U32((esp + 0xC8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 5BC0B: mulss xmm2, dword ptr [esp + 0x50] */
    xm2.f[0] = xm2.f[0] * P_F32((esp + 0x50u), 0);
    /* 5BC11: mov dword ptr [esp + 0xcc], esi */
    P_U32((esp + 0xCCu), 0) = (uint32_t)(esi);
    /* 5BC18: movss xmm4, dword ptr [esp + 0xcc] */
    xm4.u[0] = P_U32((esp + 0xCCu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 5BC21: mulss xmm4, dword ptr [esp + 0x54] */
    xm4.f[0] = xm4.f[0] * P_F32((esp + 0x54u), 0);
    /* 5BC27: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 5BC2A: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 5BC2D: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 5BC31: mulss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    /* 5BC35: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 5BC39: movss xmm0, dword ptr [0x3b2450] */
    xm0.u[0] = U32(0x003B2450u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5BC41: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 5BC44: jbe 0x5bcfe */
    if (CC_BE(fl)) goto L_5BCFE;
    /* 5BC4A: mulss xmm1, dword ptr [0x3b244c] */
    xm1.f[0] = xm1.f[0] * F32(0x003B244Cu, 0);
    /* 5BC52: movaps xmm0, xmm7 */
    xm0 = xm7;
    /* 5BC55: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 5BC59: movss xmm1, dword ptr [esp + 0xd0] */
    xm1.u[0] = P_U32((esp + 0xD0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5BC62: mulss xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    /* 5BC66: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* 5BC6A: addss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] + xm7.f[0];
    /* 5BC6E: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 5BC72: movss dword ptr [esp + 0xe0], xmm1 */
    P_U32((esp + 0xE0u), 0) = xm1.u[0];
    /* 5BC7B: mov esi, dword ptr [esp + 0xe0] */
    esi = P_U32((esp + 0xE0u), 0);
    /* 5BC82: movss xmm1, dword ptr [esp + 0xd4] */
    xm1.u[0] = P_U32((esp + 0xD4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5BC8B: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 5BC8F: movss dword ptr [esp + 0xe4], xmm1 */
    P_U32((esp + 0xE4u), 0) = xm1.u[0];
    /* 5BC98: mov dword ptr [esp + 0xf0], esi */
    P_U32((esp + 0xF0u), 0) = (uint32_t)(esi);
    /* 5BC9F: mov esi, dword ptr [esp + 0xe4] */
    esi = P_U32((esp + 0xE4u), 0);
    /* 5BCA6: movss xmm0, dword ptr [esp + 0xf0] */
    xm0.u[0] = P_U32((esp + 0xF0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5BCAF: mov dword ptr [esp + 0xf4], esi */
    P_U32((esp + 0xF4u), 0) = (uint32_t)(esi);
    /* 5BCB6: movss xmm1, dword ptr [esp + 0xf4] */
    xm1.u[0] = P_U32((esp + 0xF4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5BCBF: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 5BCC3: addss xmm0, dword ptr [esp + 0xa8] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0xA8u), 0);
    /* 5BCCC: movss dword ptr [esp + 0x120], xmm0 */
    P_U32((esp + 0x120u), 0) = xm0.u[0];
    /* 5BCD5: mov esi, dword ptr [esp + 0x120] */
    esi = P_U32((esp + 0x120u), 0);
    /* 5BCDC: mulss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    /* 5BCE0: addss xmm1, dword ptr [esp + 0xac] */
    xm1.f[0] = xm1.f[0] + P_F32((esp + 0xACu), 0);
    /* 5BCE9: movss dword ptr [esp + 0x124], xmm1 */
    P_U32((esp + 0x124u), 0) = xm1.u[0];
    /* 5BCF2: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* 5BCF4: mov esi, dword ptr [esp + 0x124] */
    esi = P_U32((esp + 0x124u), 0);
    /* 5BCFB: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
L_5BCFE: ;
    /* 5BCFE: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5BD02: mulss xmm0, dword ptr [esp + 0x50] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x50u), 0);
    /* 5BD08: movss xmm4, dword ptr [edi + 0xc] */
    xm4.u[0] = U32((edi + 0xCu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 5BD0D: movss dword ptr [esp + 0xd8], xmm0 */
    P_U32((esp + 0xD8u), 0) = xm0.u[0];
    /* 5BD16: movss xmm0, dword ptr [esp + 0x54] */
    xm0.u[0] = P_U32((esp + 0x54u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5BD1C: mulss xmm0, dword ptr [ecx + 4] */
    xm0.f[0] = xm0.f[0] * F32((ecx + 0x4u), 0);
    /* 5BD21: mov esi, dword ptr [esp + 0xd8] */
    esi = P_U32((esp + 0xD8u), 0);
    /* 5BD28: movss dword ptr [esp + 0xdc], xmm0 */
    P_U32((esp + 0xDCu), 0) = xm0.u[0];
    /* 5BD31: movss xmm0, dword ptr [edi + 0xc] */
    xm0.u[0] = U32((edi + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5BD36: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 5BD39: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 5BD3C: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 5BD40: mulss xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    /* 5BD44: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* 5BD48: mulss xmm1, dword ptr [0x3b1b54] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1B54u, 0);
    /* 5BD50: mov dword ptr [esp + 0x128], esi */
    P_U32((esp + 0x128u), 0) = (uint32_t)(esi);
    /* 5BD57: movss xmm0, dword ptr [esp + 0x128] */
    xm0.u[0] = P_U32((esp + 0x128u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5BD60: mov esi, dword ptr [esp + 0xdc] */
    esi = P_U32((esp + 0xDCu), 0);
    /* 5BD67: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 5BD6A: mulss xmm0, dword ptr [0x3a3110] */
    xm0.f[0] = xm0.f[0] * F32(0x003A3110u, 0);
    /* 5BD72: mulss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] * xm5.f[0];
    /* 5BD76: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 5BD7A: movss dword ptr [esp + 0x90], xmm1 */
    P_U32((esp + 0x90u), 0) = xm1.u[0];
    /* 5BD83: movss xmm1, dword ptr [edi + 0xc] */
    xm1.u[0] = U32((edi + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5BD88: mulss xmm1, dword ptr [0x3b07bc] */
    xm1.f[0] = xm1.f[0] * F32(0x003B07BCu, 0);
    /* 5BD90: mov dword ptr [esp + 0x12c], esi */
    P_U32((esp + 0x12Cu), 0) = (uint32_t)(esi);
    /* 5BD97: movss xmm5, dword ptr [esp + 0x12c] */
    xm5.u[0] = P_U32((esp + 0x12Cu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 5BDA0: movaps xmm2, xmm5 */
    xm2 = xm5;
    /* 5BDA3: mulss xmm2, dword ptr [0x3b1a50] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1A50u, 0);
    /* 5BDAB: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 5BDAF: movss xmm2, dword ptr [edi + 0xc] */
    xm2.u[0] = U32((edi + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 5BDB4: mulss xmm2, dword ptr [0x3b1ac8] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1AC8u, 0);
    /* 5BDBC: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 5BDC0: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 5BDC3: mulss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] * xm6.f[0];
    /* 5BDC7: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* 5BDCA: mulss xmm7, xmm4 */
    xm7.f[0] = xm7.f[0] * xm4.f[0];
    /* 5BDCE: subss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] - xm7.f[0];
    /* 5BDD2: mulss xmm0, dword ptr [0x3a5954] */
    xm0.f[0] = xm0.f[0] * F32(0x003A5954u, 0);
    /* 5BDDA: addss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] + xm5.f[0];
    /* 5BDDE: movss dword ptr [esp + 0x94], xmm1 */
    P_U32((esp + 0x94u), 0) = xm1.u[0];
    /* 5BDE7: movss dword ptr [esp + 0x98], xmm2 */
    P_U32((esp + 0x98u), 0) = xm2.u[0];
    /* 5BDF0: movss dword ptr [esp + 0x9c], xmm0 */
    P_U32((esp + 0x9Cu), 0) = xm0.u[0];
    /* 5BDF9: fld dword ptr [esp + 0x90] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x90u), 0)));
    /* 5BE00: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* 5BE02: fstp dword ptr [esp + 0x8c] */
    P_U32((esp + 0x8Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 5BE09: movss xmm4, dword ptr [esp + 0x8c] */
    xm4.u[0] = P_U32((esp + 0x8Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 5BE12: movss dword ptr [esp + 0x100], xmm4 */
    P_U32((esp + 0x100u), 0) = xm4.u[0];
    /* 5BE1B: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* 5BE21: fld dword ptr [esp + 0x44] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x44u), 0)));
    /* 5BE25: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* 5BE27: fstp dword ptr [esp + 0xfc] */
    P_U32((esp + 0xFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 5BE2E: movss xmm1, dword ptr [esp + 0xfc] */
    xm1.u[0] = P_U32((esp + 0xFCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5BE37: movss dword ptr [esp + 0x104], xmm1 */
    P_U32((esp + 0x104u), 0) = xm1.u[0];
    /* 5BE40: movss dword ptr [esp + 0xec], xmm2 */
    P_U32((esp + 0xECu), 0) = xm2.u[0];
    /* 5BE49: fld dword ptr [esp + 0xec] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xECu), 0)));
    /* 5BE50: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* 5BE52: fstp dword ptr [esp + 0x30] */
    P_U32((esp + 0x30u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 5BE56: movss xmm1, dword ptr [esp + 0x30] */
    xm1.u[0] = P_U32((esp + 0x30u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5BE5C: movss dword ptr [esp + 0x108], xmm1 */
    P_U32((esp + 0x108u), 0) = xm1.u[0];
    /* 5BE65: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 5BE6B: fld dword ptr [esp + 0x28] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x28u), 0)));
    /* 5BE6F: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* 5BE71: fstp dword ptr [esp + 0x20] */
    P_U32((esp + 0x20u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 5BE75: mov esi, dword ptr [esp + 0x100] */
    esi = P_U32((esp + 0x100u), 0);
    /* 5BE7C: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5BE82: mov dword ptr [esp + 0x90], esi */
    P_U32((esp + 0x90u), 0) = (uint32_t)(esi);
    /* 5BE89: mov esi, dword ptr [esp + 0x104] */
    esi = P_U32((esp + 0x104u), 0);
    /* 5BE90: movss xmm1, dword ptr [esp + 0x90] */
    xm1.u[0] = P_U32((esp + 0x90u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5BE99: movss dword ptr [esp + 0x10c], xmm0 */
    P_U32((esp + 0x10Cu), 0) = xm0.u[0];
    /* 5BEA2: mov dword ptr [esp + 0x94], esi */
    P_U32((esp + 0x94u), 0) = (uint32_t)(esi);
    /* 5BEA9: mov esi, dword ptr [esp + 0x108] */
    esi = P_U32((esp + 0x108u), 0);
    /* 5BEB0: movss xmm0, dword ptr [esp + 0x94] */
    xm0.u[0] = P_U32((esp + 0x94u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5BEB9: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* 5BEBD: mov dword ptr [esp + 0x98], esi */
    P_U32((esp + 0x98u), 0) = (uint32_t)(esi);
    /* 5BEC4: mov esi, dword ptr [esp + 0x10c] */
    esi = P_U32((esp + 0x10Cu), 0);
    /* 5BECB: movss xmm2, dword ptr [esp + 0x98] */
    xm2.u[0] = P_U32((esp + 0x98u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 5BED4: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 5BED8: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 5BEDC: mov dword ptr [esp + 0x9c], esi */
    P_U32((esp + 0x9Cu), 0) = (uint32_t)(esi);
    /* 5BEE3: movss xmm1, dword ptr [esp + 0x9c] */
    xm1.u[0] = P_U32((esp + 0x9Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5BEEC: mulss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    /* 5BEF0: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* 5BEF4: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 5BEF8: movss xmm2, dword ptr [esp + 0x18] */
    xm2.u[0] = P_U32((esp + 0x18u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 5BEFE: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 5BF02: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5BF08: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 5BF0C: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5BF10: addss xmm0, dword ptr [ecx + 4] */
    xm0.f[0] = xm0.f[0] + F32((ecx + 0x4u), 0);
    /* 5BF15: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 5BF19: movss dword ptr [ecx], xmm1 */
    U32((ecx), 0) = xm1.u[0];
    /* 5BF1D: movss dword ptr [ecx + 4], xmm0 */
    U32((ecx + 0x4u), 0) = xm0.u[0];
    /* 5BF22: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 5BF25: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5BF26: jne 0x5bbac */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_5BBAC; }
    /* 5BF2C: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 5BF2F: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5BF30: jne 0x5bb95 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_5BB95; }
L_5BF36: ;
    /* 5BF36: mov eax, dword ptr [esp + 0x3c] */
    eax = P_U32((esp + 0x3Cu), 0);
    /* 5BF3A: add eax, -4 */
    eax = lf_add(&fl, eax, 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 5BF3D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5BF3F: jle 0x5bf73 */
    if (CC_LE(fl)) goto L_5BF73;
    /* 5BF41: lea ecx, [eax*8 + 0x49fe78] */
    ecx = (eax * 8 + 0x49FE78u);
    /* 5BF48: lea edx, [eax - 1] */
    edx = (eax + 0xFFFFFFFFu);
    /* 5BF4B: mov eax, 0xaaaaaaab */
    eax = 0xAAAAAAABu;
    /* 5BF50: mul edx */
    { uint64_t lf_t = (uint64_t)eax * (uint64_t)edx; eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (edx != 0); }
    /* 5BF52: shr edx, 2 */
    edx = lf_shr(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 5BF55: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_5BF56: ;
    /* 5BF56: mov eax, dword ptr [ecx + 0x18] */
    eax = U32((ecx + 0x18u), 0);
    /* 5BF59: mov dword ptr [ecx + 0x10], eax */
    U32((ecx + 0x10u), 0) = (uint32_t)(eax);
    /* 5BF5C: mov eax, dword ptr [ecx + 0x1c] */
    eax = U32((ecx + 0x1Cu), 0);
    /* 5BF5F: mov dword ptr [ecx + 0x14], eax */
    U32((ecx + 0x14u), 0) = (uint32_t)(eax);
    /* 5BF62: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 5BF64: mov dword ptr [ecx + 8], eax */
    U32((ecx + 0x8u), 0) = (uint32_t)(eax);
    /* 5BF67: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 5BF6A: mov dword ptr [ecx + 0xc], eax */
    U32((ecx + 0xCu), 0) = (uint32_t)(eax);
    /* 5BF6D: sub ecx, 0x30 */
    ecx = lf_sub(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 5BF70: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5BF71: jne 0x5bf56 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_5BF56; }
L_5BF73: ;
    /* 5BF73: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 5BF75: mov esi, dword ptr [ecx + 4] */
    esi = U32((ecx + 0x4u), 0);
    /* 5BF78: cmp esi, dword ptr [0x4a1f38] */
    (void)lf_sub(&fl, esi, U32(0x004A1F38u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 5BF7E: je 0x5bfa9 */
    if (CC_E(fl)) goto L_5BFA9;
    /* 5BF80: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* 5BF85: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5BF87: jbe 0x5bf8e */
    if (CC_BE(fl)) goto L_5BF8E;
    /* 5BF89: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
L_5BF8E: ;
    /* 5BF8E: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 5BF91: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5BF93: je 0x5bf9d */
    if (CC_E(fl)) goto L_5BF9D;
    /* 5BF95: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5BF96: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 5BF98: call 0x34e200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E200)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_5BF9D: ;
    /* 5BF9D: mov dword ptr [0x75df30], esi */
    U32(0x0075DF30u, 0) = (uint32_t)(esi);
    /* 5BFA3: mov dword ptr [0x4a1f38], esi */
    U32(0x004A1F38u, 0) = (uint32_t)(esi);
L_5BFA9: ;
    /* 5BFA9: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5BFAF: addss xmm0, dword ptr [ebx] */
    xm0.f[0] = xm0.f[0] + F32((ebx), 0);
    /* 5BFB3: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* 5BFB7: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 5BFBD: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5BFC3: addss xmm0, dword ptr [ebx + 4] */
    xm0.f[0] = xm0.f[0] + F32((ebx + 0x4u), 0);
    /* 5BFC8: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 5BFCC: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 5BFD2: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 5BFD6: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* 5BFDB: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 5BFDF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5BFE0: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 5BFE4: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 5BFE8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5BFE9: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* 5BFEE: lea ecx, [esp + 0x13c] */
    ecx = (esp + 0x13Cu);
    /* 5BFF5: call 0x1c7ad0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7AD0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 5BFFA: movss xmm0, dword ptr [esp + 0x8c] */
    xm0.u[0] = P_U32((esp + 0x8Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5C003: addss xmm0, dword ptr [ebx] */
    xm0.f[0] = xm0.f[0] + F32((ebx), 0);
    /* 5C007: mov esi, dword ptr [esp + 0x4c] */
    esi = P_U32((esp + 0x4Cu), 0);
    /* 5C00B: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 5C011: movss xmm0, dword ptr [esp + 0x90] */
    xm0.u[0] = P_U32((esp + 0x90u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5C01A: addss xmm0, dword ptr [ebx + 4] */
    xm0.f[0] = xm0.f[0] + F32((ebx + 0x4u), 0);
    /* 5C01F: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 5C023: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 5C026: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 5C02C: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 5C030: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* 5C035: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 5C039: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 5C03D: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 5C041: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5C042: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5C043: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* 5C048: lea ecx, [esp + 0xbc] */
    ecx = (esp + 0xBCu);
    /* 5C04F: call 0x1c7ad0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7AD0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 5C054: movss xmm0, dword ptr [esp + 0x54] */
    xm0.u[0] = P_U32((esp + 0x54u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5C05A: addss xmm0, dword ptr [ebx] */
    xm0.f[0] = xm0.f[0] + F32((ebx), 0);
    /* 5C05E: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 5C064: movss xmm0, dword ptr [esp + 0x90] */
    xm0.u[0] = P_U32((esp + 0x90u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5C06D: addss xmm0, dword ptr [ebx + 4] */
    xm0.f[0] = xm0.f[0] + F32((ebx + 0x4u), 0);
    /* 5C072: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 5C076: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 5C079: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 5C07F: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 5C083: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* 5C088: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 5C08C: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 5C090: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 5C094: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5C095: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5C096: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* 5C09B: lea ecx, [esp + 0xbc] */
    ecx = (esp + 0xBCu);
    /* 5C0A2: call 0x1c7ad0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7AD0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 5C0A7: movss xmm0, dword ptr [ebx] */
    xm0.u[0] = U32((ebx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5C0AB: subss xmm0, dword ptr [esp + 0x8c] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x8Cu), 0);
    /* 5C0B4: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 5C0BA: movss xmm0, dword ptr [ebx + 4] */
    xm0.u[0] = U32((ebx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5C0BF: subss xmm0, dword ptr [esp + 0x90] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x90u), 0);
    /* 5C0C8: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 5C0CC: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 5C0CF: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 5C0D5: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 5C0D9: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* 5C0DE: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 5C0E2: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 5C0E6: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 5C0EA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5C0EB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5C0EC: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* 5C0F1: lea ecx, [esp + 0xbc] */
    ecx = (esp + 0xBCu);
    /* 5C0F8: call 0x1c7ad0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7AD0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 5C0FD: movss xmm0, dword ptr [ebx] */
    xm0.u[0] = U32((ebx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5C101: subss xmm0, dword ptr [esp + 0x54] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x54u), 0);
    /* 5C107: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 5C10D: movss xmm0, dword ptr [ebx + 4] */
    xm0.u[0] = U32((ebx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5C112: subss xmm0, dword ptr [esp + 0x90] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x90u), 0);
    /* 5C11B: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 5C11F: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 5C122: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 5C128: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 5C12C: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* 5C131: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 5C135: mov dword ptr [esp + 0x4c], eax */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(eax);
    /* 5C139: mov dword ptr [esp + 0x50], ecx */
    P_U32((esp + 0x50u), 0) = (uint32_t)(ecx);
    /* 5C13D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5C13E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5C13F: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* 5C144: lea ecx, [esp + 0xbc] */
    ecx = (esp + 0xBCu);
    /* 5C14B: call 0x1c7ad0 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_ecx; xb_ho_ecx = ecx; }
    ((lfs_void_u_u_u_u_u)fn_001C7AD0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    { extern uint32_t xb_ho_ecx; ecx = xb_ho_ecx; } /*HIDOUT*/
    /* 5C150: mov al, byte ptr [edi + 0x10] */
    SET_LO8(eax, U8((edi + 0x10u), 0));
    /* 5C153: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 5C156: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 5C158: je 0x5c1d4 */
    if (CC_E(fl)) goto L_5C1D4;
    /* 5C15A: cmp al, 3 */
    (void)lf_sub(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u);
    /* 5C15C: jbe 0x5c1eb */
    if (CC_BE(fl)) goto L_5C1EB;
    /* 5C162: cmp al, 5 */
    (void)lf_sub(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u);
    /* 5C164: ja 0x5c1eb */
    if (CC_A(fl)) goto L_5C1EB;
    /* 5C16A: movss xmm0, dword ptr [ebx + 8] */
    xm0.u[0] = U32((ebx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5C16F: movzx eax, byte ptr [edi + 0x12] */
    eax = U8((edi + 0x12u), 0);
    /* 5C173: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5C174: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 5C17A: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 5C17D: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 5C183: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 5C189: movss xmm0, dword ptr [ebx + 0xc] */
    xm0.u[0] = U32((ebx + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5C18E: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 5C194: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* 5C198: mulss xmm0, dword ptr [0x3b1a6c] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A6Cu, 0);
    /* 5C1A0: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 5C1A5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5C1A6: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* 5C1AB: push 0x49fe90 */
    esp -= 4;
    P_U32(esp, 0) = 0x49FE90u;
    /* 5C1B0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5C1B1: lea ecx, [esp + 0x84] */
    ecx = (esp + 0x84u);
    /* 5C1B8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5C1B9: lea edx, [esp + 0x78] */
    edx = (esp + 0x78u);
    /* 5C1BD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5C1BE: lea eax, [ebx + 0x10] */
    eax = (ebx + 0x10u);
    /* 5C1C1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5C1C2: lea eax, [esp + 0x68] */
    eax = (esp + 0x68u);
    /* 5C1C6: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 5C1CA: call 0x5df40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0005DF40)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    /* 5C1CF: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 5C1D2: jmp 0x5c1eb */
    goto L_5C1EB;
L_5C1D4: ;
    /* 5C1D4: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* 5C1D9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5C1DA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5C1DB: lea ecx, [ebx + 0x10] */
    ecx = (ebx + 0x10u);
    /* 5C1DE: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* 5C1E3: call 0x1c7ad0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7AD0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 5C1E8: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_5C1EB: ;
    /* 5C1EB: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 5C1ED: movss xmm0, dword ptr [esp + 0x5c] */
    xm0.u[0] = P_U32((esp + 0x5Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5C1F3: movss xmm3, dword ptr [0x3b1a4c] */
    xm3.u[0] = U32(0x003B1A4Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5C1FB: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 5C1FE: mulss xmm1, dword ptr [ebx + 8] */
    xm1.f[0] = xm1.f[0] * F32((ebx + 0x8u), 0);
    /* 5C203: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 5C209: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 5C20D: movss xmm1, dword ptr [ebx + 0xc] */
    xm1.u[0] = U32((ebx + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5C212: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 5C216: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5C21E: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 5C224: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 5C228: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 5C22C: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5C232: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 5C236: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 5C23C: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 5C240: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 5C244: movss xmm1, dword ptr [esp + 0x1c] */
    xm1.u[0] = P_U32((esp + 0x1Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5C24A: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 5C24E: movss xmm0, dword ptr [edi + 0xc] */
    xm0.u[0] = U32((edi + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5C253: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 5C259: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 5C25D: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 5C261: movss xmm2, dword ptr [esp + 0x18] */
    xm2.u[0] = P_U32((esp + 0x18u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 5C267: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 5C26B: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* 5C26E: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 5C272: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 5C276: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 5C27A: movss dword ptr [esp + 0x10], xmm2 */
    P_U32((esp + 0x10u), 0) = xm2.u[0];
    /* 5C280: movss xmm2, dword ptr [esp + 0x1c] */
    xm2.u[0] = P_U32((esp + 0x1Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 5C286: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 5C28A: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 5C28E: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* 5C294: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 5C298: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 5C29C: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 5C2A0: mov ecx, 0x49fe90 */
    ecx = 0x49FE90u;
    /* 5C2A5: jle 0x5c44e */
    if (CC_LE(fl)) goto L_5C44E;
    /* 5C2AB: movss xmm1, dword ptr [esp + 0x1c] */
    xm1.u[0] = P_U32((esp + 0x1Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5C2B1: movss xmm2, dword ptr [esp + 0x18] */
    xm2.u[0] = P_U32((esp + 0x18u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 5C2B7: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5C2B8: mov eax, 0xaaaaaaab */
    eax = 0xAAAAAAABu;
    /* 5C2BD: mul esi */
    { uint64_t lf_t = (uint64_t)eax * (uint64_t)esi; eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (edx != 0); }
    /* 5C2BF: shr edx, 2 */
    edx = lf_shr(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 5C2C2: mov dword ptr [esp + 0x3c], 4 */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(0x4u);
    /* 5C2CA: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5C2CB: jmp 0x5c2d0 */
    goto L_5C2D0;
L_5C2D0: ;
    /* 5C2D0: movss xmm4, dword ptr [ecx] */
    xm4.u[0] = U32((ecx), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 5C2D4: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 5C2D8: movss dword ptr [esp + 0x20], xmm4 */
    P_U32((esp + 0x20u), 0) = xm4.u[0];
    /* 5C2DE: movss xmm4, dword ptr [ecx + 4] */
    xm4.u[0] = U32((ecx + 0x4u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 5C2E3: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 5C2E7: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 5C2EB: movss dword ptr [esp + 0x24], xmm4 */
    P_U32((esp + 0x24u), 0) = xm4.u[0];
    /* 5C2F1: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 5C2F5: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 5C2F9: movss xmm4, dword ptr [esp + 0x28] */
    xm4.u[0] = P_U32((esp + 0x28u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 5C2FF: addss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    /* 5C303: movss dword ptr [esp + 0x30], xmm4 */
    P_U32((esp + 0x30u), 0) = xm4.u[0];
    /* 5C309: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 5C30D: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 5C311: movss xmm4, dword ptr [esp + 0x2c] */
    xm4.u[0] = P_U32((esp + 0x2Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 5C317: addss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] + xm1.f[0];
    /* 5C31B: movss dword ptr [esp + 0x34], xmm4 */
    P_U32((esp + 0x34u), 0) = xm4.u[0];
    /* 5C321: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 5C323: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 5C327: movss xmm4, dword ptr [ecx + 8] */
    xm4.u[0] = U32((ecx + 0x8u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 5C32C: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 5C32F: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 5C333: movss dword ptr [esp + 0x20], xmm4 */
    P_U32((esp + 0x20u), 0) = xm4.u[0];
    /* 5C339: movss xmm4, dword ptr [ecx + 0xc] */
    xm4.u[0] = U32((ecx + 0xCu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 5C33E: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 5C342: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 5C346: movss dword ptr [esp + 0x24], xmm4 */
    P_U32((esp + 0x24u), 0) = xm4.u[0];
    /* 5C34C: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 5C34F: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 5C353: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 5C357: movss xmm4, dword ptr [esp + 0x28] */
    xm4.u[0] = P_U32((esp + 0x28u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 5C35D: addss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    /* 5C361: movss dword ptr [esp + 0x30], xmm4 */
    P_U32((esp + 0x30u), 0) = xm4.u[0];
    /* 5C367: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 5C36B: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 5C36F: movss xmm4, dword ptr [esp + 0x2c] */
    xm4.u[0] = P_U32((esp + 0x2Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 5C375: addss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] + xm1.f[0];
    /* 5C379: movss dword ptr [esp + 0x34], xmm4 */
    P_U32((esp + 0x34u), 0) = xm4.u[0];
    /* 5C37F: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 5C381: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 5C385: movss xmm4, dword ptr [ecx + 8] */
    xm4.u[0] = U32((ecx + 0x8u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 5C38A: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 5C38D: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 5C391: movss dword ptr [esp + 0x20], xmm4 */
    P_U32((esp + 0x20u), 0) = xm4.u[0];
    /* 5C397: movss xmm4, dword ptr [ecx + 0xc] */
    xm4.u[0] = U32((ecx + 0xCu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 5C39C: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 5C3A0: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 5C3A4: movss dword ptr [esp + 0x24], xmm4 */
    P_U32((esp + 0x24u), 0) = xm4.u[0];
    /* 5C3AA: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 5C3AD: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 5C3B1: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 5C3B5: movss xmm4, dword ptr [esp + 0x28] */
    xm4.u[0] = P_U32((esp + 0x28u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 5C3BB: addss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    /* 5C3BF: movss dword ptr [esp + 0x30], xmm4 */
    P_U32((esp + 0x30u), 0) = xm4.u[0];
    /* 5C3C5: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 5C3C9: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 5C3CD: movss xmm4, dword ptr [esp + 0x2c] */
    xm4.u[0] = P_U32((esp + 0x2Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 5C3D3: addss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] + xm1.f[0];
    /* 5C3D7: movss dword ptr [esp + 0x34], xmm4 */
    P_U32((esp + 0x34u), 0) = xm4.u[0];
    /* 5C3DD: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 5C3DF: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 5C3E3: movss xmm4, dword ptr [ecx + 8] */
    xm4.u[0] = U32((ecx + 0x8u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 5C3E8: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 5C3EB: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 5C3EF: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 5C3F2: movss dword ptr [esp + 0x20], xmm4 */
    P_U32((esp + 0x20u), 0) = xm4.u[0];
    /* 5C3F8: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 5C3FC: movss xmm4, dword ptr [ecx + 4] */
    xm4.u[0] = U32((ecx + 0x4u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 5C401: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 5C405: movss dword ptr [esp + 0x24], xmm4 */
    P_U32((esp + 0x24u), 0) = xm4.u[0];
    /* 5C40B: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 5C40F: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 5C413: movss xmm4, dword ptr [esp + 0x28] */
    xm4.u[0] = P_U32((esp + 0x28u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 5C419: addss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    /* 5C41D: movss dword ptr [esp + 0x30], xmm4 */
    P_U32((esp + 0x30u), 0) = xm4.u[0];
    /* 5C423: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 5C427: movss xmm4, dword ptr [esp + 0x2c] */
    xm4.u[0] = P_U32((esp + 0x2Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 5C42D: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 5C431: addss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] + xm1.f[0];
    /* 5C435: movss dword ptr [esp + 0x34], xmm4 */
    P_U32((esp + 0x34u), 0) = xm4.u[0];
    /* 5C43B: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 5C43D: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 5C441: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 5C444: add ecx, 0x18 */
    ecx = lf_add(&fl, ecx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 5C447: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5C448: jne 0x5c2d0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_5C2D0; }
L_5C44E: ;
    /* 5C44E: mov eax, dword ptr [esp + 0x3c] */
    eax = P_U32((esp + 0x3Cu), 0);
    /* 5C452: add eax, -4 */
    eax = lf_add(&fl, eax, 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 5C455: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5C457: jle 0x5c48d */
    if (CC_LE(fl)) goto L_5C48D;
    /* 5C459: lea ecx, [eax*8 + 0x49fe78] */
    ecx = (eax * 8 + 0x49FE78u);
    /* 5C460: lea edx, [eax - 1] */
    edx = (eax + 0xFFFFFFFFu);
    /* 5C463: mov eax, 0xaaaaaaab */
    eax = 0xAAAAAAABu;
    /* 5C468: mul edx */
    { uint64_t lf_t = (uint64_t)eax * (uint64_t)edx; eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (edx != 0); }
    /* 5C46A: shr edx, 2 */
    edx = lf_shr(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 5C46D: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5C46E: mov edi, edi */
    edi = edi;
L_5C470: ;
    /* 5C470: mov eax, dword ptr [ecx + 0x18] */
    eax = U32((ecx + 0x18u), 0);
    /* 5C473: mov dword ptr [ecx + 0x10], eax */
    U32((ecx + 0x10u), 0) = (uint32_t)(eax);
    /* 5C476: mov eax, dword ptr [ecx + 0x1c] */
    eax = U32((ecx + 0x1Cu), 0);
    /* 5C479: mov dword ptr [ecx + 0x14], eax */
    U32((ecx + 0x14u), 0) = (uint32_t)(eax);
    /* 5C47C: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 5C47E: mov dword ptr [ecx + 8], eax */
    U32((ecx + 0x8u), 0) = (uint32_t)(eax);
    /* 5C481: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 5C484: mov dword ptr [ecx + 0xc], eax */
    U32((ecx + 0xCu), 0) = (uint32_t)(eax);
    /* 5C487: sub ecx, 0x30 */
    ecx = lf_sub(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 5C48A: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5C48B: jne 0x5c470 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_5C470; }
L_5C48D: ;
    /* 5C48D: movaps xmm0, xmmword ptr [ebx + 0x10] */
    lf_load_ps(&xm0, (ebx + 0x10u));
    /* 5C491: subss xmm3, dword ptr [edi + 0xc] */
    xm3.f[0] = xm3.f[0] - F32((edi + 0xCu), 0);
    /* 5C496: movaps xmmword ptr [esp + 0xb0], xmm0 */
    lf_store_ps((esp + 0xB0u), &xm0);
    /* 5C49E: mov esi, 1 */
    esi = 0x1u;
    /* 5C4A3: movss dword ptr [esp + 0xbc], xmm3 */
    P_U32((esp + 0xBCu), 0) = xm3.u[0];
    /* 5C4AC: call 0x1c86a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C86A0)(esi);
    /* 5C4B1: mov al, byte ptr [edi + 0x10] */
    SET_LO8(eax, U8((edi + 0x10u), 0));
    /* 5C4B4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 5C4B6: je 0x5c54a */
    if (CC_E(fl)) goto L_5C54A;
    /* 5C4BC: cmp al, 3 */
    (void)lf_sub(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u);
    /* 5C4BE: jbe 0x5c569 */
    if (CC_BE(fl)) goto L_5C569;
    /* 5C4C4: cmp al, 5 */
    (void)lf_sub(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u);
    /* 5C4C6: ja 0x5c569 */
    if (CC_A(fl)) goto L_5C569;
    /* 5C4CC: movss xmm0, dword ptr [ebx + 8] */
    xm0.u[0] = U32((ebx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5C4D1: movzx ecx, byte ptr [edi + 0x12] */
    ecx = U8((edi + 0x12u), 0);
    /* 5C4D5: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* 5C4D9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5C4DA: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 5C4E0: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 5C4E3: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 5C4E9: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 5C4EF: movss xmm0, dword ptr [ebx + 0xc] */
    xm0.u[0] = U32((ebx + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5C4F4: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 5C4FA: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* 5C4FE: mulss xmm0, dword ptr [0x3b1a6c] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A6Cu, 0);
    /* 5C506: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 5C50B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5C50C: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* 5C511: push 0x49fe90 */
    esp -= 4;
    P_U32(esp, 0) = 0x49FE90u;
    /* 5C516: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5C517: lea eax, [esp + 0x84] */
    eax = (esp + 0x84u);
    /* 5C51E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5C51F: lea ecx, [esp + 0x78] */
    ecx = (esp + 0x78u);
    /* 5C523: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5C524: lea edx, [esp + 0xcc] */
    edx = (esp + 0xCCu);
    /* 5C52B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5C52C: lea eax, [esp + 0x68] */
    eax = (esp + 0x68u);
    /* 5C530: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 5C534: call 0x5df40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0005DF40)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    /* 5C539: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 5C53C: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 5C53E: call 0x1c86a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C86A0)(esi);
    /* 5C543: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 5C544: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 5C545: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 5C546: mov esp, ebp */
    esp = ebp;
    /* 5C548: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 5C549: ret  */
    goto Lret;
L_5C54A: ;
    /* 5C54A: mov eax, dword ptr [esp + 0x40] */
    eax = P_U32((esp + 0x40u), 0);
    /* 5C54E: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* 5C553: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5C554: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5C555: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* 5C55A: lea ecx, [esp + 0xbc] */
    ecx = (esp + 0xBCu);
    /* 5C561: call 0x1c7ad0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7AD0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 5C566: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_5C569: ;
    /* 5C569: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 5C56B: call 0x1c86a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C86A0)(esi);
L_5C570: ;
    /* 5C570: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 5C571: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 5C572: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 5C573: mov esp, ebp */
    esp = ebp;
    /* 5C575: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 5C576: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
