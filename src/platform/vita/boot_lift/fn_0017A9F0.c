/* 0x0017A9F0 — elevado automáticamente de 80 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00158E10(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0017A9F0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(3578);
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
L_17A9F0: ;
    /* 17A9F0: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 17A9F2: je 0x17aa3a */
    if (CC_E(fl)) goto L_17AA3A;
    /* 17A9F4: movsx eax, byte ptr [ecx + 0x215] */
    eax = SX8(U8((ecx + 0x215u), 0));
    /* 17A9FB: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17A9FC: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 17A9FF: ja 0x17aa3a */
    if (CC_A(fl)) goto L_17AA3A;
    /* 17AA01: jmp dword ptr [eax*4 + 0x17aa40] */
    switch (eax) {
    case 0: goto L_17AA08;
    case 1: goto L_17AA08;
    case 2: goto L_17AA08;
    case 3: goto L_17AA0E;
    case 4: goto L_17AA0E;
    default: goto Lret;
    }
L_17AA08: ;
    /* 17AA08: mov eax, 0x8c5 */
    eax = 0x8C5u;
    /* 17AA0D: ret  */
    goto Lret;
L_17AA0E: ;
    /* 17AA0E: movzx eax, byte ptr [ecx + 0x242a] */
    eax = U8((ecx + 0x242Au), 0);
    /* 17AA15: mov ecx, dword ptr [eax*8 + 0x647f24] */
    ecx = U32((eax * 8 + 0x647F24u), 0);
    /* 17AA1C: mov edx, dword ptr [eax*8 + 0x647f20] */
    edx = U32((eax * 8 + 0x647F20u), 0);
    /* 17AA23: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17AA24: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17AA25: call 0x158e10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158E10)(P_U32(esp, 0), P_U32(esp, 4));
    /* 17AA2A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 17AA2D: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 17AA30: jle 0x17aa3a */
    if (CC_LE(fl)) goto L_17AA3A;
    /* 17AA32: mov eax, dword ptr [eax*4 + 0x3a0c90] */
    eax = U32((eax * 4 + 0x3A0C90u), 0);
    /* 17AA39: ret  */
    goto Lret;
L_17AA3A: ;
    /* 17AA3A: mov eax, 0x797 */
    eax = 0x797u;
    /* 17AA3F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
