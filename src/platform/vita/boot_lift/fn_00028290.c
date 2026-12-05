/* 0x00028290 — elevado automáticamente de 114 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001B5E60(void);
typedef uint32_t (*lfnt6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfnt7)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00028290(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1370);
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
    esp = lf_base + 96 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_28290: ;
    /* 28290: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 28291: mov esi, ecx */
    esi = ecx;
    /* 28293: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 28295: mov dword ptr [esi + 0x60], ecx */
    U32((esi + 0x60u), 0) = (uint32_t)(ecx);
    /* 28298: cmp dword ptr [0x75e13c], ecx */
    (void)lf_sub(&fl, U32(0x0075E13Cu, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2829E: jne 0x282c0 */
    if (CC_NE(fl)) goto L_282C0;
    /* 282A0: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 282A5: mov dword ptr [eax*4 + 0x75e1e0], 0x7f */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x7Fu);
    /* 282B0: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 282B1: mov dword ptr [0x75e13c], 1 */
    U32(0x0075E13Cu, 0) = (uint32_t)(0x1u);
    /* 282BB: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_282C0: ;
    /* 282C0: cmp byte ptr [0x7530e1], cl */
    (void)lf_sub(&fl, U8(0x007530E1u, 0), LO8(ecx), 0xFFu, 0x80u);
    /* 282C6: mov dword ptr [0x75da5c], 0x80000001 */
    U32(0x0075DA5Cu, 0) = (uint32_t)(0x80000001u);
    /* 282D0: mov dword ptr [0x4d5750], 1 */
    U32(0x004D5750u, 0) = (uint32_t)(0x1u);
    /* 282DA: mov byte ptr [0x7530e0], cl */
    U8(0x007530E0u, 0) = (uint8_t)(LO8(ecx));
    /* 282E0: jne 0x282fb */
    if (CC_NE(fl)) goto L_282FB;
    /* 282E2: cmp byte ptr [0x60edd8], cl */
    (void)lf_sub(&fl, U8(0x0060EDD8u, 0), LO8(ecx), 0xFFu, 0x80u);
    /* 282E8: jne 0x282fb */
    if (CC_NE(fl)) goto L_282FB;
    /* 282EA: mov ecx, 0x60edb0 */
    ecx = 0x60EDB0u;
    /* 282EF: call 0x1b5e60 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001B5E60)(ecx);
    /* 282F4: mov byte ptr [0x60edd8], 1 */
    U8(0x0060EDD8u, 0) = (uint8_t)(0x1u);
L_282FB: ;
    /* 282FB: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 282FD: mov ecx, esi */
    ecx = esi;
    /* 282FF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 28300: jmp dword ptr [eax] */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = XFN(lfnt7, U32((eax), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
