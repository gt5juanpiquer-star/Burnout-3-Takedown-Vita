/* 0x000C0B80 — elevado automáticamente de 382 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_00011900(void);
extern void fn_00011B10(void);
extern void fn_000BFF80(void);
extern void fn_001C8E20(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_f_u_u)(float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000C0B80(uint32_t esi, uint32_t a_s0)
{
    XB_COV(2559);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1072), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 1072 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_C0B80: ;
    /* C0B80: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C0B81: mov ebp, esp */
    ebp = esp;
    /* C0B83: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* C0B86: sub esp, 0x8c */
    esp = lf_sub(&fl, esp, 0x8Cu, 0xFFFFFFFFu, 0x80000000u);
    /* C0B8C: movss xmm0, dword ptr [0x3b1b30] */
    xm0.u[0] = U32(0x003B1B30u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C0B94: divss xmm0, dword ptr [esi + 0x8c] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0x8Cu), 0);
    /* C0B9C: movss xmm1, dword ptr [0x3b1fdc] */
    xm1.u[0] = U32(0x003B1FDCu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C0BA4: movss dword ptr [esi + 0x30], xmm0 */
    U32((esi + 0x30u), 0) = xm0.u[0];
    /* C0BA9: movss xmm0, dword ptr [ebp + 8] */
    xm0.u[0] = U32((ebp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C0BAE: mulss xmm0, dword ptr [0x3a7d10] */
    xm0.f[0] = xm0.f[0] * F32(0x003A7D10u, 0);
    /* C0BB6: addss xmm0, dword ptr [esi + 0x88] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x88u), 0);
    /* C0BBE: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* C0BC1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C0BC2: movss dword ptr [esi + 0x88], xmm0 */
    U32((esi + 0x88u), 0) = xm0.u[0];
    /* C0BCA: jbe 0xc0bd8 */
    if (CC_BE(fl)) goto L_C0BD8;
    /* C0BCC: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* C0BD0: movss dword ptr [esi + 0x88], xmm0 */
    U32((esi + 0x88u), 0) = xm0.u[0];
L_C0BD8: ;
    /* C0BD8: movss xmm0, dword ptr [esi + 0x88] */
    xm0.u[0] = U32((esi + 0x88u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C0BE0: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* C0BE4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C0BE5: mov eax, 0x406f40 */
    eax = 0x406F40u;
    /* C0BEA: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* C0BEF: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* C0BF2: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* C0BF5: subss xmm1, dword ptr [esi + 0x84] */
    xm1.f[0] = xm1.f[0] - F32((esi + 0x84u), 0);
    /* C0BFD: movaps xmmword ptr [esp + 0x14], xmm0 */
    lf_store_ps((esp + 0x14u), &xm0);
    /* C0C02: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* C0C06: movaps xmmword ptr [esp + 0x24], xmm0 */
    lf_store_ps((esp + 0x24u), &xm0);
    /* C0C0B: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* C0C0F: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* C0C15: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* C0C19: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C0C1D: movaps xmmword ptr [esp + 0x34], xmm0 */
    lf_store_ps((esp + 0x34u), &xm0);
    /* C0C22: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* C0C26: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* C0C29: movaps xmmword ptr [esp + 0x44], xmm0 */
    lf_store_ps((esp + 0x44u), &xm0);
    /* C0C2E: movss xmm0, dword ptr [esi + 0x80] */
    xm0.u[0] = U32((esi + 0x80u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C0C36: lea edx, [esp + 0x54] */
    edx = (esp + 0x54u);
    /* C0C3A: push 0x406f40 */
    esp -= 4;
    P_U32(esp, 0) = 0x406F40u;
    /* C0C3F: lea ecx, [esi + 0x70] */
    ecx = (esi + 0x70u);
    /* C0C42: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C0C43: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* C0C47: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* C0C4D: call 0xbff80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000BFF80)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* C0C52: movaps xmm1, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm1, (eax + 0x10u));
    /* C0C56: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* C0C59: movaps xmm2, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm2, (eax + 0x30u));
    /* C0C5D: movaps xmmword ptr [esp + 0x2c], xmm1 */
    lf_store_ps((esp + 0x2Cu), &xm1);
    /* C0C62: movaps xmm1, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm1, (eax + 0x20u));
    /* C0C66: mov al, byte ptr [esi + 0x90] */
    SET_LO8(eax, U8((esi + 0x90u), 0));
    /* C0C6C: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* C0C6F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* C0C71: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps((esp + 0x10u), &xm0);
    /* C0C76: movaps xmmword ptr [esp + 0x30], xmm1 */
    lf_store_ps((esp + 0x30u), &xm1);
    /* C0C7B: movaps xmmword ptr [esp + 0x40], xmm2 */
    lf_store_ps((esp + 0x40u), &xm2);
    /* C0C80: je 0xc0ca7 */
    if (CC_E(fl)) goto L_C0CA7;
    /* C0C82: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C0C8A: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* C0C90: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* C0C94: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C0C98: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* C0C9C: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* C0C9F: subps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    xm2.f[1] = xm2.f[1] - xm0.f[1];
    xm2.f[2] = xm2.f[2] - xm0.f[2];
    xm2.f[3] = xm2.f[3] - xm0.f[3];
    /* C0CA2: movaps xmmword ptr [esp + 0x40], xmm2 */
    lf_store_ps((esp + 0x40u), &xm2);
L_C0CA7: ;
    /* C0CA7: lea edi, [esi + 0x40] */
    edi = (esi + 0x40u);
    /* C0CAA: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* C0CAE: mov ecx, edi */
    ecx = edi;
    /* C0CB0: call 0x11b10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011B10)(eax, ecx);
    /* C0CB5: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps(&xm0, (esp + 0x40u));
    /* C0CBA: movaps xmmword ptr [edi + 0x10], xmm0 */
    lf_store_ps((edi + 0x10u), &xm0);
    /* C0CBE: lea ecx, [esi + 0x20] */
    ecx = (esi + 0x20u);
    /* C0CC1: mov dword ptr [0x4d6628], ecx */
    U32(0x004D6628u, 0) = (uint32_t)(ecx);
    /* C0CC7: mov edi, 0x4d65c0 */
    edi = 0x4D65C0u;
    /* C0CCC: mov dword ptr [ecx + 0x40], edi */
    U32((ecx + 0x40u), 0) = (uint32_t)(edi);
    /* C0CCF: mov eax, dword ptr [0x4ae5bc] */
    eax = U32(0x004AE5BCu, 0);
    /* C0CD4: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* C0CD6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C0CD7: call dword ptr [edx + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x10u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* C0CDA: call 0x1c8e20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C8E20)(edi);
    /* C0CDF: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C0CE7: divss xmm0, dword ptr [0x4d6608] */
    xm0.f[0] = xm0.f[0] / F32(0x004D6608u, 0);
    /* C0CEF: movss dword ptr [0x4d6650], xmm0 */
    U32(0x004D6650u, 0) = xm0.u[0];
    /* C0CF7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C0CF8: mov esp, ebp */
    esp = ebp;
    /* C0CFA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C0CFB: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
