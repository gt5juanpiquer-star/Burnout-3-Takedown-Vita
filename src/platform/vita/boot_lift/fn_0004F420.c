/* 0x0004F420 — elevado automáticamente de 756 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0004F720(void);
extern void fn_0004F830(void);
extern void fn_0004FA80(void);
extern void fn_0017E3D0(void);
extern void fn_001C6C80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

float fn_0004F420(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(1620);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_4F420: ;
    /* 4F420: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4F421: mov ebp, esp */
    ebp = esp;
    /* 4F423: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 4F426: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 4F429: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4F42A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4F42B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4F42C: mov edi, ecx */
    edi = ecx;
    /* 4F42E: mov eax, dword ptr [edi + 0x30] */
    eax = U32((edi + 0x30u), 0);
    /* 4F431: mov ecx, dword ptr [eax + 0xc8] */
    ecx = U32((eax + 0xC8u), 0);
    /* 4F437: movsx esi, byte ptr [ecx + 0x19bc] */
    esi = SX8(U8((ecx + 0x19BCu), 0));
    /* 4F43E: lea edx, [esi + esi*2] */
    edx = (esi + esi * 2);
    /* 4F441: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 4F444: mov eax, dword ptr [edx + 0x64b73c] */
    eax = U32((edx + 0x64B73Cu), 0);
    /* 4F44A: push 0x73a010 */
    esp -= 4;
    P_U32(esp, 0) = 0x73A010u;
    /* 4F44F: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 4F453: call 0x17e3d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0017E3D0)(esi, P_U32(esp, 0));
    esp += 4;
    /* 4F458: mov ebx, eax */
    ebx = eax;
    /* 4F45A: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 4F45C: jne 0x4f4d9 */
    if (CC_NE(fl)) goto L_4F4D9;
    /* 4F45E: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 4F462: mov cl, byte ptr [eax + 0x4ac6] */
    SET_LO8(ecx, U8((eax + 0x4AC6u), 0));
    /* 4F468: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 4F46A: jne 0x4f4d9 */
    if (CC_NE(fl)) goto L_4F4D9;
    /* 4F46C: mov cl, byte ptr [eax + 0x210] */
    SET_LO8(ecx, U8((eax + 0x210u), 0));
    /* 4F472: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 4F474: je 0x4f4d9 */
    if (CC_E(fl)) goto L_4F4D9;
    /* 4F476: mov eax, dword ptr [edi + 0x20] */
    eax = U32((edi + 0x20u), 0);
    /* 4F479: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4F47B: je 0x4f70b */
    if (CC_E(fl)) goto L_4F70B;
    /* 4F481: movsx ecx, byte ptr [edi + 0x1c] */
    ecx = SX8(U8((edi + 0x1Cu), 0));
    /* 4F485: mov edx, dword ptr [edi + 4] */
    edx = U32((edi + 0x4u), 0);
    /* 4F488: imul ecx, ecx, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 4F48B: lea esi, [ecx + edx + 0x14] */
    esi = (ecx + edx + 0x14u);
    /* 4F48F: movsx ecx, word ptr [edi + 0x10] */
    ecx = SX16(U16((edi + 0x10u), 0));
    /* 4F493: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4F494: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 4F499: movsx ecx, word ptr [edi + 0x10] */
    ecx = SX16(U16((edi + 0x10u), 0));
    /* 4F49D: mov eax, dword ptr [edi + 0x2c] */
    eax = U32((edi + 0x2Cu), 0);
    /* 4F4A0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4F4A1: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 4F4A6: movsx ecx, word ptr [edi + 0x10] */
    ecx = SX16(U16((edi + 0x10u), 0));
    /* 4F4AA: mov eax, dword ptr [edi + 0x24] */
    eax = U32((edi + 0x24u), 0);
    /* 4F4AD: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4F4AE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4F4AF: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 4F4B4: movsx ecx, word ptr [edi + 0x10] */
    ecx = SX16(U16((edi + 0x10u), 0));
    /* 4F4B8: mov eax, dword ptr [edi + 0x28] */
    eax = U32((edi + 0x28u), 0);
    /* 4F4BB: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4F4BC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4F4BD: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 4F4C2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4F4C4: mov dword ptr [edi + 0x20], eax */
    U32((edi + 0x20u), 0) = (uint32_t)(eax);
    /* 4F4C7: mov dword ptr [edi + 0x2c], eax */
    U32((edi + 0x2Cu), 0) = (uint32_t)(eax);
    /* 4F4CA: mov dword ptr [edi + 0x24], eax */
    U32((edi + 0x24u), 0) = (uint32_t)(eax);
    /* 4F4CD: mov dword ptr [edi + 0x28], eax */
    U32((edi + 0x28u), 0) = (uint32_t)(eax);
    /* 4F4D0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 4F4D1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 4F4D2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 4F4D3: mov esp, ebp */
    esp = ebp;
    /* 4F4D5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 4F4D6: ret 4 */
    goto Lret;
