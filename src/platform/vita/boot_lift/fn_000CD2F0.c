/* 0x000CD2F0 — elevado automáticamente de 232 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_001C1EE0(void);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000CD2F0(uint32_t ecx, uint32_t edx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2644);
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
    esp = lf_base + 176 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_CD2F0: ;
    /* CD2F0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CD2F1: mov ebp, esp */
    ebp = esp;
    /* CD2F3: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* CD2F6: cmp byte ptr [ecx + 0x94], 9 */
    (void)lf_sub(&fl, U8((ecx + 0x94u), 0), 0x9u, 0xFFu, 0x80u);
    /* CD2FD: movss xmm2, dword ptr [0x3b1c44] */
    xm2.u[0] = U32(0x003B1C44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CD305: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CD306: jne 0xcd312 */
    if (CC_NE(fl)) goto L_CD312;
    /* CD308: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* CD30C: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* CD310: jmp 0xcd32a */
    goto L_CD32A;
L_CD312: ;
    /* CD312: movss xmm0, dword ptr [0x407bac] */
    xm0.u[0] = U32(0x00407BACu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CD31A: addss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A48u, 0);
    /* CD322: cvtsi2ss xmm1, edx */
    xm1.f[0] = (float)(int32_t)edx;
    /* CD326: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
L_CD32A: ;
    /* CD32A: mov al, byte ptr [ebp + 0xc] */
    SET_LO8(eax, U8((ebp + 0xCu), 0));
    /* CD32D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* CD32F: addss xmm0, dword ptr [ecx + 0x50] */
    xm0.f[0] = xm0.f[0] + F32((ecx + 0x50u), 0);
    /* CD334: je 0xcd345 */
    if (CC_E(fl)) goto L_CD345;
    /* CD336: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* CD339: mov eax, 1 */
    eax = 0x1u;
    /* CD33E: movss dword ptr [ecx + 0x5c], xmm1 */
    U32((ecx + 0x5Cu), 0) = xm1.u[0];
    /* CD343: jmp 0xcd34f */
    goto L_CD34F;
L_CD345: ;
    /* CD345: movss xmm2, dword ptr [0x3a7d24] */
    xm2.u[0] = U32(0x003A7D24u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CD34D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_CD34F: ;
    /* CD34F: mov esi, dword ptr [ecx + edx*4 + 0x20] */
    esi = U32((ecx + edx * 4 + 0x20u), 0);
    /* CD353: mov ecx, dword ptr [ecx + edx*8 + 0x10] */
    ecx = U32((ecx + edx * 8 + 0x10u), 0);
    /* CD357: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CD35F: push 0xf2db0 */
    esp -= 4;
    P_U32(esp, 0) = 0xF2DB0u;
    /* CD364: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CD367: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CD368: add eax, 0x557c40 */
    eax = lf_add(&fl, eax, 0x557C40u, 0xFFFFFFFFu, 0x80000000u);
    /* CD36D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CD36E: lea edx, [ebp - 8] */
    edx = (ebp + 0xFFFFFFF8u);
    /* CD371: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CD372: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* CD375: movss dword ptr [ebp - 8], xmm1 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm1.u[0];
    /* CD37A: movss dword ptr [ebp - 4], xmm1 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm1.u[0];
    /* CD37F: movss xmm1, dword ptr [ebp + 8] */
    xm1.u[0] = U32((ebp + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CD384: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CD385: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* CD38A: movss dword ptr [ebp - 0x10], xmm1 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm1.u[0];
    /* CD38F: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* CD394: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* CD399: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CD3A1: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* CD3A4: divss xmm0, dword ptr [esi + 0xc] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0xCu), 0);
    /* CD3A9: divss xmm1, dword ptr [esi + 8] */
    xm1.f[0] = xm1.f[0] / F32((esi + 0x8u), 0);
    /* CD3AE: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* CD3B3: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* CD3B6: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CD3BE: movss dword ptr [ebp - 8], xmm1 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm1.u[0];
    /* CD3C3: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* CD3C6: mov dword ptr [esi + 0x30], ecx */
    U32((esi + 0x30u), 0) = (uint32_t)(ecx);
    /* CD3C9: mov dword ptr [esi + 0x34], edx */
    U32((esi + 0x34u), 0) = (uint32_t)(edx);
    /* CD3CC: movss dword ptr [esi + 0x2c], xmm0 */
    U32((esi + 0x2Cu), 0) = xm0.u[0];
    /* CD3D1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CD3D2: mov esp, ebp */
    esp = ebp;
    /* CD3D4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* CD3D5: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
