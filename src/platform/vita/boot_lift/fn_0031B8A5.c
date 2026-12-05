/* 0x0031B8A5 — elevado automáticamente de 2204 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0031B878(void);
extern void fn_0031B88D(void);
extern void fn_0032A69F(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0031B8A5(uint32_t ecx, uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7618);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(3136), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 3136 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_31B8A5: ;
    /* 31B8A5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B8A6: mov esi, ecx */
    esi = ecx;
    /* 31B8A8: cmp dword ptr [esi + 0x72c], 1 */
    (void)lf_sub(&fl, U32((esi + 0x72Cu), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 31B8AF: jne 0x31b8d6 */
    if (CC_NE(fl)) goto L_31B8D6;
L_31B8B1: ;
    /* 31B8B1: push dword ptr [esi + 0x728] */
    { uint32_t lf_v = U32((esi + 0x728u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B8B7: mov ecx, esi */
    ecx = esi;
    /* 31B8B9: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31B8BE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31B8C0: je 0x31b8b1 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_31B8B1; }
    /* 31B8C2: jge 0x31b8cc */
    if (CC_GE(fl)) goto L_31B8CC;
    /* 31B8C4: mov ecx, esi */
    ecx = esi;
    /* 31B8C6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 31B8C7: jmp 0x31c104 */
    goto L_31C104;
L_31B8CC: ;
    /* 31B8CC: mov dword ptr [esi + 0x72c], 2 */
    U32((esi + 0x72Cu), 0) = (uint32_t)(0x2u);
L_31B8D6: ;
    /* 31B8D6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 31B8D7: ret  */
    goto Lret;
L_31C104: ;
    /* 31C104: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C105: mov esi, ecx */
    esi = ecx;
    /* 31C107: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C108: lea edi, [esi + 0x728] */
    edi = (esi + 0x728u);
    /* 31C10E: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 31C110: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31C112: je 0x31c11d */
    if (CC_E(fl)) goto L_31C11D;
    /* 31C114: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C115: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31C11A: and dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(lf_logic(&fl, U32((edi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_31C11D: ;
    /* 31C11D: lea edi, [esi + 0x724] */
    edi = (esi + 0x724u);
    /* 31C123: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 31C125: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31C127: je 0x31c134 */
    if (CC_E(fl)) goto L_31C134;
    /* 31C129: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C12A: mov ecx, esi */
    ecx = esi;
    /* 31C12C: call 0x32a69f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0032A69F)(P_U32(esp, 0));
    esp += 4;
    /* 31C131: and dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(lf_logic(&fl, U32((edi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_31C134: ;
    /* 31C134: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 31C135: mov dword ptr [esi + 0x72c], 8 */
    U32((esi + 0x72Cu), 0) = (uint32_t)(0x8u);
    /* 31C13F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 31C140: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
