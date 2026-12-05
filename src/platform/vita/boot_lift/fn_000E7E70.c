/* 0x000E7E70 — elevado automáticamente de 464 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00064150(void);
extern void fn_001424E0(void);
extern void fn_001B3290(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000E7E70(uint32_t eax, float xmm0, uint32_t a_s0)
{
    XB_COV(2833);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    uint64_t mmx[8] = {0};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    xm0.f[0] = xmm0;
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_E7E70: ;
    /* E7E70: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* E7E73: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E7E74: mov ebx, dword ptr [esp + 0x1c] */
    ebx = P_U32((esp + 0x1Cu), 0);
    /* E7E78: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E7E79: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E7E7A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E7E7B: mov edi, eax */
    edi = eax;
    /* E7E7D: mov ebp, dword ptr [edi + ebx*4 + 0x1a0] */
    ebp = U32((edi + ebx * 4 + 0x1A0u), 0);
    /* E7E84: mov ecx, dword ptr [edi + ebx*4 + 0x180] */
    ecx = U32((edi + ebx * 4 + 0x180u), 0);
    /* E7E8B: mov eax, ebp */
    eax = ebp;
    /* E7E8D: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E7E8F: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* E7E93: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* E7E99: fld dword ptr [esp + 0x28] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x28u), 0)));
    /* E7E9D: fabs  */
    fp[0] = fabs(fp[0]);
    /* E7E9F: fstp dword ptr [esp + 0x28] */
    P_U32((esp + 0x28u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* E7EA3: movss xmm1, dword ptr [0x3845a8] */
    xm1.u[0] = U32(0x003845A8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E7EAB: comiss xmm1, dword ptr [esp + 0x28] */
    lf_comiss(&fl, xm1.f[0], P_F32((esp + 0x28u), 0));
    /* E7EB0: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E7EB8: jb 0xe7ec2 */
    if (CC_B(fl)) goto L_E7EC2;
    /* E7EBA: mov ecx, eax */
    ecx = eax;
    /* E7EBC: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* E7EC0: jmp 0xe7f33 */
    goto L_E7F33;
L_E7EC2: ;
    /* E7EC2: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* E7EC5: cvtsi2ss xmm3, eax */
    xm3.f[0] = (float)(int32_t)eax;
    /* E7EC9: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* E7ECD: mulss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    /* E7ED1: cvttss2si eax, xmm2 */
    eax = (uint32_t)x86_cvtt(xm2.f[0]);
    /* E7ED5: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* E7ED9: mov dword ptr [esp + 0x28], 0 */
    P_U32((esp + 0x28u), 0) = (uint32_t)(0x0u);
    /* E7EE1: movd mm0, dword ptr [esp + 0x28] */
    mmx[0] = (uint64_t)(uint32_t)(P_U32((esp + 0x28u), 0));
    /* E7EE6: movd mm1, dword ptr [esp + 0x28] */
    mmx[1] = (uint64_t)(uint32_t)(P_U32((esp + 0x28u), 0));
    /* E7EEB: pcmpgtd mm0, qword ptr [esp + 0x1c] */
    mmx[0] = lf_mm_pcmpgtd(mmx[0], ((uint64_t)P_U32((esp + 0x1Cu), 0) | ((uint64_t)P_U32((esp + 0x1Cu), 4) << 32)));
    /* E7EF0: pand mm1, mm0 */
    mmx[1] &= mmx[0];
    /* E7EF3: pandn mm0, qword ptr [esp + 0x1c] */
    mmx[0] = ~mmx[0] & ((uint64_t)P_U32((esp + 0x1Cu), 0) | ((uint64_t)P_U32((esp + 0x1Cu), 4) << 32));
    /* E7EF8: por mm0, mm1 */
    mmx[0] |= mmx[1];
    /* E7EFB: movd dword ptr [esp + 0x10], mm0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)((uint32_t)mmx[0]);
    /* E7F00: emms  */
    /* E7F02: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* E7F06: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* E7F0A: movd mm0, dword ptr [esp + 0x10] */
    mmx[0] = (uint64_t)(uint32_t)(P_U32((esp + 0x10u), 0));
    /* E7F0F: movd mm1, dword ptr [esp + 0x18] */
    mmx[1] = (uint64_t)(uint32_t)(P_U32((esp + 0x18u), 0));
    /* E7F14: pcmpgtd mm0, mm1 */
    mmx[0] = lf_mm_pcmpgtd(mmx[0], mmx[1]);
    /* E7F17: pand mm1, mm0 */
    mmx[1] &= mmx[0];
    /* E7F1A: pandn mm0, qword ptr [esp + 0x10] */
    mmx[0] = ~mmx[0] & ((uint64_t)P_U32((esp + 0x10u), 0) | ((uint64_t)P_U32((esp + 0x10u), 4) << 32));
    /* E7F1F: por mm0, mm1 */
    mmx[0] |= mmx[1];
    /* E7F22: movd dword ptr [esp + 0x28], mm0 */
    P_U32((esp + 0x28u), 0) = (uint32_t)((uint32_t)mmx[0]);
    /* E7F27: emms  */
    /* E7F29: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* E7F2D: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* E7F31: mov ecx, edx */
    ecx = edx;
L_E7F33: ;
    /* E7F33: mov eax, dword ptr [edi + ebx*4 + 0x140] */
    eax = U32((edi + ebx * 4 + 0x140u), 0);
    /* E7F3A: sub ebp, ecx */
    ebp = lf_sub(&fl, ebp, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E7F3C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E7F3E: jne 0xe7f56 */
    if (CC_NE(fl)) goto L_E7F56;
    /* E7F40: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* E7F45: mov edx, eax */
    edx = eax;
    /* E7F47: add eax, 0x40 */
    eax = lf_add(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* E7F4A: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* E7F4F: mov dword ptr [edi + ebx*4 + 0x140], edx */
    U32((edi + ebx * 4 + 0x140u), 0) = (uint32_t)(edx);
L_E7F56: ;
    /* E7F56: comiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* E7F5D: mov esi, dword ptr [edi + ebx*4 + 0x140] */
    esi = U32((edi + ebx * 4 + 0x140u), 0);
    /* E7F64: mov dword ptr [esp + 0x28], esi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(esi);
    /* E7F68: jbe 0xe7f86 */
    if (CC_BE(fl)) goto L_E7F86;
    /* E7F6A: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* E7F6D: jbe 0xe7f86 */
    if (CC_BE(fl)) goto L_E7F86;
    /* E7F6F: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* E7F72: jle 0xe7f86 */
    if (CC_LE(fl)) goto L_E7F86;
    /* E7F74: mov esi, 0x411930 */
    esi = 0x411930u;
    /* E7F79: call 0x1424e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001424E0)(esi);
    /* E7F7E: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* E7F82: mov esi, dword ptr [esp + 0x28] */
    esi = P_U32((esp + 0x28u), 0);
L_E7F86: ;
    /* E7F86: cmp dword ptr [edi + 0x134], 1 */
    (void)lf_sub(&fl, U32((edi + 0x134u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* E7F8D: jne 0xe7fe9 */
    if (CC_NE(fl)) goto L_E7FE9;
    /* E7F8F: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E7F91: jg 0xe7fa0 */
    if (CC_G(fl)) goto L_E7FA0;
    /* E7F93: mov dword ptr [edi + ebx*4 + 0x160], 0 */
    U32((edi + ebx * 4 + 0x160u), 0) = (uint32_t)(0x0u);
    /* E7F9E: jmp 0xe7fe9 */
    goto L_E7FE9;
L_E7FA0: ;
    /* E7FA0: mov eax, dword ptr [edi + ebx*4 + 0x160] */
    eax = U32((edi + ebx * 4 + 0x160u), 0);
    /* E7FA7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E7FA9: jne 0xe7fc1 */
    if (CC_NE(fl)) goto L_E7FC1;
    /* E7FAB: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* E7FB0: mov edx, eax */
    edx = eax;
    /* E7FB2: add eax, 0x40 */
    eax = lf_add(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* E7FB5: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* E7FBA: mov dword ptr [edi + ebx*4 + 0x160], edx */
    U32((edi + ebx * 4 + 0x160u), 0) = (uint32_t)(edx);
L_E7FC1: ;
    /* E7FC1: mov eax, dword ptr [edi + ebx*4 + 0x160] */
    eax = U32((edi + ebx * 4 + 0x160u), 0);
    /* E7FC8: mov dx, word ptr [0x3f7ed8] */
    SET_LO16(edx, U16(0x003F7ED8u, 0));
    /* E7FCF: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* E7FD2: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* E7FD4: mov dx, word ptr [0x3f7ed0] */
    SET_LO16(edx, U16(0x003F7ED0u, 0));
    /* E7FDB: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* E7FDE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E7FDF: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* E7FE1: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* E7FE6: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_E7FE9: ;
    /* E7FE9: mov edi, dword ptr [edi + 0x134] */
    edi = U32((edi + 0x134u), 0);
    /* E7FEF: sub edi, 2 */
    edi = lf_sub(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* E7FF2: je 0xe802d */
    if (CC_E(fl)) goto L_E802D;
    /* E7FF4: sub edi, 4 */
    edi = lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E7FF7: je 0xe802d */
    if (CC_E(fl)) goto L_E802D;
    /* E7FF9: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* E7FFB: mov eax, esi */
    eax = esi;
    /* E7FFD: jge 0xe800d */
    if (CC_GE(fl)) goto L_E800D;
    /* E7FFF: mov ax, word ptr [0x3f7edc] */
    SET_LO16(eax, U16(0x003F7EDCu, 0));
    /* E8005: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* E8008: neg ebp */
    ebp = lf_neg(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* E800A: lea eax, [esi + 2] */
    eax = (esi + 0x2u);
L_E800D: ;
    /* E800D: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E800F: mov cx, word ptr [0x3f7ed0] */
    SET_LO16(ecx, U16(0x003F7ED0u, 0));
    /* E8016: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E8017: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* E8019: mov ecx, ebp */
    ecx = ebp;
    /* E801B: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* E8020: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* E8023: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E8024: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E8025: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E8026: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E8027: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* E802A: ret 4 */
    goto Lret;
L_E802D: ;
    /* E802D: mov edx, ebp */
    edx = ebp;
    /* E802F: mov eax, esi */
    eax = esi;
    /* E8031: call 0x64150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00064150)(eax, edx);
    /* E8036: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E8037: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E8038: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E8039: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E803A: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* E803D: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
