/* 0x00175BA0 — elevado automáticamente de 206 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_00011640(void);
extern void fn_00174A80(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00175BA0(uint32_t eax, uint32_t edi, uint32_t a_s0)
{
    XB_COV(3541);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
L_175BA0: ;
    /* 175BA0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 175BA1: mov ebp, esp */
    ebp = esp;
    /* 175BA3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 175BA6: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 175BA9: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 175BAC: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 175BAF: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 175BB2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 175BB3: movzx esi, ax */
    esi = LO16(eax);
    /* 175BB6: jbe 0x175bc8 */
    if (CC_BE(fl)) goto L_175BC8;
    /* 175BB8: movss xmm0, dword ptr [edx + esi*8] */
    xm0.u[0] = U32((edx + esi * 8), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 175BBD: subss xmm0, dword ptr [edx + esi*8 - 8] */
    xm0.f[0] = xm0.f[0] - F32((edx + esi * 8 + 0xFFFFFFF8u), 0);
    /* 175BC3: lea ecx, [edx + esi*8] */
    ecx = (edx + esi * 8);
    /* 175BC6: jmp 0x175bcd */
    goto L_175BCD;
L_175BC8: ;
    /* 175BC8: movss xmm0, dword ptr [edx + esi*8] */
    xm0.u[0] = U32((edx + esi * 8), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_175BCD: ;
    /* 175BCD: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 175BD1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 175BD2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 175BD3: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 175BD9: call 0x174a80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00174A80)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 175BDE: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 175BE2: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 175BE7: mov edx, dword ptr [edi + 4] */
    edx = U32((edi + 0x4u), 0);
    /* 175BEA: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 175BEC: movzx ecx, word ptr [eax + esi*4] */
    ecx = U16((eax + esi * 4), 0);
    /* 175BF0: mov edx, dword ptr [0x73a524] */
    edx = U32(0x0073A524u, 0);
    /* 175BF6: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 175BF9: movaps xmm2, xmmword ptr [eax] */
    lf_load_ps(&xm2, (eax));
    /* 175BFC: movaps xmm1, xmmword ptr [esp + 0x10] */
    lf_load_ps(&xm1, (esp + 0x10u));
    /* 175C01: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 175C04: movaps xmm0, xmmword ptr [ecx + edx] */
    lf_load_ps(&xm0, (ecx + edx));
    /* 175C08: subps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    xm2.f[1] = xm2.f[1] - xm0.f[1];
    xm2.f[2] = xm2.f[2] - xm0.f[2];
    xm2.f[3] = xm2.f[3] - xm0.f[3];
    /* 175C0B: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 175C0E: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 175C11: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 175C14: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 175C18: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 175C1C: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 175C1F: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 175C23: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 175C27: lea ecx, [esp + 8] */
    ecx = (esp + 0x8u);
    /* 175C2B: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 175C2F: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 175C37: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 175C3D: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 175C43: divss xmm0, dword ptr [esp + 4] */
    xm0.f[0] = xm0.f[0] / P_F32((esp + 0x4u), 0);
    /* 175C49: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 175C4F: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 175C55: minss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0xCu), 0));
    /* 175C5B: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 175C61: movss xmm0, dword ptr [esp + 4] */
    xm0.u[0] = P_U32((esp + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 175C67: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 175C68: mov esp, ebp */
    esp = ebp;
    /* 175C6A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 175C6B: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
