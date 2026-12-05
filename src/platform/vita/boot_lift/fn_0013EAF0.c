/* 0x0013EAF0 — elevado automáticamente de 343 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001CD190(void);
extern void fn_001CDC90(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0013EAF0(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3185);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_13EAF0: ;
    /* 13EAF0: sub esp, 0x48 */
    esp = lf_sub(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 13EAF3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13EAF4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13EAF5: mov ebp, dword ptr [esp + 0x54] */
    ebp = P_U32((esp + 0x54u), 0);
    /* 13EAF9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13EAFA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13EAFB: mov edi, eax */
    edi = eax;
    /* 13EAFD: mov eax, dword ptr [ebp + 4] */
    eax = U32((ebp + 0x4u), 0);
    /* 13EB00: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 13EB02: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 13EB04: mov esi, ecx */
    esi = ecx;
    /* 13EB06: je 0x13ec3d */
    if (CC_E(fl)) goto L_13EC3D;
    /* 13EB0C: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 13EB0F: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 13EB11: je 0x13eb28 */
    if (CC_E(fl)) goto L_13EB28;
    /* 13EB13: mov ecx, dword ptr [eax + 0x14] */
    ecx = U32((eax + 0x14u), 0);
    /* 13EB16: cmp ecx, dword ptr [ebp + 0x10] */
    (void)lf_sub(&fl, ecx, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 13EB19: jne 0x13eb28 */
    if (CC_NE(fl)) goto L_13EB28;
    /* 13EB1B: call 0x1cd190 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CD190)(eax);
    /* 13EB20: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 13EB22: jne 0x13ec3d */
    if (CC_NE(fl)) goto L_13EC3D;
L_13EB28: ;
    /* 13EB28: movss xmm0, dword ptr [0x3b1a7c] */
    xm0.u[0] = U32(0x003B1A7Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13EB30: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 13EB33: movss xmm2, dword ptr [0x3b1a80] */
    xm2.u[0] = U32(0x003B1A80u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 13EB3B: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 13EB41: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 13EB47: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 13EB4D: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 13EB53: movss xmm0, dword ptr [0x3b1a78] */
    xm0.u[0] = U32(0x003B1A78u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13EB5B: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 13EB61: movss xmm0, dword ptr [0x3b1a74] */
    xm0.u[0] = U32(0x003B1A74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13EB69: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 13EB6F: movss xmm0, dword ptr [edi + 0x20] */
    xm0.u[0] = U32((edi + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13EB74: subss xmm0, dword ptr [edi + 0x1c] */
    xm0.f[0] = xm0.f[0] - F32((edi + 0x1Cu), 0);
    /* 13EB79: mulss xmm0, dword ptr [esp + 0x60] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x60u), 0);
    /* 13EB7F: addss xmm0, dword ptr [edi + 0x1c] */
    xm0.f[0] = xm0.f[0] + F32((edi + 0x1Cu), 0);
    /* 13EB84: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 13EB8A: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* 13EB90: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 13EB96: mov dword ptr [esp + 0x28], ebx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ebx);
    /* 13EB9A: movss dword ptr [esp + 0x30], xmm2 */
    P_U32((esp + 0x30u), 0) = xm2.u[0];
    /* 13EBA0: movss dword ptr [esp + 0x34], xmm2 */
    P_U32((esp + 0x34u), 0) = xm2.u[0];
    /* 13EBA6: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* 13EBAC: mov dword ptr [esp + 0x50], 0xffffffff */
    P_U32((esp + 0x50u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 13EBB4: mov byte ptr [esp + 0x54], bl */
    P_U8((esp + 0x54u), 0) = (uint8_t)(LO8(ebx));
    /* 13EBB8: mov byte ptr [esp + 0x55], bl */
    P_U8((esp + 0x55u), 0) = (uint8_t)(LO8(ebx));
    /* 13EBBC: mov byte ptr [esp + 0x56], bl */
    P_U8((esp + 0x56u), 0) = (uint8_t)(LO8(ebx));
    /* 13EBC0: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 13EBC6: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* 13EBCC: fld dword ptr [esp + 0x5c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x5Cu), 0)));
    /* 13EBD0: fabs  */
    fp[0] = fabs(fp[0]);
    /* 13EBD2: fstp dword ptr [esp + 0x5c] */
    P_U32((esp + 0x5Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 13EBD6: movss xmm0, dword ptr [0x3845a8] */
    xm0.u[0] = U32(0x003845A8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13EBDE: comiss xmm0, dword ptr [esp + 0x5c] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x5Cu), 0));
    /* 13EBE3: jae 0x13ec3d */
    if (CC_AE(fl)) goto L_13EC3D;
    /* 13EBE5: fld dword ptr [0x3b1a4c] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1A4Cu, 0)));
    /* 13EBEB: fsub dword ptr [esp + 0x60] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x60u), 0))));
    /* 13EBEF: fimul dword ptr [edi] */
    fp[0] = x87_mul(fp[0], x87_ild((int32_t)U32((edi), 0)));
    /* 13EBF1: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 13EBF6: movss xmm0, dword ptr [esi + 0x40] */
    xm0.u[0] = U32((esi + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13EBFB: mov edx, dword ptr [ebp + 4] */
    edx = U32((ebp + 0x4u), 0);
    /* 13EBFE: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 13EC04: movss xmm0, dword ptr [esi + 0x44] */
    xm0.u[0] = U32((esi + 0x44u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13EC09: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 13EC0F: movss xmm0, dword ptr [esi + 0x48] */
    xm0.u[0] = U32((esi + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13EC14: lea edi, [esp + 0x10] */
    edi = (esp + 0x10u);
    /* 13EC18: mov esi, 0x40bc14 */
    esi = 0x40BC14u;
    /* 13EC1D: mov dword ptr [esp + 0x50], eax */
    P_U32((esp + 0x50u), 0) = (uint32_t)(eax);
    /* 13EC21: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* 13EC25: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 13EC2B: call 0x1cdc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CDC90)(esi, edi);
    /* 13EC30: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 13EC32: mov dword ptr [ebp + 0x14], eax */
    U32((ebp + 0x14u), 0) = (uint32_t)(eax);
    /* 13EC35: je 0x13ec3d */
    if (CC_E(fl)) goto L_13EC3D;
    /* 13EC37: mov eax, dword ptr [eax + 0x14] */
    eax = U32((eax + 0x14u), 0);
    /* 13EC3A: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
L_13EC3D: ;
    /* 13EC3D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 13EC3E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 13EC3F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 13EC40: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 13EC41: add esp, 0x48 */
    esp = lf_add(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 13EC44: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
