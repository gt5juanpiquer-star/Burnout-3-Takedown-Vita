/* 0x000EB9E0 — elevado automáticamente de 2087 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001AF060(void);
extern void fn_001C1310(void);
extern void fn_001C1EE0(void);
extern void fn_001C6C10(void);
extern void fn_00245001(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000EB9E0(uint32_t eax, uint32_t edx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6)
{
    XB_COV(2857);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(336), esp;
    uint32_t ecx = 0;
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
    esp = lf_base + 336 - 32;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
L_EB9E0: ;
    /* EB9E0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EB9E1: mov ebp, esp */
    ebp = esp;
    /* EB9E3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* EB9E6: sub esp, 0xb4 */
    esp = lf_sub(&fl, esp, 0xB4u, 0xFFFFFFFFu, 0x80000000u);
    /* EB9EC: movss xmm1, dword ptr [0x571e58] */
    xm1.u[0] = U32(0x00571E58u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* EB9F4: movss xmm0, dword ptr [0x571edc] */
    xm0.u[0] = U32(0x00571EDCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EB9FC: movss xmm6, dword ptr [0x3a1dc0] */
    xm6.u[0] = U32(0x003A1DC0u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* EBA04: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EBA05: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EBA06: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EBA07: mov edi, eax */
    edi = eax;
    /* EBA09: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* EBA0C: mov ecx, dword ptr [eax + 0xd4] */
    ecx = U32((eax + 0xD4u), 0);
    /* EBA12: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EBA14: movss dword ptr [esp + 0x9c], xmm1 */
    P_U32((esp + 0x9Cu), 0) = xm1.u[0];
    /* EBA1D: movss xmm1, dword ptr [0x571f44] */
    xm1.u[0] = U32(0x00571F44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* EBA25: movss dword ptr [esp + 0xa0], xmm1 */
    P_U32((esp + 0xA0u), 0) = xm1.u[0];
    /* EBA2E: movss xmm1, dword ptr [0x571f14] */
    xm1.u[0] = U32(0x00571F14u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* EBA36: addss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    /* EBA3A: movss dword ptr [esp + 0xa4], xmm1 */
    P_U32((esp + 0xA4u), 0) = xm1.u[0];
    /* EBA43: jne 0xeba4b */
    if (CC_NE(fl)) goto L_EBA4B;
    /* EBA45: mov ecx, dword ptr [eax + 0xd0] */
    ecx = U32((eax + 0xD0u), 0);
L_EBA4B: ;
    /* EBA4B: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* EBA4D: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* EBA50: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* EBA54: jle 0xebaef */
    if (CC_LE(fl)) goto L_EBAEF;
    /* EBA5A: movss xmm5, dword ptr [0x3a7d1c] */
    xm5.u[0] = U32(0x003A7D1Cu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* EBA62: lea ecx, [esp + 0x9c] */
    ecx = (esp + 0x9Cu);
    /* EBA69: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* EBA6B: movss dword ptr [esp + 0x58], xmm4 */
    P_U32((esp + 0x58u), 0) = xm4.u[0];
    /* EBA71: movss dword ptr [esp + 0x5c], xmm4 */
    P_U32((esp + 0x5Cu), 0) = xm4.u[0];
    /* EBA77: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* EBA7D: lea ebx, [eax + 0x80] */
    ebx = (eax + 0x80u);
    /* EBA83: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* EBA87: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* EBA8B: jmp 0xeba90 */
    goto L_EBA90;
L_EBA90: ;
    /* EBA90: movsx eax, word ptr [eax + 8] */
    eax = SX16(U16((eax + 0x8u), 0));
    /* EBA94: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* EBA98: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EBA99: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EBA9A: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* EBA9F: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* EBAA4: mov esi, eax */
    esi = eax;
    /* EBAA6: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* EBAAA: movss xmm0, dword ptr [eax + edi] */
    xm0.u[0] = U32((eax + edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EBAAF: push 0x1c5560 */
    esp -= 4;
    P_U32(esp, 0) = 0x1C5560u;
    /* EBAB4: mov dword ptr [ebx], esi */
    U32((ebx), 0) = (uint32_t)(esi);
    /* EBAB6: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* EBAB8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EBAB9: push 0x557c70 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C70u;
    /* EBABE: lea edx, [esp + 0x64] */
    edx = (esp + 0x64u);
    /* EBAC2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EBAC3: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
    /* EBAC7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EBAC8: mov eax, dword ptr [0x4d6548] */
    eax = U32(0x004D6548u, 0);
    /* EBACD: movss dword ptr [esp + 0x64], xmm0 */
    P_U32((esp + 0x64u), 0) = xm0.u[0];
    /* EBAD3: movaps xmm2, xmm5 */
    xm2 = xm5;
    /* EBAD6: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* EBADB: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* EBADF: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* EBAE2: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* EBAE5: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EBAE6: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* EBAEA: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* EBAED: jne 0xeba90 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_EBA90; }
L_EBAEF: ;
    /* EBAEF: movss xmm5, dword ptr [0x571e80] */
    xm5.u[0] = U32(0x00571E80u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* EBAF7: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* EBAFA: cmp esi, 1 */
    (void)lf_sub(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* EBAFD: movss xmm3, dword ptr [0x3a7d10] */
    xm3.u[0] = U32(0x003A7D10u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* EBB05: addss xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] + xm6.f[0];
    /* EBB09: movss xmm6, dword ptr [0x571f54] */
    xm6.u[0] = U32(0x00571F54u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* EBB11: movss dword ptr [esp + 0x44], xmm5 */
    P_U32((esp + 0x44u), 0) = xm5.u[0];
    /* EBB17: movss dword ptr [esp + 0x64], xmm6 */
    P_U32((esp + 0x64u), 0) = xm6.u[0];
    /* EBB1D: mov dword ptr [esp + 0x10], 1 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x1u);
    /* EBB25: jl 0xebc7d */
    if (CC_L(fl)) goto L_EBC7D;
    /* EBB2B: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* EBB2E: lea edx, [eax + 0x8c] */
    edx = (eax + 0x8Cu);
    /* EBB34: movss dword ptr [esp + 0x24], xmm3 */
    P_U32((esp + 0x24u), 0) = xm3.u[0];
    /* EBB3A: movss dword ptr [esp + 0x2c], xmm4 */
    P_U32((esp + 0x2Cu), 0) = xm4.u[0];
    /* EBB40: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* EBB44: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* EBB48: jmp 0xebb50 */
    goto L_EBB50;
L_EBB50: ;
    /* EBB50: movsx eax, word ptr [eax + 8] */
    eax = SX16(U16((eax + 0x8u), 0));
    /* EBB54: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* EBB5A: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* EBB5D: lea edx, [eax + ecx + 0x14] */
    edx = (eax + ecx + 0x14u);
    /* EBB61: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* EBB63: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* EBB66: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* EBB68: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* EBB6A: je 0xebb8f */
    if (CC_E(fl)) goto L_EBB8F;
    /* EBB6C: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* EBB6E: mov dword ptr [ecx + 0x10], edi */
    U32((ecx + 0x10u), 0) = (uint32_t)(edi);
    /* EBB71: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* EBB73: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* EBB75: je 0xebb7a */
    if (CC_E(fl)) goto L_EBB7A;
    /* EBB77: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
L_EBB7A: ;
    /* EBB7A: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* EBB7D: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* EBB7F: jne 0xebb85 */
    if (CC_NE(fl)) goto L_EBB85;
    /* EBB81: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* EBB83: jmp 0xebb8a */
    goto L_EBB8A;
L_EBB85: ;
    /* EBB85: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* EBB87: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_EBB8A: ;
    /* EBB8A: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* EBB8D: mov esi, eax */
    esi = eax;
L_EBB8F: ;
    /* EBB8F: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* EBB93: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* EBB97: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* EBB9B: mov dword ptr [esi + 0x40], edx */
    U32((esi + 0x40u), 0) = (uint32_t)(edx);
    /* EBB9E: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* EBBA2: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* EBBA5: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* EBBA7: mov ebx, dword ptr [edx] */
    ebx = U32((edx), 0);
    /* EBBA9: mov edi, dword ptr [0x4d6548] */
    edi = U32(0x004D6548u, 0);
    /* EBBAF: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EBBB0: cvtsi2ss xmm2, ecx */
    xm2.f[0] = (float)(int32_t)ecx;
    /* EBBB4: mulss xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] * xm6.f[0];
    /* EBBB8: mov edx, ebx */
    edx = ebx;
    /* EBBBA: addss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] + xm5.f[0];
    /* EBBBE: call 0x1c1310 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_001C1310)(edx, edi);
    /* EBBC3: movss xmm7, dword ptr [0x3b1a4c] */
    xm7.u[0] = U32(0x003B1A4Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* EBBCB: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* EBBCF: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* EBBD2: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* EBBD6: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* EBBDC: mov dword ptr [esi + 0x20], edi */
    U32((esi + 0x20u), 0) = (uint32_t)(edi);
    /* EBBDF: mov dword ptr [esi + 0x24], ebx */
    U32((esi + 0x24u), 0) = (uint32_t)(ebx);
    /* EBBE2: divss xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] / xm0.f[0];
    /* EBBE6: movss xmm0, dword ptr [0x571e58] */
    xm0.u[0] = U32(0x00571E58u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EBBEE: movss dword ptr [esi + 0x28], xmm7 */
    U32((esi + 0x28u), 0) = xm7.u[0];
    /* EBBF3: mulss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    /* EBBF7: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* EBBFD: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* EBC01: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* EBC05: subss xmm0, dword ptr [esp + 0x38] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x38u), 0);
    /* EBC0B: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* EBC0F: subss xmm2, dword ptr [esp + 0x3c] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x3Cu), 0);
    /* EBC15: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* EBC19: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* EBC1F: mov edx, dword ptr [esp + 0x48] */
    edx = P_U32((esp + 0x48u), 0);
    /* EBC23: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* EBC25: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* EBC29: mov dword ptr [esi + 0xc], edx */
    U32((esi + 0xCu), 0) = (uint32_t)(edx);
    /* EBC2C: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* EBC30: mov dword ptr [esi + 8], ecx */
    U32((esi + 0x8u), 0) = (uint32_t)(ecx);
    /* EBC33: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* EBC36: movss dword ptr [esp + 0x4c], xmm2 */
    P_U32((esp + 0x4Cu), 0) = xm2.u[0];
    /* EBC3C: mov eax, dword ptr [esp + 0x4c] */
    eax = P_U32((esp + 0x4Cu), 0);
    /* EBC40: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* EBC43: movaps xmm0, xmmword ptr [0x557c50] */
    lf_load_ps(&xm0, 0x00557C50u);
    /* EBC4A: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* EBC4E: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* EBC52: mov dword ptr [esi + 0x3c], 0x1c5560 */
    U32((esi + 0x3Cu), 0) = (uint32_t)(0x1C5560u);
    /* EBC59: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* EBC5D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EBC5E: add esi, 0xc */
    esi = lf_add(&fl, esi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* EBC61: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* EBC64: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* EBC68: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EBC6A: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* EBC6D: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* EBC71: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* EBC75: jle 0xebb50 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_EBB50; }
    /* EBC7B: mov esi, ecx */
    esi = ecx;
L_EBC7D: ;
    /* EBC7D: cmp esi, 1 */
    (void)lf_sub(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* EBC80: mov dword ptr [esp + 0x10], 1 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x1u);
    /* EBC88: jl 0xebddd */
    if (CC_L(fl)) goto L_EBDDD;
    /* EBC8E: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* EBC91: lea edx, [eax + 0x90] */
    edx = (eax + 0x90u);
    /* EBC97: movss dword ptr [esp + 0x24], xmm3 */
    P_U32((esp + 0x24u), 0) = xm3.u[0];
    /* EBC9D: movss dword ptr [esp + 0x2c], xmm4 */
    P_U32((esp + 0x2Cu), 0) = xm4.u[0];
    /* EBCA3: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* EBCA7: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* EBCAB: jmp 0xebcb0 */
    goto L_EBCB0;
L_EBCB0: ;
    /* EBCB0: movsx eax, word ptr [eax + 8] */
    eax = SX16(U16((eax + 0x8u), 0));
    /* EBCB4: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* EBCBA: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* EBCBD: lea edx, [eax + ecx + 0x14] */
    edx = (eax + ecx + 0x14u);
    /* EBCC1: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* EBCC3: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* EBCC6: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* EBCC8: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* EBCCA: je 0xebcef */
    if (CC_E(fl)) goto L_EBCEF;
    /* EBCCC: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* EBCCE: mov dword ptr [ecx + 0x10], edi */
    U32((ecx + 0x10u), 0) = (uint32_t)(edi);
    /* EBCD1: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* EBCD3: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* EBCD5: je 0xebcda */
    if (CC_E(fl)) goto L_EBCDA;
    /* EBCD7: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
L_EBCDA: ;
    /* EBCDA: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* EBCDD: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* EBCDF: jne 0xebce5 */
    if (CC_NE(fl)) goto L_EBCE5;
    /* EBCE1: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* EBCE3: jmp 0xebcea */
    goto L_EBCEA;
L_EBCE5: ;
    /* EBCE5: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* EBCE7: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_EBCEA: ;
    /* EBCEA: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* EBCED: mov esi, eax */
    esi = eax;
L_EBCEF: ;
    /* EBCEF: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* EBCF3: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* EBCF7: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* EBCFB: mov dword ptr [esi + 0x40], edx */
    U32((esi + 0x40u), 0) = (uint32_t)(edx);
    /* EBCFE: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* EBD02: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* EBD05: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* EBD07: mov ebx, dword ptr [edx] */
    ebx = U32((edx), 0);
    /* EBD09: mov edi, dword ptr [0x4d6548] */
    edi = U32(0x004D6548u, 0);
    /* EBD0F: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EBD10: cvtsi2ss xmm2, ecx */
    xm2.f[0] = (float)(int32_t)ecx;
    /* EBD14: mulss xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] * xm6.f[0];
    /* EBD18: mov edx, ebx */
    edx = ebx;
    /* EBD1A: addss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] + xm5.f[0];
    /* EBD1E: call 0x1c1310 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_001C1310)(edx, edi);
    /* EBD23: movss xmm7, dword ptr [0x3b1a4c] */
    xm7.u[0] = U32(0x003B1A4Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* EBD2B: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* EBD2F: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* EBD32: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* EBD36: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* EBD3C: mov dword ptr [esi + 0x20], edi */
    U32((esi + 0x20u), 0) = (uint32_t)(edi);
    /* EBD3F: mov dword ptr [esi + 0x24], ebx */
    U32((esi + 0x24u), 0) = (uint32_t)(ebx);
    /* EBD42: divss xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] / xm0.f[0];
    /* EBD46: movss xmm0, dword ptr [0x571f44] */
    xm0.u[0] = U32(0x00571F44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EBD4E: movss dword ptr [esi + 0x28], xmm7 */
    U32((esi + 0x28u), 0) = xm7.u[0];
    /* EBD53: mulss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    /* EBD57: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* EBD5D: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* EBD61: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* EBD65: subss xmm0, dword ptr [esp + 0x38] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x38u), 0);
    /* EBD6B: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* EBD6F: subss xmm2, dword ptr [esp + 0x3c] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x3Cu), 0);
    /* EBD75: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* EBD79: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* EBD7F: mov edx, dword ptr [esp + 0x48] */
    edx = P_U32((esp + 0x48u), 0);
    /* EBD83: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* EBD85: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* EBD89: mov dword ptr [esi + 0xc], edx */
    U32((esi + 0xCu), 0) = (uint32_t)(edx);
    /* EBD8C: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* EBD90: mov dword ptr [esi + 8], ecx */
    U32((esi + 0x8u), 0) = (uint32_t)(ecx);
    /* EBD93: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* EBD96: movss dword ptr [esp + 0x4c], xmm2 */
    P_U32((esp + 0x4Cu), 0) = xm2.u[0];
    /* EBD9C: mov eax, dword ptr [esp + 0x4c] */
    eax = P_U32((esp + 0x4Cu), 0);
    /* EBDA0: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* EBDA3: movaps xmm0, xmmword ptr [0x557c50] */
    lf_load_ps(&xm0, 0x00557C50u);
    /* EBDAA: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* EBDAE: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* EBDB2: mov dword ptr [esi + 0x3c], 0x1c5560 */
    U32((esi + 0x3Cu), 0) = (uint32_t)(0x1C5560u);
    /* EBDB9: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* EBDBD: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EBDBE: add esi, 0xc */
    esi = lf_add(&fl, esi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* EBDC1: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* EBDC4: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* EBDC8: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EBDCA: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* EBDCD: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* EBDD1: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* EBDD5: jle 0xebcb0 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_EBCB0; }
    /* EBDDB: mov esi, ecx */
    esi = ecx;
L_EBDDD: ;
    /* EBDDD: mov ebx, dword ptr [ebp + 0x20] */
    ebx = U32((ebp + 0x20u), 0);
    /* EBDE0: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EBDE2: jne 0xebe01 */
    if (CC_NE(fl)) goto L_EBE01;
    /* EBDE4: movss xmm0, dword ptr [0x408894] */
    xm0.u[0] = U32(0x00408894u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EBDEC: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* EBDF4: addss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] + xm5.f[0];
    /* EBDF8: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* EBDFE: movaps xmm5, xmm0 */
    xm5 = xm0;
L_EBE01: ;
    /* EBE01: cmp esi, 1 */
    (void)lf_sub(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* EBE04: jl 0xec1f8 */
    if (CC_L(fl)) goto L_EC1F8;
    /* EBE0A: mov edx, dword ptr [ebp + 0x18] */
    edx = U32((ebp + 0x18u), 0);
    /* EBE0D: lea ecx, [eax + 0x94] */
    ecx = (eax + 0x94u);
    /* EBE13: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* EBE17: mov ecx, dword ptr [ebp + 0x1c] */
    ecx = U32((ebp + 0x1Cu), 0);
    /* EBE1A: sub ebx, edx */
    ebx = lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* EBE1C: mov edi, edx */
    edi = edx;
    /* EBE1E: sub edi, ecx */
    edi = lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EBE20: mov dword ptr [esp + 0x18], 0 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x0u);
    /* EBE28: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* EBE2C: mov dword ptr [esp + 0x48], ebx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(ebx);
    /* EBE30: mov dword ptr [esp + 0x38], edi */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edi);
    /* EBE34: mov dword ptr [esp + 0x20], esi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(esi);
    /* EBE38: jmp 0xebe50 */
    goto L_EBE50;
L_EBE3A: ;
    /* EBE3A: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* EBE3D: mov ebx, dword ptr [esp + 0x48] */
    ebx = P_U32((esp + 0x48u), 0);
    /* EBE41: mov edi, dword ptr [esp + 0x38] */
    edi = P_U32((esp + 0x38u), 0);
    /* EBE45: jmp 0xebe50 */
    goto L_EBE50;
L_EBE50: ;
    /* EBE50: movsx edx, word ptr [eax + 8] */
    edx = SX16(U16((eax + 0x8u), 0));
    /* EBE54: mov eax, dword ptr [0x557e0c] */
    eax = U32(0x00557E0Cu, 0);
    /* EBE59: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* EBE5C: mov ecx, dword ptr [edx + eax + 0x14] */
    ecx = U32((edx + eax + 0x14u), 0);
    /* EBE60: lea edx, [edx + eax + 0x14] */
    edx = (edx + eax + 0x14u);
    /* EBE64: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* EBE67: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* EBE69: jne 0xebe6f */
    if (CC_NE(fl)) goto L_EBE6F;
    /* EBE6B: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* EBE6D: jmp 0xebe96 */
    goto L_EBE96;
L_EBE6F: ;
    /* EBE6F: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* EBE71: mov dword ptr [ecx + 0x10], esi */
    U32((ecx + 0x10u), 0) = (uint32_t)(esi);
    /* EBE74: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* EBE76: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EBE78: je 0xebe81 */
    if (CC_E(fl)) goto L_EBE81;
    /* EBE7A: mov dword ptr [ecx + 4], 0 */
    U32((ecx + 0x4u), 0) = (uint32_t)(0x0u);
L_EBE81: ;
    /* EBE81: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* EBE84: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EBE86: jne 0xebe8c */
    if (CC_NE(fl)) goto L_EBE8C;
    /* EBE88: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* EBE8A: jmp 0xebe91 */
    goto L_EBE91;
L_EBE8C: ;
    /* EBE8C: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* EBE8E: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_EBE91: ;
    /* EBE91: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* EBE94: mov esi, eax */
    esi = eax;
L_EBE96: ;
    /* EBE96: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* EBE9A: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* EBE9D: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* EBEA1: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* EBEA4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* EBEA6: mov dword ptr [esi + 0x38], ecx */
    U32((esi + 0x38u), 0) = (uint32_t)(ecx);
    /* EBEA9: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* EBEAB: je 0xebf8c */
    if (CC_E(fl)) goto L_EBF8C;
    /* EBEB1: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* EBEB5: cvtsi2ss xmm2, dword ptr [esp + 0x18] */
    xm2.f[0] = (float)(int32_t)P_U32((esp + 0x18u), 0);
    /* EBEBB: mulss xmm2, dword ptr [esp + 0x64] */
    xm2.f[0] = xm2.f[0] * P_F32((esp + 0x64u), 0);
    /* EBEC1: add edi, ebx */
    edi = lf_add(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EBEC3: mov ebx, dword ptr [edi + eax] */
    ebx = U32((edi + eax), 0);
    /* EBEC6: mov edi, dword ptr [0x4d6548] */
    edi = U32(0x004D6548u, 0);
    /* EBECC: mov edx, ebx */
    edx = ebx;
    /* EBECE: addss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] + xm5.f[0];
    /* EBED2: call 0x1c1310 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_001C1310)(edx, edi);
    /* EBED7: movss xmm6, dword ptr [0x3b1a4c] */
    xm6.u[0] = U32(0x003B1A4Cu, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* EBEDF: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* EBEE2: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* EBEE6: movss dword ptr [esp + 0x90], xmm1 */
    P_U32((esp + 0x90u), 0) = xm1.u[0];
    /* EBEEF: divss xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] / xm0.f[0];
    /* EBEF3: movss xmm0, dword ptr [esp + 0xa4] */
    xm0.u[0] = P_U32((esp + 0xA4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EBEFC: mulss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    /* EBF00: movss dword ptr [esp + 0x88], xmm1 */
    P_U32((esp + 0x88u), 0) = xm1.u[0];
    /* EBF09: mov ecx, dword ptr [esp + 0x88] */
    ecx = P_U32((esp + 0x88u), 0);
    /* EBF10: mov dword ptr [esi + 0x20], edi */
    U32((esi + 0x20u), 0) = (uint32_t)(edi);
    /* EBF13: mov dword ptr [esi + 0x24], ebx */
    U32((esi + 0x24u), 0) = (uint32_t)(ebx);
    /* EBF16: movss dword ptr [esi + 0x28], xmm6 */
    U32((esi + 0x28u), 0) = xm6.u[0];
    /* EBF1B: mov dword ptr [esp + 0x78], ecx */
    P_U32((esp + 0x78u), 0) = (uint32_t)(ecx);
    /* EBF1F: subss xmm0, dword ptr [esp + 0x78] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x78u), 0);
    /* EBF25: movss dword ptr [esp + 0x8c], xmm4 */
    P_U32((esp + 0x8Cu), 0) = xm4.u[0];
    /* EBF2E: mov edx, dword ptr [esp + 0x8c] */
    edx = P_U32((esp + 0x8Cu), 0);
    /* EBF35: movss dword ptr [esp + 0x68], xmm0 */
    P_U32((esp + 0x68u), 0) = xm0.u[0];
    /* EBF3B: mov eax, dword ptr [esp + 0x68] */
    eax = P_U32((esp + 0x68u), 0);
    /* EBF3F: mov dword ptr [esp + 0x7c], edx */
    P_U32((esp + 0x7Cu), 0) = (uint32_t)(edx);
    /* EBF43: subss xmm2, dword ptr [esp + 0x7c] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x7Cu), 0);
    /* EBF49: mov edx, dword ptr [esp + 0x90] */
    edx = P_U32((esp + 0x90u), 0);
    /* EBF50: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* EBF52: movss dword ptr [esp + 0x94], xmm3 */
    P_U32((esp + 0x94u), 0) = xm3.u[0];
    /* EBF5B: mov eax, dword ptr [esp + 0x94] */
    eax = P_U32((esp + 0x94u), 0);
    /* EBF62: movss dword ptr [esp + 0x6c], xmm2 */
    P_U32((esp + 0x6Cu), 0) = xm2.u[0];
    /* EBF68: mov ecx, dword ptr [esp + 0x6c] */
    ecx = P_U32((esp + 0x6Cu), 0);
    /* EBF6C: mov dword ptr [esi + 4], ecx */
    U32((esi + 0x4u), 0) = (uint32_t)(ecx);
    /* EBF6F: mov dword ptr [esi + 8], edx */
    U32((esi + 0x8u), 0) = (uint32_t)(edx);
    /* EBF72: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* EBF75: movaps xmm0, xmmword ptr [0x557c50] */
    lf_load_ps(&xm0, 0x00557C50u);
    /* EBF7C: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* EBF80: mov dword ptr [esi + 0x3c], 0x1c5560 */
    U32((esi + 0x3Cu), 0) = (uint32_t)(0x1C5560u);
    /* EBF87: jmp 0xec1ca */
    goto L_EC1CA;
L_EBF8C: ;
    /* EBF8C: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* EBF90: mov eax, dword ptr [edi + ecx] */
    eax = U32((edi + ecx), 0);
    /* EBF93: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* EBF96: je 0xebfad */
    if (CC_E(fl)) goto L_EBFAD;
    /* EBF98: cmp eax, 0x43 */
    (void)lf_sub(&fl, eax, 0x43u, 0xFFFFFFFFu, 0x80000000u);
    /* EBF9B: jge 0xebfad */
    if (CC_GE(fl)) goto L_EBFAD;
    /* EBF9D: mov ecx, dword ptr [eax*8 + 0x3a0050] */
    ecx = U32((eax * 8 + 0x3A0050u), 0);
    /* EBFA4: mov eax, dword ptr [eax*8 + 0x3a0054] */
    eax = U32((eax * 8 + 0x3A0054u), 0);
    /* EBFAB: jmp 0xebfb7 */
    goto L_EBFB7;
L_EBFAD: ;
    /* EBFAD: mov ecx, 0x95eb4000 */
    ecx = 0x95EB4000u;
    /* EBFB2: mov eax, 0x5b55839b */
    eax = 0x5B55839Bu;
L_EBFB7: ;
    /* EBFB7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EBFB8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EBFB9: lea edi, [esp + 0xb8] */
    edi = (esp + 0xB8u);
    /* EBFC0: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* EBFC5: mov cl, byte ptr [esp + 0xc3] */
    SET_LO8(ecx, P_U8((esp + 0xC3u), 0));
    /* EBFCC: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* EBFCF: cmp cl, 0x20 */
    (void)lf_sub(&fl, LO8(ecx), 0x20u, 0xFFu, 0x80u);
    /* EBFD2: lea eax, [esp + 0xbb] */
    eax = (esp + 0xBBu);
    /* EBFD9: jne 0xebff7 */
    if (CC_NE(fl)) goto L_EBFF7;
    /* EBFDB: jmp 0xebfe0 */
    goto L_EBFE0;
L_EBFE0: ;
    /* EBFE0: lea edx, [esp + 0xb0] */
    edx = (esp + 0xB0u);
    /* EBFE7: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* EBFE9: jb 0xebff7 */
    if (CC_B(fl)) goto L_EBFF7;
    /* EBFEB: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
    /* EBFEE: mov cl, byte ptr [eax - 1] */
    SET_LO8(ecx, U8((eax + 0xFFFFFFFFu), 0));
    /* EBFF1: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EBFF2: cmp cl, 0x20 */
    (void)lf_sub(&fl, LO8(ecx), 0x20u, 0xFFu, 0x80u);
    /* EBFF5: je 0xebfe0 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_EBFE0; }
L_EBFF7: ;
    /* EBFF7: mov eax, dword ptr [0x4d4590] */
    eax = U32(0x004D4590u, 0);
    /* EBFFC: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* EBFFF: lea ecx, [eax + 8] */
    ecx = (eax + 0x8u);
    /* EC002: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EC004: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* EC006: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* EC00A: jle 0xec050 */
    if (CC_LE(fl)) goto L_EC050;
    /* EC00C: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* EC00F: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* EC013: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_EC015: ;
    /* EC015: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* EC019: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* EC01B: mov edi, dword ptr [esi + ecx + 8] */
    edi = U32((esi + ecx + 0x8u), 0);
    /* EC01F: lea edx, [esp + 0xb0] */
    edx = (esp + 0xB0u);
    /* EC026: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EC027: lea eax, [edi + 0x48] */
    eax = (edi + 0x48u);
    /* EC02A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EC02B: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(P_U32(esp, 0), P_U32(esp, 4));
    /* EC030: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* EC033: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* EC035: je 0xec047 */
    if (CC_E(fl)) goto L_EC047;
    /* EC037: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* EC03B: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* EC03D: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EC03E: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* EC041: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* EC043: jl 0xec015 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_EC015; }
    /* EC045: jmp 0xec04b */
    goto L_EC04B;
L_EC047: ;
    /* EC047: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* EC049: jne 0xec09f */
    if (CC_NE(fl)) goto L_EC09F;
L_EC04B: ;
    /* EC04B: mov eax, dword ptr [0x4d4590] */
    eax = U32(0x004D4590u, 0);
L_EC050: ;
    /* EC050: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* EC053: lea ecx, [eax + 8] */
    ecx = (eax + 0x8u);
    /* EC056: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EC058: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* EC05A: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* EC05E: jle 0xec09d */
    if (CC_LE(fl)) goto L_EC09D;
    /* EC060: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* EC063: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* EC067: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* EC069: lea esp, [esp] */
    esp = (esp);
L_EC070: ;
    /* EC070: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* EC074: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* EC076: mov edi, dword ptr [eax + esi + 8] */
    edi = U32((eax + esi + 0x8u), 0);
    /* EC07A: lea ecx, [edi + 0x48] */
    ecx = (edi + 0x48u);
    /* EC07D: push 0x3ab7c4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB7C4u;
    /* EC082: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EC083: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(P_U32(esp, 0), P_U32(esp, 4));
    /* EC088: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* EC08B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* EC08D: je 0xec09f */
    if (CC_E(fl)) goto L_EC09F;
    /* EC08F: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* EC093: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* EC095: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EC096: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* EC099: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* EC09B: jl 0xec070 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_EC070; }
L_EC09D: ;
    /* EC09D: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_EC09F: ;
    /* EC09F: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* EC0A3: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* EC0A5: cmp eax, 0xfffffc19 */
    (void)lf_sub(&fl, eax, 0xFFFFFC19u, 0xFFFFFFFFu, 0x80000000u);
    /* EC0AA: jne 0xec201 */
    if (CC_NE(fl)) goto L_EC201;
    /* EC0B0: movaps xmm3, xmmword ptr [0x4088c0] */
    lf_load_ps(&xm3, 0x004088C0u);
L_EC0B7: ;
    /* EC0B7: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_EC0B9: ;
    /* EC0B9: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* EC0BC: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* EC0C0: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* EC0C2: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EC0CA: movss xmm1, dword ptr [esp + 0xa4] */
    xm1.u[0] = P_U32((esp + 0xA4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* EC0D3: subss xmm1, dword ptr [0x3a82f4] */
    xm1.f[0] = xm1.f[0] - F32(0x003A82F4u, 0);
    /* EC0DB: mov dword ptr [eax + 0x34], edx */
    U32((eax + 0x34u), 0) = (uint32_t)(edx);
    /* EC0DE: movss xmm5, dword ptr [esp + 0x44] */
    xm5.u[0] = P_U32((esp + 0x44u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* EC0E4: mov dword ptr [eax + 0x30], edi */
    U32((eax + 0x30u), 0) = (uint32_t)(edi);
    /* EC0E7: movss dword ptr [esp + 0x80], xmm2 */
    P_U32((esp + 0x80u), 0) = xm2.u[0];
    /* EC0F0: mov ecx, dword ptr [esp + 0x80] */
    ecx = P_U32((esp + 0x80u), 0);
    /* EC0F7: mov dword ptr [eax + 0x20], ecx */
    U32((eax + 0x20u), 0) = (uint32_t)(ecx);
    /* EC0FA: movss dword ptr [esp + 0x84], xmm2 */
    P_U32((esp + 0x84u), 0) = xm2.u[0];
    /* EC103: mov edx, dword ptr [esp + 0x84] */
    edx = P_U32((esp + 0x84u), 0);
    /* EC10A: mov dword ptr [eax + 0x24], edx */
    U32((eax + 0x24u), 0) = (uint32_t)(edx);
    /* EC10D: movss dword ptr [esp + 0xa8], xmm0 */
    P_U32((esp + 0xA8u), 0) = xm0.u[0];
    /* EC116: mov ecx, dword ptr [esp + 0xa8] */
    ecx = P_U32((esp + 0xA8u), 0);
    /* EC11D: mov dword ptr [eax + 0x28], ecx */
    U32((eax + 0x28u), 0) = (uint32_t)(ecx);
    /* EC120: movss dword ptr [esp + 0xac], xmm0 */
    P_U32((esp + 0xACu), 0) = xm0.u[0];
    /* EC129: mov edx, dword ptr [esp + 0xac] */
    edx = P_U32((esp + 0xACu), 0);
    /* EC130: cvtsi2ss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = (float)(int32_t)P_U32((esp + 0x18u), 0);
    /* EC136: mulss xmm0, dword ptr [esp + 0x64] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x64u), 0);
    /* EC13C: addss xmm0, dword ptr [esp + 0x44] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x44u), 0);
    /* EC142: mov dword ptr [eax + 0x2c], edx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(edx);
    /* EC145: movss xmm4, dword ptr [0x408890] */
    xm4.u[0] = U32(0x00408890u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* EC14D: mulss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] * xm2.f[0];
    /* EC151: movss xmm2, dword ptr [0x408894] */
    xm2.u[0] = U32(0x00408894u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* EC159: mulss xmm2, dword ptr [0x3b1a44] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1A44u, 0);
    /* EC161: movss dword ptr [esp + 0x70], xmm4 */
    P_U32((esp + 0x70u), 0) = xm4.u[0];
    /* EC167: mov ecx, dword ptr [esp + 0x70] */
    ecx = P_U32((esp + 0x70u), 0);
    /* EC16B: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* EC16E: movss dword ptr [esp + 0x74], xmm2 */
    P_U32((esp + 0x74u), 0) = xm2.u[0];
    /* EC174: mov edx, dword ptr [esp + 0x74] */
    edx = P_U32((esp + 0x74u), 0);
    /* EC178: mov dword ptr [esp + 0x50], ecx */
    P_U32((esp + 0x50u), 0) = (uint32_t)(ecx);
    /* EC17C: subss xmm1, dword ptr [esp + 0x50] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x50u), 0);
    /* EC182: mov dword ptr [esp + 0x54], edx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(edx);
    /* EC186: subss xmm0, dword ptr [esp + 0x54] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x54u), 0);
    /* EC18C: movss dword ptr [esp + 0x58], xmm1 */
    P_U32((esp + 0x58u), 0) = xm1.u[0];
    /* EC192: mov ecx, dword ptr [esp + 0x58] */
    ecx = P_U32((esp + 0x58u), 0);
    /* EC196: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* EC19C: mov edx, dword ptr [esp + 0x5c] */
    edx = P_U32((esp + 0x5Cu), 0);
    /* EC1A0: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* EC1A2: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* EC1A5: mov ecx, dword ptr [0x408890] */
    ecx = U32(0x00408890u, 0);
    /* EC1AB: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* EC1AE: mov edx, dword ptr [0x408894] */
    edx = U32(0x00408894u, 0);
    /* EC1B4: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* EC1B7: movaps xmmword ptr [eax + 0x10], xmm3 */
    lf_store_ps((eax + 0x10u), &xm3);
    /* EC1BB: movss xmm3, dword ptr [0x3a7d10] */
    xm3.u[0] = U32(0x003A7D10u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* EC1C3: mov dword ptr [eax + 0x3c], 0x1c1e20 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0x1C1E20u);
L_EC1CA: ;
    /* EC1CA: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* EC1CE: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* EC1D2: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* EC1D6: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* EC1DA: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* EC1DD: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EC1DE: add ecx, 0xc */
    ecx = lf_add(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* EC1E1: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EC1E2: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* EC1E6: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* EC1EA: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* EC1EE: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* EC1F2: jne 0xebe3a */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_EBE3A; }
L_EC1F8: ;
    /* EC1F8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* EC1F9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* EC1FA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* EC1FB: mov esp, ebp */
    esp = ebp;
    /* EC1FD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* EC1FE: ret 0x1c */
    goto Lret;
L_EC201: ;
    /* EC201: mov cl, byte ptr [edi + 0x69] */
    SET_LO8(ecx, U8((edi + 0x69u), 0));
    /* EC204: cmp cl, 1 */
    (void)lf_sub(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u);
    /* EC207: movaps xmm3, xmmword ptr [0x557d50] */
    lf_load_ps(&xm3, 0x00557D50u);
    /* EC20E: jbe 0xec0b7 */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_EC0B7; }
    /* EC214: movzx ecx, cl */
    ecx = LO8(ecx);
    /* EC217: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* EC218: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* EC21A: jmp 0xec0b9 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_EC0B9; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
