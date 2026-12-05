/* 0x00089C40 — elevado automáticamente de 195 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00063870(void);
extern void fn_00089F60(void);
extern void fn_000B98C0(void);
extern void fn_000CB810(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00089C40(uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(2134);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 40;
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
L_89C40: ;
    /* 89C40: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 89C4A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 89C4B: mov ebp, dword ptr [esp + 8] */
    ebp = P_U32((esp + 0x8u), 0);
    /* 89C4F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 89C50: jne 0x89c63 */
    if (CC_NE(fl)) goto L_89C63;
    /* 89C52: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 89C57: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 89C5C: mov byte ptr [0x55963d], 0 */
    U8(0x0055963Du, 0) = (uint8_t)(0x0u);
L_89C63: ;
    /* 89C63: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 89C66: push 0x404a70 */
    esp -= 4;
    P_U32(esp, 0) = 0x404A70u;
    /* 89C6B: push 0x4a31d0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A31D0u;
    /* 89C70: push 0x404a50 */
    esp -= 4;
    P_U32(esp, 0) = 0x404A50u;
    /* 89C75: push 0x404a48 */
    esp -= 4;
    P_U32(esp, 0) = 0x404A48u;
    /* 89C7A: push 0x404a40 */
    esp -= 4;
    P_U32(esp, 0) = 0x404A40u;
    /* 89C7F: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 89C83: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 89C84: push 0x5571c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5571C0u;
    /* 89C89: mov eax, 1 */
    eax = 0x1u;
    /* 89C8E: mov edx, 0x404a60 */
    edx = 0x404A60u;
    /* 89C93: mov dword ptr [0x557e30], esi */
    U32(0x00557E30u, 0) = (uint32_t)(esi);
    /* 89C99: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 89CA0: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 89CA8: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 89CB2: mov dword ptr [esp + 0x28], 0x88 */
    P_U32((esp + 0x28u), 0) = (uint32_t)(0x88u);
    /* 89CBA: call 0xcb810 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_000CB810)(eax, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 89CBF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 89CC1: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* 89CC6: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 89CCB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 89CCD: push 0x105 */
    esp -= 4;
    P_U32(esp, 0) = 0x105u;
    /* 89CD2: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 89CD7: mov edx, 3 */
    edx = 0x3u;
    /* 89CDC: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 89CE1: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 89CE6: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 89CEB: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 89CED: mov dword ptr [esi + 0x64], ebp */
    U32((esi + 0x64u), 0) = (uint32_t)(ebp);
    /* 89CF0: jne 0x89cf5 */
    if (CC_NE(fl)) goto L_89CF5;
    /* 89CF2: mov dword ptr [esi + 0x68], ebp */
    U32((esi + 0x68u), 0) = (uint32_t)(ebp);
L_89CF5: ;
    /* 89CF5: mov eax, esi */
    eax = esi;
    /* 89CF7: call 0x89f60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00089F60)(eax);
    /* 89CFC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 89CFD: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 89CFF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 89D00: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
