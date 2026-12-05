/* 0x001669E0 — elevado automáticamente de 228 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000173D0(void);
extern void fn_00166AD0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001669E0(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(3409);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(3920), esp;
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
    esp = lf_base + 3920 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_1669E0: ;
    /* 1669E0: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1669E3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1669E4: mov edi, eax */
    edi = eax;
    /* 1669E6: mov cl, byte ptr [edi + 0x30] */
    SET_LO8(ecx, U8((edi + 0x30u), 0));
    /* 1669E9: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1669EB: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 1669EE: mov eax, dword ptr [eax + 0x1038] */
    eax = U32((eax + 0x1038u), 0);
    /* 1669F4: jne 0x166a67 */
    if (CC_NE(fl)) goto L_166A67;
    /* 1669F6: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1669F9: jg 0x166a67 */
    if (CC_G(fl)) goto L_166A67;
    /* 1669FB: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1669FE: jge 0x166a1b */
    if (CC_GE(fl)) goto L_166A1B;
    /* 166A00: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 166A05: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 166A0A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 166A0C: jne 0x166a41 */
    if (CC_NE(fl)) goto L_166A41;
    /* 166A0E: mov ecx, dword ptr [edi + 8] */
    ecx = U32((edi + 0x8u), 0);
    /* 166A11: mov al, byte ptr [ecx + 0x1048] */
    SET_LO8(eax, U8((ecx + 0x1048u), 0));
    /* 166A17: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 166A19: je 0x166a41 */
    if (CC_E(fl)) goto L_166A41;
L_166A1B: ;
    /* 166A1B: movss xmm0, dword ptr [0x3a3110] */
    xm0.u[0] = U32(0x003A3110u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 166A23: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 166A29: movss xmm0, dword ptr [0x3b1a70] */
    xm0.u[0] = U32(0x003B1A70u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 166A31: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 166A37: movss xmm0, dword ptr [0x3b1ba8] */
    xm0.u[0] = U32(0x003B1BA8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 166A3F: jmp 0x166a8b */
    goto L_166A8B;
L_166A41: ;
    /* 166A41: movss xmm0, dword ptr [0x3b1c30] */
    xm0.u[0] = U32(0x003B1C30u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 166A49: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 166A4F: movss xmm0, dword ptr [0x3b1be4] */
    xm0.u[0] = U32(0x003B1BE4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 166A57: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 166A5D: movss xmm0, dword ptr [0x3b1ba8] */
    xm0.u[0] = U32(0x003B1BA8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 166A65: jmp 0x166a8b */
    goto L_166A8B;
L_166A67: ;
    /* 166A67: movss xmm0, dword ptr [0x3b1e74] */
    xm0.u[0] = U32(0x003B1E74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 166A6F: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 166A75: movss xmm0, dword ptr [0x3b1b50] */
    xm0.u[0] = U32(0x003B1B50u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 166A7D: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 166A83: movss xmm0, dword ptr [0x3b1b30] */
    xm0.u[0] = U32(0x003B1B30u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_166A8B: ;
    /* 166A8B: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 166A8F: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 166A93: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166A94: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 166A98: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166A99: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 166A9D: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 166AA3: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 166AA7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166AA8: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 166AAC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166AAD: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 166AB1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166AB2: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 166AB6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166AB7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166AB8: call 0x166ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_00166AD0)(eax, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 166ABD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 166ABE: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 166AC1: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
