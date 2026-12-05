/* 0x00321233 — elevado automáticamente de 260 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001D25F8(void);
extern void fn_0031B878(void);
extern void fn_0031B88D(void);
extern void fn_003260DB(void);
extern void fn_0032CFC0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00321233(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7681);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 176 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_321233: ;
    /* 321233: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321234: mov ebp, esp */
    ebp = esp;
    /* 321236: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 321239: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32123A: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 32123D: mov eax, dword ptr [ebx + 0x18] */
    eax = U32((ebx + 0x18u), 0);
    /* 321240: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321241: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 321243: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 321245: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 321248: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* 32124B: mov dword ptr [ebp - 0xc], esi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(esi);
    /* 32124E: mov dword ptr [ebp - 0x10], esi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(esi);
    /* 321251: je 0x32132e */
    if (CC_E(fl)) goto L_32132E;
    /* 321257: push dword ptr [eax] */
    { uint32_t lf_v = U32((eax), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321259: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32125E: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 321260: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 321263: je 0x32132e */
    if (CC_E(fl)) goto L_32132E;
    /* 321269: cmp eax, 0x1500f0 */
    (void)lf_sub(&fl, eax, 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32126E: jne 0x3212af */
    if (CC_NE(fl)) goto L_3212AF;
    /* 321270: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 321273: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321274: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 321277: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321278: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 32127B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32127C: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 32127F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321280: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321281: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 321284: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321285: mov eax, dword ptr [ebx + 0x18] */
    eax = U32((ebx + 0x18u), 0);
    /* 321288: push dword ptr [eax] */
    { uint32_t lf_v = U32((eax), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32128A: call 0x3260db */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_003260DB)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 32128F: cmp dword ptr [ebp - 0xc], esi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 321292: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 321295: je 0x3212a0 */
    if (CC_E(fl)) goto L_3212A0;
    /* 321297: cmp dword ptr [ebp - 0x10], 0xc8 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0xC8u, 0xFFFFFFFFu, 0x80000000u);
    /* 32129E: je 0x3212af */
    if (CC_E(fl)) goto L_3212AF;
L_3212A0: ;
    /* 3212A0: call 0x1d25f8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D25F8)();
    /* 3212A5: mov dword ptr [ebx + 0x34], eax */
    U32((ebx + 0x34u), 0) = (uint32_t)(eax);
    /* 3212A8: mov dword ptr [ebp - 4], 0x80150007 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x80150007u);
L_3212AF: ;
    /* 3212AF: cmp dword ptr [ebp - 4], esi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3212B2: jl 0x3212f5 */
    if (CC_L(fl)) goto L_3212F5;
    /* 3212B4: mov eax, dword ptr [ebx + 0x38] */
    eax = U32((ebx + 0x38u), 0);
    /* 3212B7: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3212B9: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 3212BC: je 0x3212f5 */
    if (CC_E(fl)) goto L_3212F5;
    /* 3212BE: mov ecx, dword ptr [edx + 0x28] */
    ecx = U32((edx + 0x28u), 0);
    /* 3212C1: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* 3212C4: mov ecx, dword ptr [edx + 0x2c] */
    ecx = U32((edx + 0x2Cu), 0);
    /* 3212C7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3212C8: mov dword ptr [eax + 0x10], ecx */
    U32((eax + 0x10u), 0) = (uint32_t)(ecx);
    /* 3212CB: mov ecx, dword ptr [edx + 0x30] */
    ecx = U32((edx + 0x30u), 0);
    /* 3212CE: mov dword ptr [eax + 0x14], ecx */
    U32((eax + 0x14u), 0) = (uint32_t)(ecx);
    /* 3212D1: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 3212D3: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 3212D4: lea esi, [edx + 0x34] */
    esi = (edx + 0x34u);
    /* 3212D7: lea edi, [eax + 0x18] */
    edi = (eax + 0x18u);
    /* 3212DA: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 3212DC: mov ecx, dword ptr [edx + 0x58] */
    ecx = U32((edx + 0x58u), 0);
    /* 3212DF: mov dword ptr [eax + 0x3c], ecx */
    U32((eax + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 3212E2: mov ecx, dword ptr [edx + 0x5c] */
    ecx = U32((edx + 0x5Cu), 0);
    /* 3212E5: mov dword ptr [eax + 0x40], ecx */
    U32((eax + 0x40u), 0) = (uint32_t)(ecx);
    /* 3212E8: lea esi, [edx + 0x60] */
    esi = (edx + 0x60u);
    /* 3212EB: lea edi, [eax + 0x44] */
    edi = (eax + 0x44u);
    /* 3212EE: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 3212EF: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 3212F0: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 3212F1: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 3212F2: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3212F4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_3212F5: ;
    /* 3212F5: mov eax, dword ptr [ebx + 0x18] */
    eax = U32((ebx + 0x18u), 0);
    /* 3212F8: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3212FA: je 0x32132e */
    if (CC_E(fl)) goto L_32132E;
    /* 3212FC: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 3212FF: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 321301: je 0x32130e */
    if (CC_E(fl)) goto L_32130E;
    /* 321303: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 321306: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 321308: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321309: call 0x32cfc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFC0)(P_U32(esp, 0), P_U32(esp, 4));
L_32130E: ;
    /* 32130E: mov eax, dword ptr [ebx + 0x18] */
    eax = U32((ebx + 0x18u), 0);
    /* 321311: push dword ptr [eax] */
    { uint32_t lf_v = U32((eax), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321313: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 321316: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32131B: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 32131E: push 0x8021 */
    esp -= 4;
    P_U32(esp, 0) = 0x8021u;
    /* 321323: push dword ptr [ebx + 0x18] */
    { uint32_t lf_v = U32((ebx + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321326: call 0x32cfc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFC0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 32132B: mov dword ptr [ebx + 0x18], esi */
    U32((ebx + 0x18u), 0) = (uint32_t)(esi);
L_32132E: ;
    /* 32132E: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 321331: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 321332: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 321333: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 321334: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
