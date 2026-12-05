/* 0x001C88D0 — elevado automáticamente de 315 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C6D80(void);
extern void fn_0034E550(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001C88D0(uint32_t eax, uint32_t ecx)
{
    XB_COV(4100);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_1C88D0: ;
    /* 1C88D0: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C88D3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C88D4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C88D5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C88D6: mov esi, eax */
    esi = eax;
    /* 1C88D8: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* 1C88DD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C88DF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C88E0: mov edi, ecx */
    edi = ecx;
    /* 1C88E2: jbe 0x1c88e9 */
    if (CC_BE(fl)) goto L_1C88E9;
    /* 1C88E4: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
L_1C88E9: ;
    /* 1C88E9: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C88F1: movss xmm1, dword ptr [edi] */
    xm1.u[0] = U32((edi), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C88F5: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 1C88F9: cvttss2si eax, xmm1 */
    eax = (uint32_t)x86_cvtt(xm1.f[0]);
    /* 1C88FD: movss xmm1, dword ptr [esi] */
    xm1.u[0] = U32((esi), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C8901: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 1C8905: cvttss2si edx, xmm1 */
    edx = (uint32_t)x86_cvtt(xm1.f[0]);
    /* 1C8909: movss xmm1, dword ptr [edi + 4] */
    xm1.u[0] = U32((edi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C890E: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 1C8912: cvttss2si ecx, xmm1 */
    ecx = (uint32_t)x86_cvtt(xm1.f[0]);
    /* 1C8916: movss xmm1, dword ptr [esi + 4] */
    xm1.u[0] = U32((esi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C891B: mov esi, dword ptr [0x4a1f48] */
    esi = U32(0x004A1F48u, 0);
    /* 1C8921: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 1C8925: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 1C8929: cvttss2si ecx, xmm1 */
    ecx = (uint32_t)x86_cvtt(xm1.f[0]);
    /* 1C892D: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 1C8931: mov ecx, dword ptr [0x4a1f44] */
    ecx = U32(0x004A1F44u, 0);
    /* 1C8937: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8939: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C893B: mov dword ptr [esp + 0x18], 0 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x0u);
    /* 1C8943: jge 0x1c89ee */
    if (CC_GE(fl)) goto L_1C89EE;
    /* 1C8949: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C894B: jle 0x1c89ee */
    if (CC_LE(fl)) goto L_1C89EE;
    /* 1C8951: cmp dword ptr [esp + 0x10], esi */
    (void)lf_sub(&fl, P_U32((esp + 0x10u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8955: jge 0x1c89ee */
    if (CC_GE(fl)) goto L_1C89EE;
    /* 1C895B: mov ebp, dword ptr [esp + 0x14] */
    ebp = P_U32((esp + 0x14u), 0);
    /* 1C895F: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8961: jle 0x1c89ee */
    if (CC_LE(fl)) goto L_1C89EE;
    /* 1C8967: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8969: mov ebx, eax */
    ebx = eax;
    /* 1C896B: cmovl ebx, dword ptr [esp + 0x18] */
    if (CC_L(fl)) { ebx = P_U32((esp + 0x18u), 0); }
    /* 1C8970: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1C8974: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8976: cmovle ecx, edx */
    if (CC_LE(fl)) { ecx = edx; }
    /* 1C8979: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C897B: cmovge edi, eax */
    if (CC_GE(fl)) { edi = eax; }
    /* 1C897E: mov eax, esi */
    eax = esi;
    /* 1C8980: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8982: cmovle esi, ebp */
    if (CC_LE(fl)) { esi = ebp; }
    /* 1C8985: cmp ebx, ecx */
    (void)lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8987: je 0x1c89d1 */
    if (CC_E(fl)) goto L_1C89D1;
    /* 1C8989: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C898B: je 0x1c89d1 */
    if (CC_E(fl)) goto L_1C89D1;
    /* 1C898D: mov eax, dword ptr [0x4a1f3c] */
    eax = U32(0x004A1F3Cu, 0);
    /* 1C8992: lea edx, [eax + ebx] */
    edx = (eax + ebx);
    /* 1C8995: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8997: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 1C899B: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 1C899F: mov eax, dword ptr [0x4a1f40] */
    eax = U32(0x004A1F40u, 0);
    /* 1C89A4: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 1C89A8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C89A9: lea ecx, [eax + edi] */
    ecx = (eax + edi);
    /* 1C89AC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1C89AE: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C89B0: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1C89B2: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 1C89B6: mov dword ptr [esp + 0x34], eax */
    P_U32((esp + 0x34u), 0) = (uint32_t)(eax);
    /* 1C89BA: call 0x34e550 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034E550)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1C89BF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C89C0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C89C1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C89C2: mov dword ptr [0x4a1f20], 1 */
    U32(0x004A1F20u, 0) = (uint32_t)(0x1u);
    /* 1C89CC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C89CD: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C89D0: ret  */
    goto Lret;
L_1C89D1: ;
    /* 1C89D1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1C89D3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1C89D5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1C89D7: mov dword ptr [0x4a1f20], 2 */
    U32(0x004A1F20u, 0) = (uint32_t)(0x2u);
    /* 1C89E1: call 0x34e550 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034E550)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1C89E6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C89E7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C89E8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C89E9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C89EA: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C89ED: ret  */
    goto Lret;
L_1C89EE: ;
    /* 1C89EE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1C89F0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1C89F2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1C89F4: call 0x34e550 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034E550)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1C89F9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C89FA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C89FB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C89FC: mov dword ptr [0x4a1f20], 2 */
    U32(0x004A1F20u, 0) = (uint32_t)(0x2u);
    /* 1C8A06: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C8A07: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8A0A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
