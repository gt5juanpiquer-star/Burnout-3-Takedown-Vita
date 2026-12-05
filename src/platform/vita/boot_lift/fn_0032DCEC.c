/* 0x0032DCEC — elevado automáticamente de 65 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00336FCD(void);
extern void fn_003376CA(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0032DCEC(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7895);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_32DCEC: ;
    /* 32DCEC: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 32DCF0: mov eax, dword ptr [ecx + 0x38] */
    eax = U32((ecx + 0x38u), 0);
    /* 32DCF3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DCF4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DCF5: push 0x3c */
    esp -= 4;
    P_U32(esp, 0) = 0x3Cu;
    /* 32DCF7: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 32DCF9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32DCFA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DCFB: add eax, 0xa0 */
    eax = lf_add(&fl, eax, 0xA0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32DD00: cmp dword ptr [esp + 0x14], esi */
    (void)lf_sub(&fl, P_U32((esp + 0x14u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 32DD04: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DD05: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DD06: je 0x32dd15 */
    if (CC_E(fl)) goto L_32DD15;
    /* 32DD08: push dword ptr [esp + 0x1c] */
    { uint32_t lf_v = P_U32((esp + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DD0C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DD0D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DD0E: call 0x3376ca */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_003376CA)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 32DD13: jmp 0x32dd20 */
    goto L_32DD20;
L_32DD15: ;
    /* 32DD15: push dword ptr [esp + 0x20] */
    { uint32_t lf_v = P_U32((esp + 0x20u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DD19: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DD1A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DD1B: call 0x336fcd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00336FCD)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_32DD20: ;
    /* 32DD20: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 32DD22: jne 0x32dd26 */
    if (CC_NE(fl)) goto L_32DD26;
    /* 32DD24: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_32DD26: ;
    /* 32DD26: mov eax, edi */
    eax = edi;
    /* 32DD28: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32DD29: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32DD2A: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
