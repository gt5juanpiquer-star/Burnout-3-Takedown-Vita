/* 0x0034AE72 — elevado automáticamente de 149 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_003415EE(void);
extern void fn_00341653(void);
extern void fn_003494F1(void);
extern void fn_00349827(void);
extern void fn_0034A674(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0034AE72(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8399);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_34AE72: ;
    /* 34AE72: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AE73: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AE74: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 34AE78: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AE79: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34AE7B: cmp dword ptr [esp + 0x14], edi */
    (void)lf_sub(&fl, P_U32((esp + 0x14u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34AE7F: mov ebx, ecx */
    ebx = ecx;
    /* 34AE81: jne 0x34aed9 */
    if (CC_NE(fl)) goto L_34AED9;
    /* 34AE83: cmp byte ptr [esi + 0x7c], 3 */
    (void)lf_sub(&fl, U8((esi + 0x7Cu), 0), 0x3u, 0xFFu, 0x80u);
    /* 34AE87: jb 0x34aed9 */
    if (CC_B(fl)) goto L_34AED9;
    /* 34AE89: cmp word ptr [esi + 0x80], di */
    (void)lf_sub(&fl, U16((esi + 0x80u), 0), LO16(edi), 0xFFFFu, 0x8000u);
    /* 34AE90: je 0x34ae9b */
    if (CC_E(fl)) goto L_34AE9B;
    /* 34AE92: cmp word ptr [esi + 0x82], di */
    (void)lf_sub(&fl, U16((esi + 0x82u), 0), LO16(edi), 0xFFFFu, 0x8000u);
    /* 34AE99: jbe 0x34aed9 */
    if (CC_BE(fl)) goto L_34AED9;
L_34AE9B: ;
    /* 34AE9B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AE9C: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 34AE9E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AE9F: mov ecx, ebx */
    ecx = ebx;
    /* 34AEA1: call 0x34a674 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0034A674)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 34AEA6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34AEA8: jl 0x34aed9 */
    if (CC_L(fl)) goto L_34AED9;
    /* 34AEAA: cmp word ptr [esi + 0x80], di */
    (void)lf_sub(&fl, U16((esi + 0x80u), 0), LO16(edi), 0xFFFFu, 0x8000u);
    /* 34AEB1: je 0x34aebc */
    if (CC_E(fl)) goto L_34AEBC;
    /* 34AEB3: movzx eax, word ptr [esi + 0x82] */
    eax = U16((esi + 0x82u), 0);
    /* 34AEBA: jmp 0x34aec0 */
    goto L_34AEC0;
L_34AEBC: ;
    /* 34AEBC: movzx eax, byte ptr [ebx + 0x36] */
    eax = U8((ebx + 0x36u), 0);
L_34AEC0: ;
    /* 34AEC0: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 34AEC3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AEC4: lea eax, [esi + 0x6c] */
    eax = (esi + 0x6Cu);
    /* 34AEC7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AEC8: mov ecx, ebx */
    ecx = ebx;
    /* 34AECA: call 0x341653 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00341653)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34AECF: mov dword ptr [esi + 0x94], eax */
    U32((esi + 0x94u), 0) = (uint32_t)(eax);
    /* 34AED5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34AED7: jmp 0x34af01 */
    goto L_34AF01;
L_34AED9: ;
    /* 34AED9: mov ecx, dword ptr [esi + 0x60] */
    ecx = U32((esi + 0x60u), 0);
    /* 34AEDC: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34AEDE: je 0x34aee8 */
    if (CC_E(fl)) goto L_34AEE8;
    /* 34AEE0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AEE1: call 0x3494f1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003494F1)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 34AEE6: jmp 0x34aef1 */
    goto L_34AEF1;
L_34AEE8: ;
    /* 34AEE8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AEE9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AEEA: mov ecx, ebx */
    ecx = ebx;
    /* 34AEEC: call 0x349827 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00349827)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_34AEF1: ;
    /* 34AEF1: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 34AEF3: add esi, 0x6c */
    esi = lf_add(&fl, esi, 0x6Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 34AEF6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AEF7: mov ecx, ebx */
    ecx = ebx;
    /* 34AEF9: call 0x3415ee */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003415EE)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34AEFE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34AF00: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_34AF01: ;
    /* 34AF01: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34AF02: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34AF03: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34AF04: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
