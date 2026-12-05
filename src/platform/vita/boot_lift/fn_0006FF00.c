/* 0x0006FF00 — elevado automáticamente de 164 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00063870(void);
extern void fn_00070BF0(void);
extern void fn_000B98C0(void);
extern void fn_000C95E0(void);
extern void fn_000D3EE0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_0006FF00(uint32_t esi)
{
    XB_COV(1886);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_6FF00: ;
    /* 6FF00: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 6FF0A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6FF0B: jne 0x6ff1e */
    if (CC_NE(fl)) goto L_6FF1E;
    /* 6FF0D: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 6FF12: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 6FF17: mov byte ptr [0x55963d], 0 */
    U8(0x0055963Du, 0) = (uint8_t)(0x0u);
L_6FF1E: ;
    /* 6FF1E: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 6FF21: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6FF23: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* 6FF28: mov dword ptr [0x557e30], esi */
    U32(0x00557E30u, 0) = (uint32_t)(esi);
    /* 6FF2E: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 6FF35: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 6FF3D: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 6FF47: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 6FF4C: mov al, byte ptr [0x4ae59f] */
    SET_LO8(eax, U8(0x004AE59Fu, 0));
    /* 6FF51: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6FF53: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 6FF58: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 6FF5B: mov eax, 0xe */
    eax = 0xEu;
    /* 6FF60: je 0x6ff6a */
    if (CC_E(fl)) goto L_6FF6A;
    /* 6FF62: mov edx, dword ptr [ecx + 0x670] */
    edx = U32((ecx + 0x670u), 0);
    /* 6FF68: jmp 0x6ff70 */
    goto L_6FF70;
L_6FF6A: ;
    /* 6FF6A: mov edx, dword ptr [ecx + 0x64c] */
    edx = U32((ecx + 0x64Cu), 0);
L_6FF70: ;
    /* 6FF70: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 6FF75: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6FF76: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 6FF7B: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 6FF80: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 6FF85: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* 6FF8A: mov ecx, eax */
    ecx = eax;
    /* 6FF8C: add eax, 0x200 */
    eax = lf_add(&fl, eax, 0x200u, 0xFFFFFFFFu, 0x80000000u);
    /* 6FF91: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* 6FF96: mov eax, esi */
    eax = esi;
    /* 6FF98: mov dword ptr [esi + 0xc], ecx */
    U32((esi + 0xCu), 0) = (uint32_t)(ecx);
    /* 6FF9B: call 0x70bf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00070BF0)(eax);
    /* 6FFA0: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 6FFA2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6FFA3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
