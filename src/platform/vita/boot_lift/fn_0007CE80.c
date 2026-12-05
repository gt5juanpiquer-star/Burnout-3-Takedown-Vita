/* 0x0007CE80 — elevado automáticamente de 219 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0007C500(void);
extern void fn_000CB810(void);
extern void fn_000CB900(void);
extern void fn_000ED540(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0007CE80(uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(2008);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 40;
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
L_7CE80: ;
    /* 7CE80: mov al, byte ptr [0x554cca] */
    SET_LO8(eax, U8(0x00554CCAu, 0));
    /* 7CE85: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7CE87: je 0x7ce93 */
    if (CC_E(fl)) goto L_7CE93;
    /* 7CE89: mov ecx, 0x554cc0 */
    ecx = 0x554CC0u;
    /* 7CE8E: call 0xed540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000ED540)(ecx);
L_7CE93: ;
    /* 7CE93: mov al, byte ptr [0x5571ca] */
    SET_LO8(eax, U8(0x005571CAu, 0));
    /* 7CE98: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7CE9A: je 0x7cea6 */
    if (CC_E(fl)) goto L_7CEA6;
    /* 7CE9C: mov ecx, 0x5571c0 */
    ecx = 0x5571C0u;
    /* 7CEA1: call 0xcb900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CB900)(ecx);
L_7CEA6: ;
    /* 7CEA6: cmp esi, 7 */
    (void)lf_sub(&fl, esi, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 7CEA9: ja 0x7cf58 */
    if (CC_A(fl)) goto L_7CF58;
    /* 7CEAF: jmp dword ptr [esi*4 + 0x7cf5c] */
    switch (esi) {
    case 0: goto L_7CEB6;
    case 1: goto L_7CEB6;
    case 2: goto L_7CF1E;
    case 3: goto L_7CEC4;
    case 4: goto L_7CECE;
    case 5: goto L_7CEF6;
    case 6: goto L_7CF58;
    case 7: goto L_7CEB6;
    default: goto Lret;
    }
L_7CEB6: ;
    /* 7CEB6: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 7CEBA: mov eax, esi */
    eax = esi;
    /* 7CEBC: call 0x7c500 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0007C500)(eax, ecx);
    /* 7CEC1: ret 4 */
    goto Lret;
L_7CEC4: ;
    /* 7CEC4: mov dword ptr [esp + 4], 0x84 */
    P_U32((esp + 0x4u), 0) = (uint32_t)(0x84u);
    /* 7CECC: jmp 0x7cf26 */
    goto L_7CF26;
L_7CECE: ;
    /* 7CECE: push 0x403a60 */
    esp -= 4;
    P_U32(esp, 0) = 0x403A60u;
    /* 7CED3: push 0x4a3020 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A3020u;
    /* 7CED8: push 0x403a40 */
    esp -= 4;
    P_U32(esp, 0) = 0x403A40u;
    /* 7CEDD: push 0x403a38 */
    esp -= 4;
    P_U32(esp, 0) = 0x403A38u;
    /* 7CEE2: push 0x403a30 */
    esp -= 4;
    P_U32(esp, 0) = 0x403A30u;
    /* 7CEE7: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 7CEEB: mov dword ptr [esp + 0x18], 0x85 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x85u);
    /* 7CEF3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7CEF4: jmp 0x7cf44 */
    goto L_7CF44;
L_7CEF6: ;
    /* 7CEF6: push 0x403a60 */
    esp -= 4;
    P_U32(esp, 0) = 0x403A60u;
    /* 7CEFB: push 0x4a3020 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A3020u;
    /* 7CF00: push 0x403a40 */
    esp -= 4;
    P_U32(esp, 0) = 0x403A40u;
    /* 7CF05: push 0x403a38 */
    esp -= 4;
    P_U32(esp, 0) = 0x403A38u;
    /* 7CF0A: push 0x403a30 */
    esp -= 4;
    P_U32(esp, 0) = 0x403A30u;
    /* 7CF0F: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 7CF13: mov dword ptr [esp + 0x18], 0x86 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x86u);
    /* 7CF1B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7CF1C: jmp 0x7cf44 */
    goto L_7CF44;
L_7CF1E: ;
    /* 7CF1E: mov dword ptr [esp + 4], 0x88 */
    P_U32((esp + 0x4u), 0) = (uint32_t)(0x88u);
L_7CF26: ;
    /* 7CF26: push 0x403a60 */
    esp -= 4;
    P_U32(esp, 0) = 0x403A60u;
    /* 7CF2B: push 0x4a3020 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A3020u;
    /* 7CF30: push 0x403a40 */
    esp -= 4;
    P_U32(esp, 0) = 0x403A40u;
    /* 7CF35: push 0x403a38 */
    esp -= 4;
    P_U32(esp, 0) = 0x403A38u;
    /* 7CF3A: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 7CF3E: push 0x403a30 */
    esp -= 4;
    P_U32(esp, 0) = 0x403A30u;
    /* 7CF43: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_7CF44: ;
    /* 7CF44: mov edx, 0x403a50 */
    edx = 0x403A50u;
    /* 7CF49: mov eax, 1 */
    eax = 0x1u;
    /* 7CF4E: push 0x5571c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5571C0u;
    /* 7CF53: call 0xcb810 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_000CB810)(eax, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
L_7CF58: ;
    /* 7CF58: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
