/* 0x00042D10 — elevado automáticamente de 182 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — Per record, three calls to the pool push `FUN_00042B00`: || `FUN_00042B00` stores `arg3 * 0.5` (`MULSS 0x003B1684` @`0x00042B64`) as the */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_00042D10(uint32_t ecx, uint32_t edx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(1560);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(608), esp;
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
    esp = lf_base + 608 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_42D10: ;
    /* 42D10: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 42D11: mov ebp, esp */
    ebp = esp;
    /* 42D13: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 42D16: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 42D19: mov ax, word ptr [ecx + 6] */
    SET_LO16(eax, U16((ecx + 0x6u), 0));
    /* 42D1D: cmp ax, word ptr [ecx + 4] */
    (void)lf_sub(&fl, LO16(eax), U16((ecx + 0x4u), 0), 0xFFFFu, 0x8000u);
    /* 42D21: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 42D22: je 0x42dbf */
    if (CC_E(fl)) goto L_42DBF;
    /* 42D28: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* 42D2A: movss xmm0, dword ptr [0x35c2bc] */
    xm0.u[0] = U32(0x0035C2BCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 42D32: movzx eax, ax */
    eax = LO16(eax);
    /* 42D35: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 42D3B: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 42D3E: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 42D41: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 42D43: lea esi, [esp + 0xc] */
    esi = (esp + 0xCu);
    /* 42D47: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 42D4B: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 42D4E: movaps xmm1, xmmword ptr [esi] */
    lf_load_ps(&xm1, (esi));
    /* 42D51: mov esi, dword ptr [edx] */
    esi = U32((edx), 0);
    /* 42D53: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 42D57: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 42D5A: movss xmm0, dword ptr [ebp + 0xc] */
    xm0.u[0] = U32((ebp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 42D5F: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 42D61: mov esi, dword ptr [edx + 4] */
    esi = U32((edx + 0x4u), 0);
    /* 42D64: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 42D67: mov edx, dword ptr [edx + 8] */
    edx = U32((edx + 0x8u), 0);
    /* 42D6A: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* 42D6F: movss xmm0, dword ptr [ebp + 0x10] */
    xm0.u[0] = U32((ebp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 42D74: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* 42D7C: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* 42D81: movss xmm0, dword ptr [ebp + 0x14] */
    xm0.u[0] = U32((ebp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 42D86: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* 42D8B: movaps xmmword ptr [esp + 0x10], xmm1 */
    lf_store_ps((esp + 0x10u), &xm1);
    /* 42D90: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 42D96: movss dword ptr [eax + 0x20], xmm0 */
    U32((eax + 0x20u), 0) = xm0.u[0];
    /* 42D9B: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 42DA1: movss dword ptr [eax + 0x24], xmm0 */
    U32((eax + 0x24u), 0) = xm0.u[0];
    /* 42DA6: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 42DAC: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* 42DAF: movss dword ptr [eax + 0x28], xmm0 */
    U32((eax + 0x28u), 0) = xm0.u[0];
    /* 42DB4: mov dword ptr [eax + 0x2c], 0 */
    U32((eax + 0x2Cu), 0) = (uint32_t)(0x0u);
    /* 42DBB: inc word ptr [ecx + 6] */
    { uint32_t lf_c = fl.cf;
      U16((ecx + 0x6u), 0) = (uint16_t)(lf_inc(&fl, U16((ecx + 0x6u), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
L_42DBF: ;
    /* 42DBF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 42DC0: mov esp, ebp */
    esp = ebp;
    /* 42DC2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 42DC3: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
