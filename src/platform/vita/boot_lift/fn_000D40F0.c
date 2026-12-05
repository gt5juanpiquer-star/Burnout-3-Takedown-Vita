/* 0x000D40F0 — elevado automáticamente de 283 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000D40A0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_000D40F0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2713);
    { extern void boot_log(const char *, ...); static unsigned nq; if (nq++ < 6 || (nq % 3000) == 0) boot_log("PGFN fn_000D40F0 #%u 557E24=%X HSM=%X", nq, U32(0x557E24u, 0), U32(0x567534u, 0)); } /* PGFN */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_D40F0: ;
    /* D40F0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D40F1: mov ebp, esp */
    ebp = esp;
    /* D40F3: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* D40F6: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D40F9: mov eax, dword ptr [0x557e24] */
    eax = U32(0x00557E24u, 0);
    /* D40FE: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* D4101: ja 0xd41f6 */
    if (CC_A(fl)) goto L_D41F6;
    /* D4107: jmp dword ptr [eax*4 + 0xd420c] */
    switch (eax) {
    case 0: goto L_D41C1;
    case 1: goto L_D41C1;
    case 2: goto L_D410E;
    case 3: goto L_D410E;
    case 4: goto L_D410E;
    case 5: goto L_D4168;
    default: goto Lret;
    }
L_D410E: ;
    /* D410E: mov al, byte ptr [0x551002] */
    SET_LO8(eax, U8(0x00551002u, 0));
    /* D4113: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D4115: je 0xd41f6 */
    if (CC_E(fl)) goto L_D41F6;
    /* D411B: mov eax, dword ptr [ecx + 0x14] */
    eax = U32((ecx + 0x14u), 0);
    /* D411E: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* D4120: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* D4123: movss xmm0, dword ptr [0x557e20] */
    xm0.u[0] = U32(0x00557E20u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D412B: mulss xmm0, dword ptr [0x3b1b88] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1B88u, 0);
    /* D4133: mov dword ptr [esp], edx */
    U32((esp), 0) = (uint32_t)(edx);
    /* D4136: movss xmm1, dword ptr [esp] */
    xm1.u[0] = U32((esp), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D413B: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* D413E: mov dword ptr [esp + 4], eax */
    P_U32((esp + 0x4u), 0) = (uint32_t)(eax);
    /* D4142: movss dword ptr [esp], xmm1 */
    U32((esp), 0) = xm1.u[0];
    /* D4147: movss xmm1, dword ptr [esp + 4] */
    xm1.u[0] = P_U32((esp + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D414D: mov eax, dword ptr [esp] */
    eax = U32((esp), 0);
    /* D4150: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* D4154: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* D4156: movss dword ptr [esp + 4], xmm1 */
    P_U32((esp + 0x4u), 0) = xm1.u[0];
    /* D415C: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* D4160: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* D4163: jmp 0xd41f6 */
    goto L_D41F6;
L_D4168: ;
    /* D4168: mov al, byte ptr [0x551002] */
    SET_LO8(eax, U8(0x00551002u, 0));
    /* D416D: mov edx, dword ptr [ecx + 0x14] */
    edx = U32((ecx + 0x14u), 0);
    /* D4170: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D4172: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* D4175: je 0xd418f */
    if (CC_E(fl)) goto L_D418F;
    /* D4177: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D417B: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* D4180: movss xmm0, dword ptr [edx + 4] */
    xm0.u[0] = U32((edx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D4185: subss xmm0, dword ptr [0x3b1b88] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1B88u, 0);
    /* D418D: jmp 0xd41af */
    goto L_D41AF;
L_D418F: ;
    /* D418F: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D4194: ucomiss xmm0, dword ptr [edx + 4] */
    lf_comiss(&fl, xm0.f[0], F32((edx + 0x4u), 0));
    /* D4198: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* D4199: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* D419C: jnp 0xd41c1 */
    if (CC_NP(fl)) goto L_D41C1;
    /* D419E: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* D41A1: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D41A5: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* D41AA: movss xmm0, dword ptr [edx + 4] */
    xm0.u[0] = U32((edx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_D41AF: ;
    /* D41AF: mov edx, dword ptr [esp] */
    edx = U32((esp), 0);
    /* D41B2: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* D41B4: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* D41BA: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* D41BE: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
L_D41C1: ;
    /* D41C1: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* D41C4: mov eax, dword ptr [ecx + 0x18] */
    eax = U32((ecx + 0x18u), 0);
    /* D41C7: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* D41CC: movss xmm0, dword ptr [0x557e20] */
    xm0.u[0] = U32(0x00557E20u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D41D4: mov edx, dword ptr [esp] */
    edx = U32((esp), 0);
    /* D41D7: mulss xmm0, dword ptr [0x397d80] */
    xm0.f[0] = xm0.f[0] * F32(0x00397D80u, 0);
    /* D41DF: addss xmm0, dword ptr [0x571694] */
    xm0.f[0] = xm0.f[0] + F32(0x00571694u, 0);
    /* D41E7: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* D41E9: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* D41EF: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* D41F3: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
L_D41F6: ;
    /* D41F6: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* D41F9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D41FB: je 0xd4205 */
    if (CC_E(fl)) goto L_D4205;
    /* D41FD: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* D4200: call 0xd40a0 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u)fn_000D40A0)(eax, ecx);      /* EAXT: fn_000D40A0 no escribe EAX en x86 (17-nov) */
L_D4205: ;
    /* D4205: mov esp, ebp */
    esp = ebp;
    /* D4207: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D4208: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
