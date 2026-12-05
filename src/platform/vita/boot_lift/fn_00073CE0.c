/* 0x00073CE0 — elevado automáticamente de 190 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00063870(void);
extern void fn_000C95E0(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_00157A60(void);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00073CE0(uint32_t a_s0)
{
    XB_COV(1918);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_73CE0: ;
    /* 73CE0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 73CE1: mov ebp, esp */
    ebp = esp;
    /* 73CE3: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 73CE6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 73CE7: mov esi, dword ptr [0x4d5730] */
    esi = U32(0x004D5730u, 0);
    /* 73CED: mov ecx, dword ptr [esi + 0x1b8] */
    ecx = U32((esi + 0x1B8u), 0);
    /* 73CF3: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 73CF5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 73CF6: call dword ptr [eax + 0x34] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn4, U32((eax + 0x34u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 73CF9: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 73D03: jne 0x73d16 */
    if (CC_NE(fl)) goto L_73D16;
    /* 73D05: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 73D0A: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 73D0F: mov byte ptr [0x55963d], 0 */
    U8(0x0055963Du, 0) = (uint8_t)(0x0u);
L_73D16: ;
    /* 73D16: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 73D19: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 73D1C: mov dword ptr [0x557e30], ecx */
    U32(0x00557E30u, 0) = (uint32_t)(ecx);
    /* 73D22: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 73D29: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 73D31: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 73D3B: mov edx, dword ptr [esi + 0x74] */
    edx = U32((esi + 0x74u), 0);
    /* 73D3E: mov eax, dword ptr [esi + 0x70] */
    eax = U32((esi + 0x70u), 0);
    /* 73D41: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 73D42: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 73D43: call 0x157a60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00157A60)(P_U32(esp, 0), P_U32(esp, 4));
    /* 73D48: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 73D4B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 73D4D: jl 0x73d56 */
    if (CC_L(fl)) goto L_73D56;
    /* 73D4F: add eax, 0x549 */
    eax = lf_add(&fl, eax, 0x549u, 0xFFFFFFFFu, 0x80000000u);
    /* 73D54: jmp 0x73d5b */
    goto L_73D5B;
L_73D56: ;
    /* 73D56: mov eax, 0x47b */
    eax = 0x47Bu;
L_73D5B: ;
    /* 73D5B: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 73D61: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 73D64: mov eax, dword ptr [edx + eax*4] */
    eax = U32((edx + eax * 4), 0);
    /* 73D67: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 73D68: mov eax, 5 */
    eax = 0x5u;
    /* 73D6D: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 73D72: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 73D77: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 73D79: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 73D7B: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 73D80: mov edx, 3 */
    edx = 0x3u;
    /* 73D85: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 73D8A: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 73D8F: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 73D94: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 73D95: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 73D97: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 73D98: mov esp, ebp */
    esp = ebp;
    /* 73D9A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 73D9B: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
