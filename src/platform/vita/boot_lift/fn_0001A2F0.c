/* 0x0001A2F0 — elevado automáticamente de 933 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0005AC60(void);
extern void fn_001B3290(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u_u_f_u_f)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float, uint32_t, float);

uint32_t fn_0001A2F0(uint32_t eax)
{
    XB_COV(1202);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1120), esp;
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
    esp = lf_base + 1120 - 4;
    P_U32(esp, 0) = 0;
L_1A2F0: ;
    /* 1A2F0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A2F1: mov ebp, esp */
    ebp = esp;
    /* 1A2F3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A2F6: sub esp, 0xb8 */
    esp = lf_sub(&fl, esp, 0xB8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A2FC: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 1A302: movss xmm0, dword ptr [0x3b1ba8] */
    xm0.u[0] = U32(0x003B1BA8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1A30A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A30B: mov esi, eax */
    esi = eax;
    /* 1A30D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A30F: mov dword ptr [esp + 0x36], eax */
    P_U32((esp + 0x36u), 0) = (uint32_t)(eax);
    /* 1A313: mov dword ptr [esp + 0x3a], eax */
    P_U32((esp + 0x3Au), 0) = (uint32_t)(eax);
    /* 1A317: mov dword ptr [esp + 0x3e], eax */
    P_U32((esp + 0x3Eu), 0) = (uint32_t)(eax);
    /* 1A31B: mov dword ptr [esp + 0x42], eax */
    P_U32((esp + 0x42u), 0) = (uint32_t)(eax);
    /* 1A31F: mov dword ptr [esp + 0x46], eax */
    P_U32((esp + 0x46u), 0) = (uint32_t)(eax);
    /* 1A323: mov word ptr [esp + 0x34], 0 */
    P_U16((esp + 0x34u), 0) = (uint16_t)(0x0u);
    /* 1A32A: mov word ptr [esp + 0x4a], ax */
    P_U16((esp + 0x4Au), 0) = (uint16_t)(LO16(eax));
    /* 1A32F: mov ecx, dword ptr [ecx + 0x1b8] */
    ecx = U32((ecx + 0x1B8u), 0);
    /* 1A335: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1A337: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A338: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 1A33E: call dword ptr [edx + 0xb8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, U32((edx + 0xB8u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1A344: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1A346: jne 0x1a3ed */
    if (CC_NE(fl)) goto L_1A3ED;
    /* 1A34C: movss xmm0, dword ptr [esi + 0x1350] */
    xm0.u[0] = U32((esi + 0x1350u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1A354: comiss xmm0, dword ptr [0x60edd0] */
    lf_comiss(&fl, xm0.f[0], F32(0x0060EDD0u, 0));
    /* 1A35B: jb 0x1a3ed */
    if (CC_B(fl)) goto L_1A3ED;
    /* 1A361: fld dword ptr [esi + 0x1350] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x1350u), 0)));
    /* 1A367: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A36A: fsub dword ptr [0x60edd0] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x0060EDD0u, 0))));
    /* 1A370: fstp qword ptr [esp] */
    lf_std((esp), fp[0]);
    /* 1A373: call 0x243723 */
    fp[0] = ceil(lf_ldd(esp));
    /* 1A378: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A37B: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 1A380: mov ecx, eax */
    ecx = eax;
    /* 1A382: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A384: lea eax, [esp + 0x38] */
    eax = (esp + 0x38u);
    /* 1A388: jge 0x1a39b */
    if (CC_GE(fl)) goto L_1A39B;
    /* 1A38A: mov ax, word ptr [0x3f7edc] */
    SET_LO16(eax, U16(0x003F7EDCu, 0));
    /* 1A390: mov word ptr [esp + 0x38], ax */
    P_U16((esp + 0x38u), 0) = (uint16_t)(LO16(eax));
    /* 1A395: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A397: lea eax, [esp + 0x3a] */
    eax = (esp + 0x3Au);
L_1A39B: ;
    /* 1A39B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1A39D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1A39F: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 1A3A4: movss xmm0, dword ptr [0x3b2488] */
    xm0.u[0] = U32(0x003B2488u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1A3AC: movss xmm1, dword ptr [0x3b1a84] */
    xm1.u[0] = U32(0x003B1A84u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1A3B4: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 1A3BA: movss xmm0, dword ptr [0x3b07b4] */
    xm0.u[0] = U32(0x003B07B4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1A3C2: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 1A3C8: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1A3D0: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 1A3D6: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 1A3DC: movaps xmm3, xmmword ptr [esp + 0x18] */
    lf_load_ps_p(&xm3, (esp + 0x18u));
    /* 1A3E1: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A3E4: lea ecx, [esp + 0x38] */
    ecx = (esp + 0x38u);
    /* 1A3E8: jmp 0x1a51b */
    goto L_1A51B;
L_1A3ED: ;
    /* 1A3ED: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 1A3F3: mov ecx, dword ptr [ecx + 0x1b8] */
    ecx = U32((ecx + 0x1B8u), 0);
    /* 1A3F9: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1A3FB: call dword ptr [edx + 0xb8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0xB8u), 0))(ecx);
    /* 1A401: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1A403: movss xmm2, dword ptr [0x60edd0] */
    xm2.u[0] = U32(0x0060EDD0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1A40B: je 0x1a4a9 */
    if (CC_E(fl)) goto L_1A4A9;
    /* 1A411: movss xmm1, dword ptr [esi + 0x1350] */
    xm1.u[0] = U32((esi + 0x1350u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1A419: movss xmm0, dword ptr [0x3b1b28] */
    xm0.u[0] = U32(0x003B1B28u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1A421: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* 1A425: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 1A428: jb 0x1a4a9 */
    if (CC_B(fl)) goto L_1A4A9;
    /* 1A42A: comiss xmm1, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm1.f[0], F32(0x003B1AA0u, 0));
    /* 1A431: jb 0x1a4a9 */
    if (CC_B(fl)) goto L_1A4A9;
    /* 1A433: movss xmm2, dword ptr [0x3b1a78] */
    xm2.u[0] = U32(0x003B1A78u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1A43B: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 1A440: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 1A443: mov ecx, dword ptr [ecx + 0x1294] */
    ecx = U32((ecx + 0x1294u), 0);
    /* 1A449: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 1A44D: mulss xmm0, dword ptr [0x3b2484] */
    xm0.f[0] = xm0.f[0] * F32(0x003B2484u, 0);
    /* 1A455: movss dword ptr [esp + 0x2c], xmm2 */
    P_U32((esp + 0x2Cu), 0) = xm2.u[0];
    /* 1A45B: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 1A45E: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1A466: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 1A469: jbe 0x1a46e */
    if (CC_BE(fl)) goto L_1A46E;
    /* 1A46B: movaps xmm2, xmm0 */
    xm2 = xm0;
L_1A46E: ;
    /* 1A46E: movss xmm3, dword ptr [0x3b2488] */
    xm3.u[0] = U32(0x003B2488u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1A476: movss xmm1, dword ptr [0x3b1a84] */
    xm1.u[0] = U32(0x003B1A84u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1A47E: movss dword ptr [esp + 0x14], xmm3 */
    P_U32((esp + 0x14u), 0) = xm3.u[0];
    /* 1A484: movss xmm3, dword ptr [0x3b07b4] */
    xm3.u[0] = U32(0x003B07B4u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1A48C: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 1A490: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 1A496: movss dword ptr [esp + 0x18], xmm3 */
    P_U32((esp + 0x18u), 0) = xm3.u[0];
    /* 1A49C: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* 1A4A2: movaps xmm3, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm3, (esp + 0x10u));
    /* 1A4A7: jmp 0x1a513 */
    goto L_1A513;
L_1A4A9: ;
    /* 1A4A9: movss xmm0, dword ptr [0x3b2488] */
    xm0.u[0] = U32(0x003B2488u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1A4B1: movss xmm1, dword ptr [0x3b1a84] */
    xm1.u[0] = U32(0x003B1A84u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1A4B9: subss xmm2, dword ptr [esi + 0x1350] */
    xm2.f[0] = xm2.f[0] - F32((esi + 0x1350u), 0);
    /* 1A4C1: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1A4C7: movss xmm0, dword ptr [0x3b07b4] */
    xm0.u[0] = U32(0x003B07B4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1A4CF: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1A4D5: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1A4DD: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 1A4E0: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 1A4E6: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 1A4EC: movaps xmm3, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm3, (esp + 0x10u));
    /* 1A4F1: jbe 0x1a68f */
    if (CC_BE(fl)) goto L_1A68F;
    /* 1A4F7: comiss xmm2, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm2.f[0], F32(0x003B1AA0u, 0));
    /* 1A4FE: jb 0x1a68f */
    if (CC_B(fl)) goto L_1A68F;
    /* 1A504: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 1A50A: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 1A50D: mov ecx, dword ptr [eax + 0x128c] */
    ecx = U32((eax + 0x128Cu), 0);
L_1A513: ;
    /* 1A513: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A515: je 0x1a68f */
    if (CC_E(fl)) goto L_1A68F;
L_1A51B: ;
    /* 1A51B: cmp word ptr [ecx], 0 */
    (void)lf_sub(&fl, U16((ecx), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 1A51F: je 0x1a68f */
    if (CC_E(fl)) goto L_1A68F;
    /* 1A525: cvtsi2ss xmm2, dword ptr [0x4d6534] */
    xm2.f[0] = (float)(int32_t)U32(0x004D6534u, 0);
    /* 1A52D: mulss xmm2, dword ptr [0x3b23f4] */
    xm2.f[0] = xm2.f[0] * F32(0x003B23F4u, 0);
    /* 1A535: mov esi, dword ptr [0x4d6ee4] */
    esi = U32(0x004D6EE4u, 0);
    /* 1A53B: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1A541: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1A547: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1A54D: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 1A553: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* 1A559: movaps xmm1, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm1, (esp + 0x10u));
    /* 1A55E: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 1A562: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1A566: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1A56A: divps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] / xm0.f[0];
    xm1.f[1] = xm1.f[1] / xm0.f[1];
    xm1.f[2] = xm1.f[2] / xm0.f[2];
    xm1.f[3] = xm1.f[3] / xm0.f[3];
    /* 1A56D: cvtsi2ss xmm0, dword ptr [0x4d6530] */
    xm0.f[0] = (float)(int32_t)U32(0x004D6530u, 0);
    /* 1A575: mulss xmm0, dword ptr [0x3b23f8] */
    xm0.f[0] = xm0.f[0] * F32(0x003B23F8u, 0);
    /* 1A57D: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 1A583: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 1A587: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1A58F: movss dword ptr [esp + 0x24], xmm2 */
    P_U32((esp + 0x24u), 0) = xm2.u[0];
    /* 1A595: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 1A599: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 1A59D: mov eax, dword ptr [0x4d68ec] */
    eax = U32(0x004D68ECu, 0);
    /* 1A5A2: push 0x7f7fffff */
    esp -= 4;
    P_U32(esp, 0) = 0x7F7FFFFFu;
    /* 1A5A7: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* 1A5AB: mov edx, dword ptr [0x4d6ee0] */
    edx = U32(0x004D6EE0u, 0);
    /* 1A5B1: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1A5B3: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A5B5: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* 1A5B9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1A5BB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A5BC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1A5BE: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1A5C0: cvtsi2ss xmm2, eax */
    xm2.f[0] = (float)(int32_t)eax;
    /* 1A5C4: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1A5C6: lea eax, [esp + 0x88] */
    eax = (esp + 0x88u);
    /* 1A5CD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A5CE: lea edx, [esp + 0x3c] */
    edx = (esp + 0x3Cu);
    /* 1A5D2: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 1A5D6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A5D7: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 1A5DB: movss dword ptr [esp + 0x30], xmm2 */
    P_U32((esp + 0x30u), 0) = xm2.u[0];
    /* 1A5E1: movss xmm2, dword ptr [0x3b1dc4] */
    xm2.u[0] = U32(0x003B1DC4u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1A5E9: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 1A5EF: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1A5F2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A5F3: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* 1A5F8: mulps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    xm3.f[1] = xm3.f[1] * xm1.f[1];
    xm3.f[2] = xm3.f[2] * xm1.f[2];
    xm3.f[3] = xm3.f[3] * xm1.f[3];
    /* 1A5FB: lea edi, [esp + 0xa4] */
    edi = (esp + 0xA4u);
    /* 1A602: movss dword ptr [esp + 0x38], xmm2 */
    P_U32((esp + 0x38u), 0) = xm2.u[0];
    /* 1A608: movaps xmmword ptr [esp + 0x94], xmm3 */
    lf_store_ps_p((esp + 0x94u), &xm3);
    /* 1A610: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 1A616: call 0x5ac60 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_f_u_f)fn_0005AC60)(eax, ecx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_F32(esp, 24), P_U32(esp, 28), P_F32(esp, 32));
    esp += 36;
    /* 1A61B: mov edx, dword ptr [esp + 0x84] */
    edx = P_U32((esp + 0x84u), 0);
    /* 1A622: mov ecx, dword ptr [esp + 0x80] */
    ecx = P_U32((esp + 0x80u), 0);
    /* 1A629: mov eax, dword ptr [esp + 0x88] */
    eax = P_U32((esp + 0x88u), 0);
    /* 1A630: movaps xmm0, xmmword ptr [esp + 0x90] */
    lf_load_ps_p(&xm0, (esp + 0x90u));
    /* 1A638: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 1A63D: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1A643: mov dword ptr [esp + 0x58], eax */
    P_U32((esp + 0x58u), 0) = (uint32_t)(eax);
    /* 1A647: mulss xmm0, dword ptr [esp + 0x58] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x58u), 0);
    /* 1A64D: mov dword ptr [esp + 0x54], edx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(edx);
    /* 1A651: mov dword ptr [esp + 0x50], ecx */
    P_U32((esp + 0x50u), 0) = (uint32_t)(ecx);
    /* 1A655: mov ecx, dword ptr [esp + 0x8c] */
    ecx = P_U32((esp + 0x8Cu), 0);
    /* 1A65C: lea edx, [esp + 0xa0] */
    edx = (esp + 0xA0u);
    /* 1A663: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* 1A669: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = P_U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1A66F: mov dword ptr [esp + 0x5c], ecx */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(ecx);
    /* 1A673: mulss xmm0, dword ptr [esp + 0x5c] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x5Cu), 0);
    /* 1A679: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A67A: lea eax, [esp + 0x54] */
    eax = (esp + 0x54u);
    /* 1A67E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A67F: movss dword ptr [esp + 0x64], xmm0 */
    P_U32((esp + 0x64u), 0) = xm0.u[0];
    /* 1A685: call dword ptr [esp + 0xc4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, P_U32((esp + 0xC4u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 1A68C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1A68F: ;
    /* 1A68F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1A690: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1A691: mov esp, ebp */
    esp = ebp;
    /* 1A693: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1A694: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
