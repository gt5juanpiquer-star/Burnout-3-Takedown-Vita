/* 0x00081BE0 — elevado automáticamente de 170 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00063870(void);
extern void fn_00082300(void);
extern void fn_000B98C0(void);
extern void fn_000C95E0(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00081BE0(uint32_t eax)
{
    XB_COV(2058);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_81BE0: ;
    /* 81BE0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 81BE1: mov ebp, esp */
    ebp = esp;
    /* 81BE3: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 81BE6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 81BE7: mov esi, eax */
    esi = eax;
    /* 81BE9: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 81BF3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 81BF4: jne 0x81c07 */
    if (CC_NE(fl)) goto L_81C07;
    /* 81BF6: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 81BFB: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 81C00: mov byte ptr [0x55963d], 0 */
    U8(0x0055963Du, 0) = (uint8_t)(0x0u);
L_81C07: ;
    /* 81C07: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 81C0A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 81C0C: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* 81C11: mov dword ptr [0x557e30], esi */
    U32(0x00557E30u, 0) = (uint32_t)(esi);
    /* 81C17: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 81C1E: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 81C26: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 81C30: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 81C35: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 81C37: push 0x103 */
    esp -= 4;
    P_U32(esp, 0) = 0x103u;
    /* 81C3C: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 81C41: mov edx, 3 */
    edx = 0x3u;
    /* 81C46: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 81C4B: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 81C50: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 81C55: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 81C5A: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 81C5D: mov edx, dword ptr [ecx + 0x6d4] */
    edx = U32((ecx + 0x6D4u), 0);
    /* 81C63: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 81C64: mov eax, 0xe */
    eax = 0xEu;
    /* 81C69: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 81C6E: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 81C73: mov dword ptr [esi + 0x720], 0 */
    U32((esi + 0x720u), 0) = (uint32_t)(0x0u);
    /* 81C7D: call 0x82300 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00082300)(esi);
    /* 81C82: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 81C83: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 81C85: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 81C86: mov esp, ebp */
    esp = ebp;
    /* 81C88: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 81C89: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
