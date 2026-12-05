/* 0x0007EEB0 — elevado automáticamente de 273 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00063870(void);
extern void fn_000B98C0(void);
extern void fn_000C95E0(void);
extern void fn_000CDBE0(void);
extern void fn_000CE1C0(void);
extern void fn_000CF170(void);
extern void fn_000D0450(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_000D5ED0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_0007EEB0(uint32_t a_s0)
{
    XB_COV(2025);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_7EEB0: ;
    /* 7EEB0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7EEB1: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 7EEBB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7EEBC: jne 0x7eecf */
    if (CC_NE(fl)) goto L_7EECF;
    /* 7EEBE: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 7EEC3: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 7EEC8: mov byte ptr [0x55963d], 0 */
    U8(0x0055963Du, 0) = (uint8_t)(0x0u);
L_7EECF: ;
    /* 7EECF: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 7EED3: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 7EED6: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7EED8: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* 7EEDD: mov dword ptr [0x557e30], eax */
    U32(0x00557E30u, 0) = (uint32_t)(eax);
    /* 7EEE2: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 7EEE9: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 7EEF1: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 7EEFB: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 7EF00: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 7EF05: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 7EF0A: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 7EF10: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 7EF13: mov eax, dword ptr [edx + 0x650] */
    eax = U32((edx + 0x650u), 0);
    /* 7EF19: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7EF1A: mov eax, 0xe */
    eax = 0xEu;
    /* 7EF1F: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 7EF24: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 7EF29: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 7EF2E: call 0xcdbe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CDBE0)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 7EF33: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7EF35: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 7EF37: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 7EF3C: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 7EF41: mov al, byte ptr [0x551248] */
    SET_LO8(eax, U8(0x00551248u, 0));
    /* 7EF46: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 7EF48: mov cl, byte ptr [0x55124b] */
    SET_LO8(ecx, U8(0x0055124Bu, 0));
    /* 7EF4E: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 7EF50: mov dl, byte ptr [0x55124a] */
    SET_LO8(edx, U8(0x0055124Au, 0));
    /* 7EF56: mov dword ptr [0x554438], 0x27e */
    U32(0x00554438u, 0) = (uint32_t)(0x27Eu);
    /* 7EF60: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7EF61: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7EF62: xor al, byte ptr [0x551249] */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ U8(0x00551249u, 0), 0xFFu, 0x80u));
    /* 7EF68: push 0x551230 */
    esp -= 4;
    P_U32(esp, 0) = 0x551230u;
    /* 7EF6D: call 0xcf170 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000CF170)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 7EF72: mov ecx, dword ptr [0x44d37c] */
    ecx = U32(0x0044D37Cu, 0);
    /* 7EF78: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7EF7A: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7EF7D: push 0x551230 */
    esp -= 4;
    P_U32(esp, 0) = 0x551230u;
    /* 7EF82: call 0xd0450 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000D0450)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 7EF87: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 7EF8C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7EF8E: mov dword ptr [0x55443c], 9 */
    U32(0x0055443Cu, 0) = (uint32_t)(0x9u);
    /* 7EF98: je 0x7efa4 */
    if (CC_E(fl)) goto L_7EFA4;
    /* 7EF9A: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 7EF9F: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_7EFA4: ;
    /* 7EFA4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7EFA6: push 0x105 */
    esp -= 4;
    P_U32(esp, 0) = 0x105u;
    /* 7EFAB: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 7EFB0: mov edx, 0xf */
    edx = 0xFu;
    /* 7EFB5: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 7EFBA: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 7EFBC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7EFBD: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 7EFBE: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
