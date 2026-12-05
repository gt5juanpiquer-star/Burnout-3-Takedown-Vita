/* 0x00225F30 — elevado automáticamente de 77 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0031AE20(void);
extern void fn_0031AF25(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00225F30(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6016);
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
L_225F30: ;
    /* 225F30: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 225F31: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 225F35: lea eax, [esp] */
    eax = (esp);
    /* 225F38: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 225F39: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 225F3B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 225F3C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 225F3E: call 0x31af25 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_0031AF25)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 225F43: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 225F45: jne 0x225f6b */
    if (CC_NE(fl)) goto L_225F6B;
    /* 225F47: mov edx, dword ptr [esp] */
    edx = U32((esp), 0);
    /* 225F4A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 225F4B: call 0x31ae20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0031AE20)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 24;
    /* 225F50: cmp eax, 0x1500f0 */
    (void)lf_sub(&fl, eax, 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 225F55: je 0x225f6b */
    if (CC_E(fl)) goto L_225F6B;
L_225F57: ;
    /* 225F57: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 225F59: jl 0x225f6b */
    if (CC_L(fl)) goto L_225F6B;
    /* 225F5B: mov eax, dword ptr [esp] */
    eax = U32((esp), 0);
    /* 225F5E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 225F5F: call 0x31ae20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0031AE20)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 24;
    /* 225F64: cmp eax, 0x1500f0 */
    (void)lf_sub(&fl, eax, 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 225F69: jne 0x225f57 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_225F57; }
L_225F6B: ;
    /* 225F6B: cmp eax, 0x80152007 */
    (void)lf_sub(&fl, eax, 0x80152007u, 0xFFFFFFFFu, 0x80000000u);
    /* 225F70: je 0x225f79 */
    if (CC_E(fl)) goto L_225F79;
    /* 225F72: cmp eax, 0x1500f0 */
    (void)lf_sub(&fl, eax, 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 225F77: jne 0x225f7b */
    if (CC_NE(fl)) goto L_225F7B;
L_225F79: ;
    /* 225F79: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_225F7B: ;
    /* 225F7B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 225F7C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
