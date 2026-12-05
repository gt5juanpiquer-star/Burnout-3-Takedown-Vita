/* 0x00349E42 — elevado automáticamente de 97 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00339D1A(void);
extern void fn_003499A9(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00349E42(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8383);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_349E42: ;
    /* 349E42: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349E43: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349E44: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349E45: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 349E49: lea eax, [edi + 0x34] */
    eax = (edi + 0x34u);
    /* 349E4C: mov ebx, ecx */
    ebx = ecx;
    /* 349E4E: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 349E50: mov esi, ecx */
    esi = ecx;
    /* 349E52: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 349E54: add ecx, -0x14 */
    ecx = lf_add(&fl, ecx, 0xFFFFFFECu, 0xFFFFFFFFu, 0x80000000u);
    /* 349E57: neg esi */
    esi = lf_neg(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 349E59: sbb esi, esi */
    esi = lf_sbb(&fl, esi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 349E5B: and esi, ecx */
    esi = lf_logic(&fl, esi & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 349E5D: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 349E60: cmp eax, dword ptr [edi + 0xb0] */
    (void)lf_sub(&fl, eax, U32((edi + 0xB0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 349E66: ja 0x349e9a */
    if (CC_A(fl)) goto L_349E9A;
    /* 349E68: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 349E6A: push 0xfffffdff */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFDFFu;
    /* 349E6F: mov ecx, edi */
    ecx = edi;
    /* 349E71: call 0x339d1a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00339D1A)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 349E76: cmp word ptr [esi + 0x30], 0 */
    (void)lf_sub(&fl, U16((esi + 0x30u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 349E7B: je 0x349e8f */
    if (CC_E(fl)) goto L_349E8F;
    /* 349E7D: and word ptr [esi + 0x30], 0 */
    U16((esi + 0x30u), 0) = (uint16_t)(lf_logic(&fl, U16((esi + 0x30u), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 349E82: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 349E84: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349E85: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349E86: mov ecx, ebx */
    ecx = ebx;
    /* 349E88: call 0x3499a9 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_003499A9)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 349E8D: jmp 0x349e96 */
    goto L_349E96;
L_349E8F: ;
    /* 349E8F: and dword ptr [edi + 0x90], 0 */
    U32((edi + 0x90u), 0) = (uint32_t)(lf_logic(&fl, U32((edi + 0x90u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_349E96: ;
    /* 349E96: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 349E98: jmp 0x349e9d */
    goto L_349E9D;
L_349E9A: ;
    /* 349E9A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 349E9C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_349E9D: ;
    /* 349E9D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 349E9E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 349E9F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 349EA0: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
