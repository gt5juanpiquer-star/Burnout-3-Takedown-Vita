/* 0x00339714 — elevado automáticamente de 2403 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1D13(void);
extern void fn_00339C7B(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00339714(uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11)
{
    XB_COV(8033);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1296), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 1296 - 52;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
    P_U32(esp, 48) = a_s11;
L_339714: ;
    /* 339714: mov ecx, dword ptr [0x41d04c] */
    ecx = U32(0x0041D04Cu, 0);
    /* 33971A: jmp 0x339f88 */
    goto L_339F88;
L_339F88: ;
    /* 339F88: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 339F8A: je 0x339f96 */
    if (CC_E(fl)) goto L_339F96;
    /* 339F8C: cmp word ptr [ecx + 0xd32], 0 */
    (void)lf_sub(&fl, U16((ecx + 0xD32u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 339F94: ja 0x339f9d */
    if (CC_A(fl)) goto L_339F9D;
L_339F96: ;
    /* 339F96: push 0x276d */
    esp -= 4;
    P_U32(esp, 0) = 0x276Du;
    /* 339F9B: jmp 0x339ff0 */
    goto L_339FF0;
L_339F9D: ;
    /* 339F9D: push dword ptr [esp + 4] */
    { uint32_t lf_v = P_U32((esp + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339FA1: call 0x339c7b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00339C7B)(P_U32(esp, 0));
    esp += 4;
    /* 339FA6: mov edx, eax */
    edx = eax;
    /* 339FA8: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 339FAA: je 0x339ff5 */
    if (CC_E(fl)) goto L_339FF5;
    /* 339FAC: test byte ptr [edx + 0xc], 0x20 */
    (void)lf_logic(&fl, U8((edx + 0xCu), 0) & 0x20u, 0xFFu, 0x80u);
    /* 339FB0: jne 0x339fb9 */
    if (CC_NE(fl)) goto L_339FB9;
    /* 339FB2: mov eax, 0x2726 */
    eax = 0x2726u;
    /* 339FB7: jmp 0x339fe4 */
    goto L_339FE4;
L_339FB9: ;
    /* 339FB9: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 339FBD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339FBE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 339FC0: mov edi, ecx */
    edi = ecx;
    /* 339FC2: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 339FC3: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 339FC4: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 339FC5: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 339FC6: mov word ptr [ecx], 2 */
    U16((ecx), 0) = (uint16_t)(0x2u);
    /* 339FCB: mov ax, word ptr [edx + 0x4a] */
    SET_LO16(eax, U16((edx + 0x4Au), 0));
    /* 339FCF: and dword ptr [ecx + 4], 0 */
    U32((ecx + 0x4u), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + 0x4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 339FD3: mov word ptr [ecx + 2], ax */
    U16((ecx + 0x2u), 0) = (uint16_t)(LO16(eax));
    /* 339FD7: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 339FDB: mov dword ptr [eax], 0x10 */
    U32((eax), 0) = (uint32_t)(0x10u);
    /* 339FE1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 339FE3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_339FE4: ;
    /* 339FE4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 339FE6: mov dword ptr [edx + 8], 0x2b434f53 */
    U32((edx + 0x8u), 0) = (uint32_t)(0x2B434F53u);
    /* 339FED: je 0x339ffa */
    if (CC_E(fl)) goto L_339FFA;
    /* 339FEF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_339FF0: ;
    /* 339FF0: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
L_339FF5: ;
    /* 339FF5: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 339FF8: jmp 0x339ffc */
    goto L_339FFC;
L_339FFA: ;
    /* 339FFA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_339FFC: ;
    /* 339FFC: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
