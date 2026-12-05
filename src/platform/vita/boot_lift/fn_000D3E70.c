/* 0x000D3E70 — elevado automáticamente de 76 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000D3C50(void);
extern void fn_001C6C80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000D3E70(uint32_t ecx)
{
    XB_COV(2709);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_D3E70: ;
    /* D3E70: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D3E71: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D3E72: mov esi, ecx */
    esi = ecx;
    /* D3E74: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* D3E77: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D3E79: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D3E7B: mov byte ptr [esi + 0xa], bl */
    U8((esi + 0xAu), 0) = (uint8_t)(LO8(ebx));
    /* D3E7E: je 0xd3e91 */
    if (CC_E(fl)) goto L_D3E91;
    /* D3E80: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* D3E84: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* D3E89: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* D3E8E: mov dword ptr [esi + 0xc], ebx */
    U32((esi + 0xCu), 0) = (uint32_t)(ebx);
L_D3E91: ;
    /* D3E91: mov eax, dword ptr [esi + 0xac] */
    eax = U32((esi + 0xACu), 0);
    /* D3E97: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D3E99: je 0xd3eb2 */
    if (CC_E(fl)) goto L_D3EB2;
    /* D3E9B: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* D3E9F: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* D3EA2: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* D3EA7: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* D3EAC: mov dword ptr [esi + 0xac], ebx */
    U32((esi + 0xACu), 0) = (uint32_t)(ebx);
L_D3EB2: ;
    /* D3EB2: mov ebx, esi */
    ebx = esi;
    /* D3EB4: call 0xd3c50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3C50)(ebx);
    /* D3EB9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D3EBA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D3EBB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
