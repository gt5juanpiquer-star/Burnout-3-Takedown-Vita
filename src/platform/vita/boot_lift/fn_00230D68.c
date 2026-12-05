/* 0x00230D68 — elevado automáticamente de 763 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002364D4(void);
extern void fn_00236A24(void);
extern void fn_00236AA4(void);
extern void fn_002372D0(void);
extern void fn_00239630(void);
extern void fn_0023A1A0(void);
extern void fn_0023DA70(void);
extern void fn_0023DF90(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00230D68(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6188);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_230D68: ;
    /* 230D68: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 230D69: mov ebx, esp */
    ebx = esp;
    /* 230D6B: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 230D6E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 230D6F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 230D70: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 230D71: sub esp, 0x34 */
    esp = lf_sub(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 230D74: mov edi, dword ptr [ebx + 0x10] */
    edi = U32((ebx + 0x10u), 0);
    /* 230D77: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 230D79: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 230D7B: je 0x231052 */
    if (CC_E(fl)) goto L_231052;
    /* 230D81: cmp dword ptr [edi], 6 */
    (void)lf_sub(&fl, U32((edi), 0), 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 230D84: je 0x230d97 */
    if (CC_E(fl)) goto L_230D97;
    /* 230D86: mov eax, 0xffffffef */
    eax = 0xFFFFFFEFu;
    /* 230D8B: add esp, 0x34 */
    esp = lf_add(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 230D8E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 230D8F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 230D90: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 230D91: mov esp, ebx */
    esp = ebx;
    /* 230D93: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 230D94: ret 0x10 */
    goto Lret;
L_230D97: ;
    /* 230D97: mov edx, dword ptr [ebx + 8] */
    edx = U32((ebx + 0x8u), 0);
    /* 230D9A: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 230D9C: je 0x231052 */
    if (CC_E(fl)) goto L_231052;
    /* 230DA2: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* 230DA5: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 230DA7: je 0x231052 */
    if (CC_E(fl)) goto L_231052;
    /* 230DAD: mov ebp, dword ptr [edi + 4] */
    ebp = U32((edi + 0x4u), 0);
    /* 230DB0: cmp ebp, 3 */
    (void)lf_sub(&fl, ebp, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 230DB3: jg 0x230eb3 */
    if (CC_G(fl)) goto L_230EB3;
    /* 230DB9: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 230DBC: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 230DBE: mov esi, dword ptr [ebx + 0xc] */
    esi = U32((ebx + 0xCu), 0);
    /* 230DC1: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 230DC3: mov esi, 1 */
    esi = 0x1u;
    /* 230DC8: mov ecx, ebp */
    ecx = ebp;
    /* 230DCA: shl esi, cl */
    esi = lf_shl(&fl, esi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 230DCC: cmp esi, 1 */
    (void)lf_sub(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 230DCF: jle 0x230e73 */
    if (CC_LE(fl)) goto L_230E73;
    /* 230DD5: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 230DD8: mov edx, dword ptr [eax + esi*4] */
    edx = U32((eax + esi * 4), 0);
    /* 230DDB: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 230DDE: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 230DE1: mov eax, 2 */
    eax = 0x2u;
    /* 230DE6: lea edx, [esi - 2] */
    edx = (esi + 0xFFFFFFFEu);
    /* 230DE9: cmp edx, 2 */
    (void)lf_sub(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 230DEC: jl 0x230e73 */
    if (CC_L(fl)) goto L_230E73;
    /* 230DF2: lea ecx, [esi - 4] */
    ecx = (esi + 0xFFFFFFFCu);
    /* 230DF5: cmp ecx, 0xa */
    (void)lf_sub(&fl, ecx, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 230DF8: jl 0x230e55 */
    if (CC_L(fl)) goto L_230E55;
    /* 230DFA: add esi, -0xc */
    esi = lf_add(&fl, esi, 0xFFFFFFF4u, 0xFFFFFFFFu, 0x80000000u);
    /* 230DFD: mov ecx, dword ptr [ebx + 0xc] */
    ecx = U32((ebx + 0xCu), 0);
    /* 230E00: mov dword ptr [esp + 0x24], ebp */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ebp);
    /* 230E04: mov ebp, dword ptr [ebx + 8] */
    ebp = U32((ebx + 0x8u), 0);
    /* 230E07: nop  */
L_230E08: ;
    /* 230E08: mov edi, dword ptr [ebp + eax*4] */
    edi = U32((ebp + eax * 4), 0);
    /* 230E0C: mov dword ptr [ecx + eax*4], edi */
    U32((ecx + eax * 4), 0) = (uint32_t)(edi);
    /* 230E0F: mov edi, dword ptr [ebp + eax*4 + 4] */
    edi = U32((ebp + eax * 4 + 0x4u), 0);
    /* 230E13: mov dword ptr [ecx + eax*4 + 4], edi */
    U32((ecx + eax * 4 + 0x4u), 0) = (uint32_t)(edi);
    /* 230E17: mov edi, dword ptr [ebp + eax*4 + 8] */
    edi = U32((ebp + eax * 4 + 0x8u), 0);
    /* 230E1B: mov dword ptr [ecx + eax*4 + 8], edi */
    U32((ecx + eax * 4 + 0x8u), 0) = (uint32_t)(edi);
    /* 230E1F: mov edi, dword ptr [ebp + eax*4 + 0xc] */
    edi = U32((ebp + eax * 4 + 0xCu), 0);
    /* 230E23: mov dword ptr [ecx + eax*4 + 0xc], edi */
    U32((ecx + eax * 4 + 0xCu), 0) = (uint32_t)(edi);
    /* 230E27: mov edi, dword ptr [ebp + eax*4 + 0x10] */
    edi = U32((ebp + eax * 4 + 0x10u), 0);
    /* 230E2B: mov dword ptr [ecx + eax*4 + 0x10], edi */
    U32((ecx + eax * 4 + 0x10u), 0) = (uint32_t)(edi);
    /* 230E2F: mov edi, dword ptr [ebp + eax*4 + 0x14] */
    edi = U32((ebp + eax * 4 + 0x14u), 0);
    /* 230E33: mov dword ptr [ecx + eax*4 + 0x14], edi */
    U32((ecx + eax * 4 + 0x14u), 0) = (uint32_t)(edi);
    /* 230E37: mov edi, dword ptr [ebp + eax*4 + 0x18] */
    edi = U32((ebp + eax * 4 + 0x18u), 0);
    /* 230E3B: mov dword ptr [ecx + eax*4 + 0x18], edi */
    U32((ecx + eax * 4 + 0x18u), 0) = (uint32_t)(edi);
    /* 230E3F: mov edi, dword ptr [ebp + eax*4 + 0x1c] */
    edi = U32((ebp + eax * 4 + 0x1Cu), 0);
    /* 230E43: mov dword ptr [ecx + eax*4 + 0x1c], edi */
    U32((ecx + eax * 4 + 0x1Cu), 0) = (uint32_t)(edi);
    /* 230E47: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 230E4A: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 230E4C: jle 0x230e08 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_230E08; }
    /* 230E4E: mov ebp, dword ptr [esp + 0x24] */
    ebp = P_U32((esp + 0x24u), 0);
    /* 230E52: mov edi, dword ptr [ebx + 0x10] */
    edi = U32((ebx + 0x10u), 0);
L_230E55: ;
    /* 230E55: mov esi, dword ptr [ebx + 0xc] */
    esi = U32((ebx + 0xCu), 0);
    /* 230E58: mov edi, dword ptr [ebx + 8] */
    edi = U32((ebx + 0x8u), 0);
L_230E5B: ;
    /* 230E5B: mov ecx, dword ptr [edi + eax*4] */
    ecx = U32((edi + eax * 4), 0);
    /* 230E5E: mov dword ptr [esi + eax*4], ecx */
    U32((esi + eax * 4), 0) = (uint32_t)(ecx);
    /* 230E61: mov ecx, dword ptr [edi + eax*4 + 4] */
    ecx = U32((edi + eax * 4 + 0x4u), 0);
    /* 230E65: mov dword ptr [esi + eax*4 + 4], ecx */
    U32((esi + eax * 4 + 0x4u), 0) = (uint32_t)(ecx);
    /* 230E69: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 230E6C: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 230E6E: jle 0x230e5b */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_230E5B; }
    /* 230E70: mov edi, dword ptr [ebx + 0x10] */
    edi = U32((ebx + 0x10u), 0);
L_230E73: ;
    /* 230E73: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 230E76: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 230E78: je 0x230e94 */
    if (CC_E(fl)) goto L_230E94;
    /* 230E7A: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 230E7D: mov edx, dword ptr [edi + 0x10] */
    edx = U32((edi + 0x10u), 0);
    /* 230E80: mov dword ptr [esp], eax */
    U32((esp), 0) = (uint32_t)(eax);
    /* 230E83: mov dword ptr [esp + 4], eax */
    P_U32((esp + 0x4u), 0) = (uint32_t)(eax);
    /* 230E87: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 230E8B: call dword ptr [ebp*4 + 0x3c6368] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32((ebp * 4 + 0x3C6368u), 0))();
    /* 230E92: jmp 0x230ea5 */
    goto L_230EA5;
L_230E94: ;
    /* 230E94: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 230E97: mov dword ptr [esp], eax */
    U32((esp), 0) = (uint32_t)(eax);
    /* 230E9A: mov dword ptr [esp + 4], eax */
    P_U32((esp + 0x4u), 0) = (uint32_t)(eax);
    /* 230E9E: call dword ptr [ebp*4 + 0x3c6378] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32((ebp * 4 + 0x3C6378u), 0))();
L_230EA5: ;
    /* 230EA5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 230EA7: add esp, 0x34 */
    esp = lf_add(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 230EAA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 230EAB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 230EAC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 230EAD: mov esp, ebx */
    esp = ebx;
    /* 230EAF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 230EB0: ret 0x10 */
    goto Lret;
L_230EB3: ;
    /* 230EB3: mov edx, dword ptr [edi + 0x18] */
    edx = U32((edi + 0x18u), 0);
    /* 230EB6: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 230EB8: jle 0x230ed4 */
    if (CC_LE(fl)) goto L_230ED4;
    /* 230EBA: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 230EBD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 230EBF: je 0x231031 */
    if (CC_E(fl)) goto L_231031;
    /* 230EC5: mov edx, dword ptr [ebx + 0x14] */
    edx = U32((ebx + 0x14u), 0);
    /* 230EC8: mov esi, edx */
    esi = edx;
    /* 230ECA: and esi, 0xf */
    esi = lf_logic(&fl, esi & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 230ECD: neg esi */
    esi = lf_neg(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 230ECF: and esi, 0xf */
    esi = lf_logic(&fl, esi & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 230ED2: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
L_230ED4: ;
    /* 230ED4: lea ecx, [ebp - 1] */
    ecx = (ebp + 0xFFFFFFFFu);
    /* 230ED7: mov edx, 1 */
    edx = 0x1u;
    /* 230EDC: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 230EE0: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 230EE3: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 230EE5: movss xmm5, dword ptr [eax] */
    xm5.u[0] = U32((eax), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 230EE9: mov eax, 1 */
    eax = 0x1u;
    /* 230EEE: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 230EF2: mov ecx, ebp */
    ecx = ebp;
    /* 230EF4: mov ebp, eax */
    ebp = eax;
    /* 230EF6: shl ebp, cl */
    ebp = lf_shl(&fl, ebp, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 230EF8: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 230EFB: movss xmm3, dword ptr [ecx + ebp*4] */
    xm3.u[0] = U32((ecx + ebp * 4), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 230F00: movss xmm4, xmm5 */
    xm4.u[0] = xm5.u[0];
    /* 230F04: addss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] + xm3.f[0];
    /* 230F08: subss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] - xm3.f[0];
    /* 230F0C: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 230F0F: movss dword ptr [eax], xmm4 */
    U32((eax), 0) = xm4.u[0];
    /* 230F13: movss dword ptr [eax + 4], xmm5 */
    U32((eax + 0x4u), 0) = xm5.u[0];
    /* 230F18: mov dword ptr [esp], ecx */
    U32((esp), 0) = (uint32_t)(ecx);
    /* 230F1B: mov dword ptr [esp + 4], eax */
    P_U32((esp + 0x4u), 0) = (uint32_t)(eax);
    /* 230F1F: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 230F23: mov dword ptr [esp + 0xc], 0xffffffff */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 230F2B: mov edx, dword ptr [edi + 0x30] */
    edx = U32((edi + 0x30u), 0);
    /* 230F2E: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 230F32: call 0x23df90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0023DF90)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 230F37: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 230F3B: cmp edx, 9 */
    (void)lf_sub(&fl, edx, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 230F3E: jg 0x230f8f */
    if (CC_G(fl)) goto L_230F8F;
    /* 230F40: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* 230F43: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 230F47: mov dword ptr [esp], edx */
    U32((esp), 0) = (uint32_t)(edx);
    /* 230F4A: mov dword ptr [esp + 4], edx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(edx);
    /* 230F4E: mov dword ptr [esp + 8], ecx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ecx);
    /* 230F52: mov edx, dword ptr [edi + 0x20] */
    edx = U32((edi + 0x20u), 0);
    /* 230F55: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 230F59: mov edx, dword ptr [edi + 0x1c] */
    edx = U32((edi + 0x1Cu), 0);
    /* 230F5C: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 230F60: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 230F64: call 0x239630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00239630)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 230F69: mov edx, dword ptr [edi + 0xc] */
    edx = U32((edi + 0xCu), 0);
    /* 230F6C: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 230F6E: je 0x231012 */
    if (CC_E(fl)) goto L_231012;
    /* 230F74: mov edx, dword ptr [edi + 0x10] */
    edx = U32((edi + 0x10u), 0);
    /* 230F77: mov ecx, dword ptr [ebx + 0xc] */
    ecx = U32((ebx + 0xCu), 0);
    /* 230F7A: mov dword ptr [esp], edx */
    U32((esp), 0) = (uint32_t)(edx);
    /* 230F7D: mov dword ptr [esp + 4], ecx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(ecx);
    /* 230F81: mov dword ptr [esp + 8], ebp */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ebp);
    /* 230F85: call 0x23da70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0023DA70)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 230F8A: jmp 0x231012 */
    goto L_231012;
L_230F8F: ;
    /* 230F8F: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* 230F92: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 230F96: mov dword ptr [esp], edx */
    U32((esp), 0) = (uint32_t)(edx);
    /* 230F99: mov edx, dword ptr [edi + 0x1c] */
    edx = U32((edi + 0x1Cu), 0);
    /* 230F9C: mov dword ptr [esp + 4], ecx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(ecx);
    /* 230FA0: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 230FA4: call 0x2372d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002372D0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 230FA9: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 230FAD: cmp edx, 0xa */
    (void)lf_sub(&fl, edx, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 230FB0: jg 0x230ff7 */
    if (CC_G(fl)) goto L_230FF7;
    /* 230FB2: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* 230FB5: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 230FB9: mov dword ptr [esp], edx */
    U32((esp), 0) = (uint32_t)(edx);
    /* 230FBC: mov edx, dword ptr [edi + 0x20] */
    edx = U32((edi + 0x20u), 0);
    /* 230FBF: mov dword ptr [esp + 4], ecx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(ecx);
    /* 230FC3: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 230FC7: mov dword ptr [esp + 0xc], esi */
    P_U32((esp + 0xCu), 0) = (uint32_t)(esi);
    /* 230FCB: mov dword ptr [esp + 0x10], 1 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x1u);
    /* 230FD3: call 0x23a1a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0023A1A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 230FD8: mov edx, dword ptr [edi + 0xc] */
    edx = U32((edi + 0xCu), 0);
    /* 230FDB: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 230FDD: je 0x231012 */
    if (CC_E(fl)) goto L_231012;
    /* 230FDF: mov edx, dword ptr [edi + 0x10] */
    edx = U32((edi + 0x10u), 0);
    /* 230FE2: mov ecx, dword ptr [ebx + 0xc] */
    ecx = U32((ebx + 0xCu), 0);
    /* 230FE5: mov dword ptr [esp], edx */
    U32((esp), 0) = (uint32_t)(edx);
    /* 230FE8: mov dword ptr [esp + 4], ecx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(ecx);
    /* 230FEC: mov dword ptr [esp + 8], ebp */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ebp);
    /* 230FF0: call 0x23da70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0023DA70)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 230FF5: jmp 0x231012 */
    goto L_231012;
L_230FF7: ;
    /* 230FF7: mov dword ptr [esp], edi */
    U32((esp), 0) = (uint32_t)(edi);
    /* 230FFA: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* 230FFD: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 231001: mov dword ptr [esp + 4], edx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(edx);
    /* 231005: mov dword ptr [esp + 8], ecx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ecx);
    /* 231009: mov dword ptr [esp + 0xc], esi */
    P_U32((esp + 0xCu), 0) = (uint32_t)(esi);
    /* 23100D: call 0x2364d4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002364D4)();
L_231012: ;
    /* 231012: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 231014: je 0x231023 */
    if (CC_E(fl)) goto L_231023;
    /* 231016: mov edx, dword ptr [ebx + 0x14] */
    edx = U32((ebx + 0x14u), 0);
    /* 231019: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 23101B: jne 0x231023 */
    if (CC_NE(fl)) goto L_231023;
    /* 23101D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23101E: call 0x236aa4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00236AA4)(P_U32(esp, 0));
    esp += 4;
L_231023: ;
    /* 231023: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 231025: add esp, 0x34 */
    esp = lf_add(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 231028: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 231029: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 23102A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 23102B: mov esp, ebx */
    esp = ebx;
    /* 23102D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 23102E: ret 0x10 */
    goto Lret;
L_231031: ;
    /* 231031: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 231032: call 0x236a24 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00236A24)(P_U32(esp, 0));
    esp += 4;
    /* 231037: mov esi, eax */
    esi = eax;
    /* 231039: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 23103B: jne 0x230ed4 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_230ED4; }
    /* 231041: mov eax, 0xfffffff7 */
    eax = 0xFFFFFFF7u;
    /* 231046: add esp, 0x34 */
    esp = lf_add(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 231049: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 23104A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 23104B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 23104C: mov esp, ebx */
    esp = ebx;
    /* 23104E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 23104F: ret 0x10 */
    goto Lret;
L_231052: ;
    /* 231052: mov eax, 0xfffffff8 */
    eax = 0xFFFFFFF8u;
    /* 231057: add esp, 0x34 */
    esp = lf_add(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 23105A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 23105B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 23105C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 23105D: mov esp, ebx */
    esp = ebx;
    /* 23105F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 231060: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
