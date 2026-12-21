/* 0x000CFC10 — elevado automáticamente de 619 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000CDB70(void);
extern void fn_000CFA30(void);
extern void fn_001C48D0(void);
extern void fn_001C8050(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000CFC10(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(2673);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(384), esp;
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
    esp = lf_base + 384 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_CFC10: ;
    /* CFC10: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CFC11: mov ebp, esp */
    ebp = esp;
    /* CFC13: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* CFC16: sub esp, 0x74 */
    esp = lf_sub(&fl, esp, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* CFC19: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CFC21: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CFC22: mov ebx, dword ptr [ebp + 0x18] */
    ebx = U32((ebp + 0x18u), 0);
    /* CFC25: mov al, byte ptr [ebx + 0x39] */
    SET_LO8(eax, U8((ebx + 0x39u), 0));
    /* CFC28: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* CFC2A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CFC2B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CFC2C: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* CFC32: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* CFC38: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* CFC3E: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* CFC44: je 0xcfe74 */
    if (CC_E(fl)) goto L_CFE74;
    /* CFC4A: mov eax, 0x4a3760 */
    eax = 0x4A3760u;
    /* CFC4F: mov ecx, ebx */
    ecx = ebx;
    /* CFC51: call 0xcdb70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000CDB70)(eax, ecx);
    /* CFC56: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* CFC58: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* CFC5B: mov esi, dword ptr [ebp + 0x14] */
    esi = U32((ebp + 0x14u), 0);
    /* CFC5E: je 0xcfc6e */
    if (CC_E(fl)) goto L_CFC6E;
    /* CFC60: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* CFC63: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CFC64: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CFC65: mov eax, ebx */
    eax = ebx;
    /* CFC67: call 0xcfa30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000CFA30)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* CFC6C: jmp 0xcfc7c */
    goto L_CFC7C;
L_CFC6E: ;
    /* CFC6E: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* CFC71: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CFC72: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CFC73: mov eax, ebx */
    eax = ebx;
    /* CFC75: mov ecx, esi */
    ecx = esi;
    /* CFC77: call 0x1c48d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001C48D0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
L_CFC7C: ;
    /* CFC7C: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CFC80: mulss xmm0, dword ptr [esi + 0x28] */
    xm0.f[0] = xm0.f[0] * F32((esi + 0x28u), 0);
    /* CFC85: movaps xmm1, xmmword ptr [ebx + 0x20] */
    lf_load_ps(&xm1, (ebx + 0x20u));
    /* CFC89: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* CFC8F: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* CFC93: movss xmm0, dword ptr [esi + 0x2c] */
    xm0.u[0] = U32((esi + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CFC98: mulss xmm0, dword ptr [edi + 4] */
    xm0.f[0] = xm0.f[0] * F32((edi + 0x4u), 0);
    /* CFC9D: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* CFCA3: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* CFCA7: movss xmm0, dword ptr [esi + 0x20] */
    xm0.u[0] = U32((esi + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CFCAC: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* CFCB0: addss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x18u), 0);
    /* CFCB6: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* CFCBC: movss xmm0, dword ptr [esi + 0x24] */
    xm0.u[0] = U32((esi + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CFCC1: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* CFCC5: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* CFCC9: addss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x1Cu), 0);
    /* CFCCF: lea edx, [esp + 0x38] */
    edx = (esp + 0x38u);
    /* CFCD3: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* CFCD9: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* CFCDD: movaps xmm0, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm0, (esi + 0x30u));
    /* CFCE1: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* CFCE5: lea edx, [esp + 0x48] */
    edx = (esp + 0x48u);
    /* CFCE9: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* CFCEC: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* CFCEF: mov dword ptr [esp + 0x60], eax */
    P_U32((esp + 0x60u), 0) = (uint32_t)(eax);
    /* CFCF3: mov dword ptr [esp + 0x64], ecx */
    P_U32((esp + 0x64u), 0) = (uint32_t)(ecx);
    /* CFCF7: movaps xmmword ptr [esp + 0x40], xmm1 */
    lf_store_ps_p((esp + 0x40u), &xm1);
    /* CFCFC: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* CFD00: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* CFD04: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* CFD08: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* CFD0B: minps xmm0, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm0.f[0] = lf_minss(xm0.f[0], lf_s.f[0]);
    xm0.f[1] = lf_minss(xm0.f[1], lf_s.f[1]);
    xm0.f[2] = lf_minss(xm0.f[2], lf_s.f[2]);
    xm0.f[3] = lf_minss(xm0.f[3], lf_s.f[3]);
    }
    /* CFD0E: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* CFD13: movss xmm0, dword ptr [ebx + 0x18] */
    xm0.u[0] = U32((ebx + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CFD18: mulss xmm0, dword ptr [ebx + 0x30] */
    xm0.f[0] = xm0.f[0] * F32((ebx + 0x30u), 0);
    /* CFD1D: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* CFD21: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* CFD27: movss xmm0, dword ptr [ebx + 0x34] */
    xm0.u[0] = U32((ebx + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CFD2C: mulss xmm0, dword ptr [ebx + 0x1c] */
    xm0.f[0] = xm0.f[0] * F32((ebx + 0x1Cu), 0);
    /* CFD31: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* CFD35: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* CFD39: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* CFD3F: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* CFD43: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* CFD47: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* CFD4B: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CFD51: addss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x18u), 0);
    /* CFD57: mov al, byte ptr [ebx + 0x3a] */
    SET_LO8(eax, U8((ebx + 0x3Au), 0));
    /* CFD5A: mov dword ptr [esp + 0x70], edx */
    P_U32((esp + 0x70u), 0) = (uint32_t)(edx);
    /* CFD5E: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* CFD62: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* CFD68: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* CFD6C: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CFD72: addss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x1Cu), 0);
    /* CFD78: mov dword ptr [esp + 0x74], edx */
    P_U32((esp + 0x74u), 0) = (uint32_t)(edx);
    /* CFD7C: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* CFD80: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* CFD86: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* CFD8A: movss xmm0, dword ptr [0x3b1a50] */
    xm0.u[0] = U32(0x003B1A50u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CFD92: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* CFD94: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* CFD98: mov dword ptr [esp + 0x78], edx */
    P_U32((esp + 0x78u), 0) = (uint32_t)(edx);
    /* CFD9C: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* CFDA0: mov dword ptr [esp + 0x4c], ecx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(ecx);
    /* CFDA4: movss xmm2, dword ptr [esp + 0x4c] */
    xm2.u[0] = P_U32((esp + 0x4Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CFDAA: mov dword ptr [esp + 0x40], eax */
    P_U32((esp + 0x40u), 0) = (uint32_t)(eax);
    /* CFDAE: movss xmm1, dword ptr [esp + 0x40] */
    xm1.u[0] = P_U32((esp + 0x40u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CFDB4: mov dword ptr [esp + 0x7c], edx */
    P_U32((esp + 0x7Cu), 0) = (uint32_t)(edx);
    /* CFDB8: mov dword ptr [esp + 0x54], ecx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(ecx);
    /* CFDBC: mov dword ptr [esp + 0x44], ecx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(ecx);
    /* CFDC0: mov dword ptr [esp + 0x50], eax */
    P_U32((esp + 0x50u), 0) = (uint32_t)(eax);
    /* CFDC4: mov dword ptr [esp + 0x48], eax */
    P_U32((esp + 0x48u), 0) = (uint32_t)(eax);
    /* CFDC8: je 0xcfe02 */
    if (CC_E(fl)) goto L_CFE02;
    /* CFDCA: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* CFDCE: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* CFDD4: movss xmm1, dword ptr [esp + 0x48] */
    xm1.u[0] = P_U32((esp + 0x48u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CFDDA: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* CFDDE: movss dword ptr [esp + 0x48], xmm1 */
    P_U32((esp + 0x48u), 0) = xm1.u[0];
    /* CFDE4: movss xmm1, dword ptr [0x3b1a70] */
    xm1.u[0] = U32(0x003B1A70u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CFDEC: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* CFDF0: movss dword ptr [esp + 0x4c], xmm2 */
    P_U32((esp + 0x4Cu), 0) = xm2.u[0];
    /* CFDF6: movss xmm2, dword ptr [esp + 0x50] */
    xm2.u[0] = P_U32((esp + 0x50u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CFDFC: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* CFE00: jmp 0xcfe38 */
    goto L_CFE38;
L_CFE02: ;
    /* CFE02: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* CFE06: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* CFE0C: movss xmm1, dword ptr [esp + 0x48] */
    xm1.u[0] = P_U32((esp + 0x48u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CFE12: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* CFE16: movss dword ptr [esp + 0x48], xmm1 */
    P_U32((esp + 0x48u), 0) = xm1.u[0];
    /* CFE1C: movss xmm1, dword ptr [0x3b1a70] */
    xm1.u[0] = U32(0x003B1A70u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CFE24: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* CFE28: movss dword ptr [esp + 0x4c], xmm2 */
    P_U32((esp + 0x4Cu), 0) = xm2.u[0];
    /* CFE2E: movss xmm2, dword ptr [esp + 0x50] */
    xm2.u[0] = P_U32((esp + 0x50u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CFE34: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
L_CFE38: ;
    /* CFE38: movss xmm0, dword ptr [esp + 0x54] */
    xm0.u[0] = P_U32((esp + 0x54u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CFE3E: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* CFE42: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* CFE46: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* CFE4C: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* CFE4F: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* CFE51: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CFE52: lea eax, [esp + 0x48] */
    eax = (esp + 0x48u);
    /* CFE56: lea ecx, [esp + 0x78] */
    ecx = (esp + 0x78u);
    /* CFE5A: movss dword ptr [esp + 0x58], xmm2 */
    P_U32((esp + 0x58u), 0) = xm2.u[0];
    /* CFE60: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* CFE66: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* CFE6C: call 0x1c8050 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001C8050)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* CFE71: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_CFE74: ;
    /* CFE74: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* CFE75: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CFE76: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* CFE77: mov esp, ebp */
    esp = ebp;
    /* CFE79: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* CFE7A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
