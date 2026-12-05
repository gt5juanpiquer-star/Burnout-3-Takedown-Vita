/* 0x00209EE0 — elevado automáticamente de 138 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D190C(void);
extern void fn_001D19C8(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00209EE0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5450);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_209EE0: ;
    /* 209EE0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 209EE1: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 209EE5: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 209EE8: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 209EEA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 209EEB: call 0x1d19c8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D19C8)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 209EF0: mov ax, word ptr [esi + 8] */
    SET_LO16(eax, U16((esi + 0x8u), 0));
    /* 209EF4: cmp word ptr [esi + 6], ax */
    (void)lf_sub(&fl, U16((esi + 0x6u), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 209EF8: jne 0x209f12 */
    if (CC_NE(fl)) goto L_209F12;
    /* 209EFA: cmp word ptr [esi + 0xa], 0 */
    (void)lf_sub(&fl, U16((esi + 0xAu), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 209EFF: jne 0x209f12 */
    if (CC_NE(fl)) goto L_209F12;
    /* 209F01: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 209F04: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 209F06: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 209F08: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 209F09: call 0x1d190c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D190C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 209F0E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 209F10: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 209F11: ret  */
    goto Lret;
L_209F12: ;
    /* 209F12: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 209F16: movzx eax, ax */
    eax = LO16(eax);
    /* 209F19: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 209F1C: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 209F1E: lea eax, [eax + edx*4] */
    eax = (eax + edx * 4);
    /* 209F21: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 209F24: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 209F27: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 209F29: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 209F2B: mov edx, dword ptr [eax + 0x10] */
    edx = U32((eax + 0x10u), 0);
    /* 209F2E: mov dword ptr [ecx + 0x10], edx */
    U32((ecx + 0x10u), 0) = (uint32_t)(edx);
    /* 209F31: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 209F34: mov dword ptr [ecx + 0xc], edx */
    U32((ecx + 0xCu), 0) = (uint32_t)(edx);
    /* 209F37: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 209F3A: mov dword ptr [ecx + 8], eax */
    U32((ecx + 0x8u), 0) = (uint32_t)(eax);
    /* 209F3D: movzx eax, word ptr [esi + 8] */
    eax = U16((esi + 0x8u), 0);
    /* 209F41: movzx ecx, word ptr [esi + 4] */
    ecx = U16((esi + 0x4u), 0);
    /* 209F45: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 209F46: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 209F48: mov word ptr [esi + 0xa], 0 */
    U16((esi + 0xAu), 0) = (uint16_t)(0x0u);
    /* 209F4E: jne 0x209f52 */
    if (CC_NE(fl)) goto L_209F52;
    /* 209F50: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_209F52: ;
    /* 209F52: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 209F55: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 209F57: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 209F59: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 209F5A: mov word ptr [esi + 8], ax */
    U16((esi + 0x8u), 0) = (uint16_t)(LO16(eax));
    /* 209F5E: call 0x1d190c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D190C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 209F63: mov eax, 1 */
    eax = 0x1u;
    /* 209F68: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 209F69: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
