/* 0x0006F680 — elevado automáticamente de 129 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_00096B40(void);
extern void fn_000AF840(void);
extern void fn_000B48F0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0006F680(uint32_t eax, uint32_t ecx)
{
    XB_COV(1876);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_6F680: ;
    /* 6F680: cmp ecx, 3 */
    (void)lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 6F683: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6F684: je 0x6f6ef */
    if (CC_E(fl)) goto L_6F6EF;
    /* 6F686: cmp ecx, 0x24 */
    (void)lf_sub(&fl, ecx, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 6F689: je 0x6f6d2 */
    if (CC_E(fl)) goto L_6F6D2;
    /* 6F68B: cmp dword ptr [0x566114], 1 */
    (void)lf_sub(&fl, U32(0x00566114u, 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 6F692: jne 0x6f6b3 */
    if (CC_NE(fl)) goto L_6F6B3;
    /* 6F694: mov byte ptr [eax + 0x18], 2 */
    U8((eax + 0x18u), 0) = (uint8_t)(0x2u);
    /* 6F698: mov eax, dword ptr [0x56611c] */
    eax = U32(0x0056611Cu, 0);
    /* 6F69D: mov ecx, dword ptr [0x566118] */
    ecx = U32(0x00566118u, 0);
    /* 6F6A3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6F6A4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6F6A5: mov eax, 0x560570 */
    eax = 0x560570u;
    /* 6F6AA: call 0xb48f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000B48F0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 6F6AF: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 6F6B1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6F6B2: ret  */
    goto Lret;
L_6F6B3: ;
    /* 6F6B3: mov byte ptr [eax + 0x18], 3 */
    U8((eax + 0x18u), 0) = (uint8_t)(0x3u);
    /* 6F6B7: mov edx, dword ptr [0x566124] */
    edx = U32(0x00566124u, 0);
    /* 6F6BD: mov eax, dword ptr [0x566120] */
    eax = U32(0x00566120u, 0);
    /* 6F6C2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6F6C3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6F6C4: mov eax, 0x562c50 */
    eax = 0x562C50u;
    /* 6F6C9: call 0x96b40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00096B40)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 6F6CE: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 6F6D0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6F6D1: ret  */
    goto Lret;
L_6F6D2: ;
    /* 6F6D2: push 0x94413e2f */
    esp -= 4;
    P_U32(esp, 0) = 0x94413E2Fu;
    /* 6F6D7: push 0x8a91f137 */
    esp -= 4;
    P_U32(esp, 0) = 0x8A91F137u;
    /* 6F6DC: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6F6E1: mov edi, 1 */
    edi = 0x1u;
    /* 6F6E6: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6F6EB: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 6F6ED: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6F6EE: ret  */
    goto Lret;
L_6F6EF: ;
    /* 6F6EF: push 0x56050c */
    esp -= 4;
    P_U32(esp, 0) = 0x56050Cu;
    /* 6F6F4: mov byte ptr [eax + 0x18], 0 */
    U8((eax + 0x18u), 0) = (uint8_t)(0x0u);
    /* 6F6F8: call 0xaf840 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000AF840)(P_U32(esp, 0));
    esp += 4;
    /* 6F6FD: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 6F6FF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6F700: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
