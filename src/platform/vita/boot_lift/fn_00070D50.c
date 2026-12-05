/* 0x00070D50 — elevado automáticamente de 171 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00063870(void);
extern void fn_000B98C0(void);
extern void fn_000C95E0(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_000EA1A0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00070D50(uint32_t eax, uint32_t esi)
{
    XB_COV(1891);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_70D50: ;
    /* 70D50: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 70D51: mov edi, eax */
    edi = eax;
    /* 70D53: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 70D5D: jne 0x70d70 */
    if (CC_NE(fl)) goto L_70D70;
    /* 70D5F: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 70D64: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 70D69: mov byte ptr [0x55963d], 0 */
    U8(0x0055963Du, 0) = (uint8_t)(0x0u);
L_70D70: ;
    /* 70D70: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 70D73: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 70D75: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 70D77: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 70D78: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 70D7A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 70D7C: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 70D7E: mov dword ptr [0x557e30], edi */
    U32(0x00557E30u, 0) = (uint32_t)(edi);
    /* 70D84: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 70D8B: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 70D93: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 70D9D: push 0x555e48 */
    esp -= 4;
    P_U32(esp, 0) = 0x555E48u;
    /* 70DA2: mov byte ptr [edi + 4], 0 */
    U8((edi + 0x4u), 0) = (uint8_t)(0x0u);
    /* 70DA6: call 0xea1a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000EA1A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 70DAB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 70DAD: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* 70DB2: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 70DB7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 70DB9: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 70DBB: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 70DC0: mov edx, 3 */
    edx = 0x3u;
    /* 70DC5: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 70DCA: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 70DD0: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 70DD3: mov eax, dword ptr [esi*4 + 0x38ed7c] */
    eax = U32((esi * 4 + 0x38ED7Cu), 0);
    /* 70DDA: mov eax, dword ptr [edx + eax*4] */
    eax = U32((edx + eax * 4), 0);
    /* 70DDD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 70DDE: mov eax, 9 */
    eax = 0x9u;
    /* 70DE3: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 70DE8: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 70DED: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 70DF2: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 70DF7: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 70DF9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 70DFA: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
