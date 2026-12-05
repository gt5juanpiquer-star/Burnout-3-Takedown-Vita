/* 0x000E9D00 — elevado automáticamente de 125 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000E8240(void);
extern void fn_000E82A0(void);
extern void fn_000E88E0(void);
extern void fn_000E8FC0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000E9D00(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2847);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_E9D00: ;
    /* E9D00: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E9D01: mov ebp, esp */
    ebp = esp;
    /* E9D03: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* E9D06: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E9D07: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E9D08: mov edi, ecx */
    edi = ecx;
    /* E9D0A: mov eax, dword ptr [edi + 0x134] */
    eax = U32((edi + 0x134u), 0);
    /* E9D10: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* E9D13: ja 0xe9d4e */
    if (CC_A(fl)) goto L_E9D4E;
    /* E9D15: jmp dword ptr [eax*4 + 0xe9d80] */
    switch (eax) {
    case 0: goto L_E9D1C;
    case 1: goto L_E9D2C;
    case 2: goto L_E9D2C;
    case 3: goto L_E9D1C;
    case 4: goto L_E9D1C;
    case 5: goto L_E9D3C;
    case 6: goto L_E9D3C;
    default: goto Lret;
    }
L_E9D1C: ;
    /* E9D1C: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* E9D1F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E9D20: call 0xe82a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000E82A0)(edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
    /* E9D25: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E9D26: mov esp, ebp */
    esp = ebp;
    /* E9D28: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E9D29: ret 4 */
    goto Lret;
L_E9D2C: ;
    /* E9D2C: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* E9D2F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E9D30: call 0xe88e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000E88E0)(ecx, edi, P_U32(esp, 0));
    esp += 4;
    /* E9D35: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E9D36: mov esp, ebp */
    esp = ebp;
    /* E9D38: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E9D39: ret 4 */
    goto Lret;
L_E9D3C: ;
    /* E9D3C: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* E9D3F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E9D40: mov eax, edi */
    eax = edi;
    /* E9D42: call 0xe8fc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000E8FC0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* E9D47: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E9D48: mov esp, ebp */
    esp = ebp;
    /* E9D4A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E9D4B: ret 4 */
    goto Lret;
L_E9D4E: ;
    /* E9D4E: mov eax, dword ptr [0x557e24] */
    eax = U32(0x00557E24u, 0);
    /* E9D53: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* E9D56: jl 0xe9d76 */
    if (CC_L(fl)) goto L_E9D76;
    /* E9D58: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E9D5B: jle 0xe9d70 */
    if (CC_LE(fl)) goto L_E9D70;
    /* E9D5D: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* E9D60: jne 0xe9d76 */
    if (CC_NE(fl)) goto L_E9D76;
    /* E9D62: mov byte ptr [edi + 0x204], 1 */
    U8((edi + 0x204u), 0) = (uint8_t)(0x1u);
    /* E9D69: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E9D6A: mov esp, ebp */
    esp = ebp;
    /* E9D6C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E9D6D: ret 4 */
    goto Lret;
L_E9D70: ;
    /* E9D70: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E9D71: call 0xe8240 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E8240)(P_U32(esp, 0));
    esp += 4;
L_E9D76: ;
    /* E9D76: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E9D77: mov esp, ebp */
    esp = ebp;
    /* E9D79: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E9D7A: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
