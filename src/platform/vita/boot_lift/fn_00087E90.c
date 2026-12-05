/* 0x00087E90 — elevado automáticamente de 136 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000878F0(void);
extern void fn_00087BF0(void);
extern void fn_000E6B80(void);
extern void fn_000E6F70(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00087E90(uint32_t eax, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2118);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_87E90: ;
    /* 87E90: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87E91: mov cl, byte ptr [0x46410f] */
    SET_LO8(ecx, U8(0x0046410Fu, 0));
    /* 87E97: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 87E99: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87E9A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87E9B: mov edi, eax */
    edi = eax;
    /* 87E9D: mov eax, 0xf91 */
    eax = 0xF91u;
    /* 87EA2: jne 0x87ec8 */
    if (CC_NE(fl)) goto L_87EC8;
    /* 87EA4: mov al, byte ptr [0x46410d] */
    SET_LO8(eax, U8(0x0046410Du, 0));
    /* 87EA9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 87EAB: mov eax, 0x556910 */
    eax = 0x556910u;
    /* 87EB0: je 0x87ebe */
    if (CC_E(fl)) goto L_87EBE;
    /* 87EB2: call 0xe6f70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E6F70)(eax);
    /* 87EB7: mov eax, 0xb1a */
    eax = 0xB1Au;
    /* 87EBC: jmp 0x87ec8 */
    goto L_87EC8;
L_87EBE: ;
    /* 87EBE: call 0xe6b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E6B80)(eax);
    /* 87EC3: mov eax, dword ptr [0x46404c] */
    eax = U32(0x0046404Cu, 0);
L_87EC8: ;
    /* 87EC8: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 87ECC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87ECD: mov al, byte ptr [esp + 0x14] */
    SET_LO8(eax, P_U8((esp + 0x14u), 0));
    /* 87ED1: mov ebx, edi */
    ebx = edi;
    /* 87ED3: call 0x87bf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00087BF0)(eax, ecx, ebx, P_U32(esp, 0));
    esp += 4;
    /* 87ED8: mov al, byte ptr [0x55691a] */
    SET_LO8(eax, U8(0x0055691Au, 0));
    /* 87EDD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 87EDF: jne 0x87ef8 */
    if (CC_NE(fl)) goto L_87EF8;
    /* 87EE1: mov byte ptr [esp + 0x10], 0 */
    P_U8((esp + 0x10u), 0) = (uint8_t)(0x0u);
    /* 87EE6: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 87EEA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87EEB: call 0x878f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000878F0)(edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 87EF0: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 87EF2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 87EF3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 87EF4: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 87EF5: ret 8 */
    goto Lret;
L_87EF8: ;
    /* 87EF8: mov eax, dword ptr [0x556a48] */
    eax = U32(0x00556A48u, 0);
    /* 87EFD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 87EFF: setg al */
    SET_LO8(eax, (CC_G(fl) ? 1u : 0u));
    /* 87F02: mov byte ptr [esp + 0x10], al */
    P_U8((esp + 0x10u), 0) = (uint8_t)(LO8(eax));
    /* 87F06: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 87F0A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87F0B: call 0x878f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000878F0)(edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 87F10: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 87F11: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 87F13: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 87F14: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 87F15: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
