/* 0x00064700 — elevado automáticamente de 121 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00064700(void)
{
    XB_COV(1739);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_64700: ;
    /* 64700: mov al, byte ptr [0x464108] */
    SET_LO8(eax, U8(0x00464108u, 0));
    /* 64705: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 64707: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 64708: jne 0x64746 */
    if (CC_NE(fl)) goto L_64746;
    /* 6470A: mov al, byte ptr [0x46410e] */
    SET_LO8(eax, U8(0x0046410Eu, 0));
    /* 6470F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 64711: je 0x6472b */
    if (CC_E(fl)) goto L_6472B;
    /* 64713: push 0x94414018 */
    esp -= 4;
    P_U32(esp, 0) = 0x94414018u;
    /* 64718: push 0xf8506bd2 */
    esp -= 4;
    P_U32(esp, 0) = 0xF8506BD2u;
    /* 6471D: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6471F: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 64724: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 64729: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6472A: ret  */
    goto Lret;
L_6472B: ;
    /* 6472B: mov al, byte ptr [0x46410d] */
    SET_LO8(eax, U8(0x0046410Du, 0));
    /* 64730: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 64732: jne 0x6475e */
    if (CC_NE(fl)) goto L_6475E;
    /* 64734: mov al, byte ptr [0x464111] */
    SET_LO8(eax, U8(0x00464111u, 0));
    /* 64739: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6473B: jne 0x6475e */
    if (CC_NE(fl)) goto L_6475E;
    /* 6473D: mov al, byte ptr [0x46410f] */
    SET_LO8(eax, U8(0x0046410Fu, 0));
    /* 64742: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 64744: jne 0x6475e */
    if (CC_NE(fl)) goto L_6475E;
L_64746: ;
    /* 64746: push 0x94413e0b */
    esp -= 4;
    P_U32(esp, 0) = 0x94413E0Bu;
    /* 6474B: push 0xa2b41647 */
    esp -= 4;
    P_U32(esp, 0) = 0xA2B41647u;
    /* 64750: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 64752: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 64757: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6475C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6475D: ret  */
    goto Lret;
L_6475E: ;
    /* 6475E: push 0x94413cd3 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413CD3u;
    /* 64763: push 0xabd53f29 */
    esp -= 4;
    P_U32(esp, 0) = 0xABD53F29u;
    /* 64768: mov edi, 0x3d */
    edi = 0x3Du;
    /* 6476D: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 64772: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 64777: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 64778: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