L_4F4D9: ;
    /* 4F4D9: cmp dword ptr [edi + 0x44], ebx */
    (void)lf_sub(&fl, U32((edi + 0x44u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 4F4DC: je 0x4f531 */
    if (CC_E(fl)) goto L_4F531;
    /* 4F4DE: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 4F4E0: movss xmm0, dword ptr [0x384e20] */
    xm0.u[0] = U32(0x00384E20u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4F4E8: movss dword ptr [edi + 0x4c], xmm0 */
    U32((edi + 0x4Cu), 0) = xm0.u[0];
    /* 4F4ED: jle 0x4f4f7 */
    if (CC_LE(fl)) goto L_4F4F7;
    /* 4F4EF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4F4F0: call 0x4f830 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0004F830)(P_U32(esp, 0));
    esp += 4;
    /* 4F4F5: jmp 0x4f52e */
    goto L_4F52E;
L_4F4F7: ;
    /* 4F4F7: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 4F4F9: mov ecx, edi */
    ecx = edi;
    /* 4F4FB: call 0x4f720 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0004F720)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 4F500: mov esi, edi */
    esi = edi;
    /* 4F502: call 0x4fa80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0004FA80)(esi);
    /* 4F507: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 4F50A: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 4F50D: mov dword ptr [edi + 0x50], ecx */
    U32((edi + 0x50u), 0) = (uint32_t)(ecx);
    /* 4F510: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 4F513: mov dword ptr [edi + 0x54], edx */
    U32((edi + 0x54u), 0) = (uint32_t)(edx);
    /* 4F516: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 4F518: mov dword ptr [edi + 0x58], ecx */
    U32((edi + 0x58u), 0) = (uint32_t)(ecx);
    /* 4F51B: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 4F51E: mov dword ptr [edi + 0x5c], edx */
    U32((edi + 0x5Cu), 0) = (uint32_t)(edx);
    /* 4F521: movss xmm0, dword ptr [0x4ae5c0] */
    xm0.u[0] = U32(0x004AE5C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4F529: movss dword ptr [edi + 0x4c], xmm0 */
    U32((edi + 0x4Cu), 0) = xm0.u[0];
L_4F52E: ;
    /* 4F52E: mov dword ptr [edi + 0x44], ebx */
    U32((edi + 0x44u), 0) = (uint32_t)(ebx);
L_4F531: ;
    /* 4F531: mov eax, dword ptr [edi + 0x44] */
    eax = U32((edi + 0x44u), 0);
    /* 4F534: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4F536: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4F53E: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 4F541: jne 0x4f640 */
    if (CC_NE(fl)) goto L_4F640;
    /* 4F547: movss xmm1, dword ptr [0x4ae5c0] */
    xm1.u[0] = U32(0x004AE5C0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4F54F: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 4F552: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 4F555: subss xmm0, dword ptr [edi + 0x4c] */
    xm0.f[0] = xm0.f[0] - F32((edi + 0x4Cu), 0);
    /* 4F55A: comiss xmm0, dword ptr [0x39b670] */
    lf_comiss(&fl, xm0.f[0], F32(0x0039B670u, 0));
    /* 4F561: jbe 0x4f571 */
    if (CC_BE(fl)) goto L_4F571;
    /* 4F563: movss dword ptr [edi + 0x4c], xmm1 */
    U32((edi + 0x4Cu), 0) = xm1.u[0];
    /* 4F568: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 4F569: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 4F56A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 4F56B: mov esp, ebp */
    esp = ebp;
    /* 4F56D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 4F56E: ret 4 */
    goto Lret;
L_4F571: ;
    /* 4F571: movss xmm1, dword ptr [0x54f9a4] */
    xm1.u[0] = U32(0x0054F9A4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4F579: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 4F57C: jbe 0x4f593 */
    if (CC_BE(fl)) goto L_4F593;
    /* 4F57E: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 4F582: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 4F586: mulss xmm1, dword ptr [0x3b1aa8] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1AA8u, 0);
    /* 4F58E: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 4F591: jmp 0x4f59b */
    goto L_4F59B;
L_4F593: ;
    /* 4F593: mulss xmm0, dword ptr [0x3b1aa8] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AA8u, 0);
L_4F59B: ;
    /* 4F59B: movss xmm1, dword ptr [edi + 0x50] */
    xm1.u[0] = U32((edi + 0x50u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4F5A0: movss xmm2, dword ptr [edi + 0x54] */
    xm2.u[0] = U32((edi + 0x54u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 4F5A5: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 4F5A9: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 4F5AF: movss xmm1, dword ptr [edi + 0x54] */
    xm1.u[0] = U32((edi + 0x54u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4F5B4: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 4F5B8: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 4F5BC: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 4F5C2: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 4F5C6: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 4F5CA: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4F5D0: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 4F5D3: addss xmm1, dword ptr [edi + 0x50] */
    xm1.f[0] = xm1.f[0] + F32((edi + 0x50u), 0);
    /* 4F5D8: mulss xmm0, dword ptr [0x3b23a8] */
    xm0.f[0] = xm0.f[0] * F32(0x003B23A8u, 0);
    /* 4F5E0: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 4F5E4: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 4F5EA: movss xmm1, dword ptr [esp + 0x1c] */
    xm1.u[0] = P_U32((esp + 0x1Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4F5F0: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 4F5F4: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* 4F5F8: mulss xmm1, dword ptr [0x3b1a64] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A64u, 0);
    /* 4F600: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* 4F606: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 4F60A: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 4F60D: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* 4F610: addss xmm0, dword ptr [edi + 0x58] */
    xm0.f[0] = xm0.f[0] + F32((edi + 0x58u), 0);
    /* 4F615: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 4F61B: movss xmm0, dword ptr [edi + 0x5c] */
    xm0.u[0] = U32((edi + 0x5Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4F620: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 4F624: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 4F628: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 4F62E: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 4F632: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 4F634: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 4F637: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 4F638: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 4F639: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 4F63A: mov esp, ebp */
    esp = ebp;
    /* 4F63C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 4F63D: ret 4 */
    goto Lret;
L_4F640: ;
    /* 4F640: movss xmm2, dword ptr [edi + 0x4c] */
    xm2.u[0] = U32((edi + 0x4Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 4F645: comiss xmm2, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm2.f[0], F32(0x003B1AA0u, 0));
    /* 4F64C: jbe 0x4f66a */
    if (CC_BE(fl)) goto L_4F66A;
    /* 4F64E: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 4F651: mulss xmm0, dword ptr [0x3b23a4] */
    xm0.f[0] = xm0.f[0] * F32(0x003B23A4u, 0);
    /* 4F659: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 4F65D: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 4F660: subss xmm1, dword ptr [ebp + 8] */
    xm1.f[0] = xm1.f[0] - F32((ebp + 0x8u), 0);
    /* 4F665: movss dword ptr [edi + 0x4c], xmm1 */
    U32((edi + 0x4Cu), 0) = xm1.u[0];
L_4F66A: ;
    /* 4F66A: movss xmm1, dword ptr [edi + 0x50] */
    xm1.u[0] = U32((edi + 0x50u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4F66F: mov edx, dword ptr [edi + 0x24] */
    edx = U32((edi + 0x24u), 0);
    /* 4F672: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 4F676: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 4F67C: movss xmm1, dword ptr [edi + 0x54] */
    xm1.u[0] = U32((edi + 0x54u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4F681: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 4F685: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 4F689: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4F691: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 4F697: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 4F69B: mov dword ptr [edx + 8], eax */
    U32((edx + 0x8u), 0) = (uint32_t)(eax);
    /* 4F69E: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 4F6A2: movss xmm1, dword ptr [esp + 0x10] */
    xm1.u[0] = P_U32((esp + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4F6A8: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 4F6AC: mov dword ptr [edx + 0xc], ecx */
    U32((edx + 0xCu), 0) = (uint32_t)(ecx);
    /* 4F6AF: mov edx, dword ptr [edi + 0x24] */
    edx = U32((edi + 0x24u), 0);
    /* 4F6B2: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 4F6B6: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 4F6BC: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 4F6C0: movss xmm1, dword ptr [esp + 0x14] */
    xm1.u[0] = P_U32((esp + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4F6C6: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 4F6CA: movss xmm0, dword ptr [edi + 0x58] */
    xm0.u[0] = U32((edi + 0x58u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4F6CF: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 4F6D5: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 4F6D9: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 4F6DD: subss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x10u), 0);
    /* 4F6E3: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 4F6E9: movss xmm0, dword ptr [edi + 0x5c] */
    xm0.u[0] = U32((edi + 0x5Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4F6EE: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 4F6F2: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 4F6F6: subss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x14u), 0);
    /* 4F6FC: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 4F702: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 4F706: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 4F708: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_4F70B: ;
    /* 4F70B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 4F70C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 4F70D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 4F70E: mov esp, ebp */
    esp = ebp;
    /* 4F710: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 4F711: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
