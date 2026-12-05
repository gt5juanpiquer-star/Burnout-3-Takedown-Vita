/* 0x0004E3C0 — elevado automáticamente de 310 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_0004E510(void);
extern void fn_00053DE0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0004E3C0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(1612);
    uint32_t eax = 0;
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_4E3C0: ;
    { extern void boot_log(const char *, ...); static unsigned nd_; if (nd_++ < 8) boot_log("DIAG4E3C0 ecx=%X s0=%X s1=%X s2=%X s3=%X", ecx, a_s0, a_s1, a_s2, a_s3); } /*DIAG*/
    /* 4E3C0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4E3C1: mov ebp, esp */
    ebp = esp;
    /* 4E3C3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 4E3C6: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 4E3C9: movss xmm2, dword ptr [ebp + 8] */
    xm2.u[0] = U32((ebp + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 4E3CE: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4E3D6: ucomiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 4E3D9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4E3DA: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 4E3DD: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 4E3DE: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 4E3E1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4E3E2: mov edi, ecx */
    edi = ecx;
    /* 4E3E4: jp 0x4e3ea */
    if (CC_P(fl)) goto L_4E3EA;
    /* 4E3E6: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 4E3E8: je 0x4e3fb */
    if (CC_E(fl)) goto L_4E3FB;
L_4E3EA: ;
    /* 4E3EA: ucomiss xmm2, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm2.f[0], F32(0x003B1AA0u, 0));
    /* 4E3F1: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 4E3F2: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 4E3F5: jp 0x4e401 */
    if (CC_P(fl)) goto L_4E401;
    /* 4E3F7: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 4E3F9: je 0x4e423 */
    if (CC_E(fl)) goto L_4E423;
L_4E3FB: ;
    /* 4E3FB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4E3FC: call 0x4e510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0004E510)(edi, P_U32(esp, 0));
    esp += 4;
L_4E401: ;
    /* 4E401: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 4E403: je 0x4e423 */
    if (CC_E(fl)) goto L_4E423;
    /* 4E405: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 4E408: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 4E40C: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 4E40F: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 4E413: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 4E416: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 4E41A: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 4E41D: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 4E421: jmp 0x4e427 */
    goto L_4E427;
L_4E423: ;
    /* 4E423: mulss xmm2, xmm2 */
    xm2.f[0] = xm2.f[0] * xm2.f[0];
L_4E427: ;
    /* 4E427: test byte ptr [edi + 0x14], 0x10 */
    (void)lf_logic(&fl, U8((edi + 0x14u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 4E42B: jne 0x4e4c6 */
    if (CC_NE(fl)) goto L_4E4C6;
    /* 4E431: movsx eax, byte ptr [edi + 0x1c] */
    eax = SX8(U8((edi + 0x1Cu), 0));
    /* 4E435: mov edx, dword ptr [edi + 4] */
    edx = U32((edi + 0x4u), 0);
    /* 4E438: imul eax, eax, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 4E43B: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 4E43D: mov edx, dword ptr [edi + 0x18] */
    edx = U32((edi + 0x18u), 0);
    /* 4E440: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4E441: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 4E445: call 0x53de0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00053DE0)(eax, edx, P_U32(esp, 0));
    esp += 4;
    /* 4E44A: mov eax, dword ptr [edi + 0x18] */
    eax = U32((edi + 0x18u), 0);
    /* 4E44D: movss xmm3, dword ptr [eax*8 + 0x3fd828] */
    xm3.u[0] = U32((eax * 8 + 0x3FD828u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4E456: movss xmm0, dword ptr [0x54f8a4] */
    xm0.u[0] = U32(0x0054F8A4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4E45E: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 4E462: lea eax, [eax*8 + 0x3fd828] */
    eax = (eax * 8 + 0x3FD828u);
    /* 4E469: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 4E46D: movss dword ptr [esp + 0x18], xmm3 */
    P_U32((esp + 0x18u), 0) = xm3.u[0];
    /* 4E473: movss xmm3, dword ptr [eax + 4] */
    xm3.u[0] = U32((eax + 0x4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4E478: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 4E47C: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 4E47F: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 4E483: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 4E487: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4E48D: addss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x10u), 0);
    /* 4E493: movss dword ptr [esp + 0x1c], xmm3 */
    P_U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* 4E499: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 4E49D: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 4E4A3: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 4E4A7: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 4E4AB: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4E4B1: addss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x14u), 0);
    /* 4E4B7: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 4E4BD: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 4E4C1: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 4E4C3: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
L_4E4C6: ;
    /* 4E4C6: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 4E4C9: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* 4E4CF: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 4E4D5: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* 4E4DB: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* 4E4DF: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* 4E4E5: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm0, (esp + 0x20u));
    /* 4E4EA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 4E4EB: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* 4E4EF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 4E4F0: mov esp, ebp */
    esp = ebp;
    /* 4E4F2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 4E4F3: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
