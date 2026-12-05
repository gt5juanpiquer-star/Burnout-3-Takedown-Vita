/* 0x001422D0 — elevado automáticamente de 83 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00141350(void);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001422D0(uint32_t esi, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3217);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1422D0: ;
    /* 1422D0: mov eax, dword ptr [esi + 0x50] */
    eax = U32((esi + 0x50u), 0);
    /* 1422D3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1422D5: jne 0x142320 */
    if (CC_NE(fl)) goto L_142320;
    /* 1422D7: movss xmm0, dword ptr [0x3b1a48] */
    xm0.u[0] = U32(0x003B1A48u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1422DF: comiss xmm0, dword ptr [esp + 8] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x8u), 0));
    /* 1422E4: jbe 0x1422f9 */
    if (CC_BE(fl)) goto L_1422F9;
    /* 1422E6: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 1422EA: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 1422EE: push 0x3e19999a */
    esp -= 4;
    P_U32(esp, 0) = 0x3E19999Au;
    /* 1422F3: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1422F5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1422F6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1422F7: jmp 0x142307 */
    goto L_142307;
L_1422F9: ;
    /* 1422F9: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 1422FD: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 142301: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 142303: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 142305: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 142306: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_142307: ;
    /* 142307: mov eax, dword ptr [esi + 0x78] */
    eax = U32((esi + 0x78u), 0);
    /* 14230A: push 0xb9a33e76 */
    esp -= 4;
    P_U32(esp, 0) = 0xB9A33E76u;
    /* 14230F: push 0x54300000 */
    esp -= 4;
    P_U32(esp, 0) = 0x54300000u;
    /* 142314: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 142319: mov dword ptr [esi + 0x50], 5 */
    U32((esi + 0x50u), 0) = (uint32_t)(0x5u);
L_142320: ;
    /* 142320: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
