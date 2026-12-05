/* 0x00301E6C — elevado automáticamente de 190 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1CEB(void);
extern void fn_001D1D58(void);
extern void fn_0030130B(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00301E6C(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7458);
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
    esp = lf_base + 176 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_301E6C: ;
    /* 301E6C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301E6D: mov ebp, esp */
    ebp = esp;
    /* 301E6F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301E70: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301E71: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301E72: mov esi, ecx */
    esi = ecx;
    /* 301E74: mov eax, dword ptr [esi + 0x48] */
    eax = U32((esi + 0x48u), 0);
    /* 301E77: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 301E79: je 0x301e8e */
    if (CC_E(fl)) goto L_301E8E;
    /* 301E7B: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301E7E: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301E81: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301E84: push dword ptr [esi + 0x4c] */
    { uint32_t lf_v = U32((esi + 0x4Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301E87: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, eax)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 301E89: jmp 0x301f25 */
    goto L_301F25;
L_301E8E: ;
    /* 301E8E: lea eax, [esi + 0x7c] */
    eax = (esi + 0x7Cu);
    /* 301E91: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301E92: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 301E95: call dword ptr [0x36bc20] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC20u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 301E9B: mov ecx, dword ptr [esi + 0xa4] */
    ecx = U32((esi + 0xA4u), 0);
    /* 301EA1: cmp dword ptr [ebp + 0xc], ecx */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 301EA4: jbe 0x301eaa */
    if (CC_BE(fl)) goto L_301EAA;
    /* 301EA6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 301EA8: jmp 0x301f25 */
    goto L_301F25;
L_301EAA: ;
    /* 301EAA: mov eax, dword ptr [esi + 0x40] */
    eax = U32((esi + 0x40u), 0);
    /* 301EAD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301EAE: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 301EB1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301EB2: lea edx, [eax + ecx] */
    edx = (eax + ecx);
    /* 301EB5: mov edi, edx */
    edi = edx;
    /* 301EB7: sub edi, ebx */
    edi = lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 301EB9: cmp dword ptr [ebp + 0xc], edi */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 301EBC: ja 0x301f03 */
    if (CC_A(fl)) goto L_301F03;
    /* 301EBE: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 301EC0: jb 0x301ec6 */
    if (CC_B(fl)) goto L_301EC6;
    /* 301EC2: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 301EC4: jbe 0x301f07 */
    if (CC_BE(fl)) goto L_301F07;
L_301EC6: ;
    /* 301EC6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 301EC8: lea edi, [esi + 0xc4] */
    edi = (esi + 0xC4u);
    /* 301ECE: push dword ptr [edi] */
    { uint32_t lf_v = U32((edi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301ED0: mov dword ptr [esi + 0x44], ebx */
    U32((esi + 0x44u), 0) = (uint32_t)(ebx);
    /* 301ED3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301ED4: push dword ptr [esi + 0x38] */
    { uint32_t lf_v = U32((esi + 0x38u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301ED7: mov ecx, esi */
    ecx = esi;
    /* 301ED9: call 0x30130b */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0030130B)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44)); esp += 16;
    /* 301EDE: cmp dword ptr [edi], 0 */
    (void)lf_sub(&fl, U32((edi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 301EE1: je 0x301f07 */
    if (CC_E(fl)) goto L_301F07;
    /* 301EE3: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 301EE5: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 301EE8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301EE9: lea eax, [esi + 0x64] */
    eax = (esi + 0x64u);
    /* 301EEC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301EED: push dword ptr [esi + 0x60] */
    { uint32_t lf_v = U32((esi + 0x60u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301EF0: call 0x1d1d58 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D1D58)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 301EF5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 301EF7: jne 0x301f07 */
    if (CC_NE(fl)) goto L_301F07;
    /* 301EF9: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 301EFE: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
L_301F03: ;
    /* 301F03: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 301F05: jmp 0x301f23 */
    goto L_301F23;
L_301F07: ;
    /* 301F07: mov eax, dword ptr [esi + 0x38] */
    eax = U32((esi + 0x38u), 0);
    /* 301F0A: sub eax, dword ptr [esi + 0x40] */
    eax = lf_sub(&fl, eax, U32((esi + 0x40u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 301F0D: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 301F10: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301F13: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 301F15: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 301F17: mov dword ptr [esi + 0x44], ebx */
    U32((esi + 0x44u), 0) = (uint32_t)(ebx);
    /* 301F1A: call dword ptr [0x36bc1c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC1Cu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 301F20: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
L_301F23: ;
    /* 301F23: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 301F24: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_301F25: ;
    /* 301F25: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 301F26: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 301F27: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
