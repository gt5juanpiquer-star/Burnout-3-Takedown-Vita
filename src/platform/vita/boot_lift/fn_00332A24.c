/* 0x00332A24 — elevado automáticamente de 226 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00243DF1(void);
extern void fn_0033256D(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00332A24(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(7958);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(992), esp;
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
    esp = lf_base + 992 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_332A24: ;
    /* 332A24: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332A25: mov ebp, esp */
    ebp = esp;
    /* 332A27: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 332A2A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332A2B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332A2C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 332A2E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332A2F: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 332A32: cmp dword ptr [edi + 0x10], eax */
    (void)lf_sub(&fl, U32((edi + 0x10u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 332A35: mov ebx, ecx */
    ebx = ecx;
    /* 332A37: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 332A3A: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 332A3D: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 332A40: jbe 0x332aa8 */
    if (CC_BE(fl)) goto L_332AA8;
    /* 332A42: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
L_332A45: ;
    /* 332A45: push dword ptr [edi + 4] */
    { uint32_t lf_v = U32((edi + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332A48: mov esi, dword ptr [edi + 8] */
    esi = U32((edi + 0x8u), 0);
    /* 332A4B: add esi, dword ptr [ebp + 8] */
    esi = lf_add(&fl, esi, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 332A4E: mov ecx, ebx */
    ecx = ebx;
    /* 332A50: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332A51: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332A54: push 0x3b1730 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B1730u;
    /* 332A59: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332A5B: call 0x33256d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0033256D)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 332A60: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 332A62: je 0x332a72 */
    if (CC_E(fl)) goto L_332A72;
    /* 332A64: cmp dword ptr [ebp - 4], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 332A68: jne 0x332a97 */
    if (CC_NE(fl)) goto L_332A97;
    /* 332A6A: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* 332A6D: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 332A70: jmp 0x332a97 */
    goto L_332A97;
L_332A72: ;
    /* 332A72: push dword ptr [edi + 4] */
    { uint32_t lf_v = U32((edi + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332A75: mov ecx, ebx */
    ecx = ebx;
    /* 332A77: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332A78: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332A7B: push 0x3b171c */
    esp -= 4;
    P_U32(esp, 0) = 0x3B171Cu;
    /* 332A80: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332A82: call 0x33256d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0033256D)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 332A87: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 332A89: je 0x332a97 */
    if (CC_E(fl)) goto L_332A97;
    /* 332A8B: cmp dword ptr [ebp - 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 332A8F: jne 0x332a97 */
    if (CC_NE(fl)) goto L_332A97;
    /* 332A91: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* 332A94: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
L_332A97: ;
    /* 332A97: inc dword ptr [ebp - 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 332A9A: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 332A9D: add dword ptr [ebp + 8], 0x34 */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x8u), 0), 0x34u, 0xFFFFFFFFu, 0x80000000u));
    /* 332AA1: cmp eax, dword ptr [edi + 0x10] */
    (void)lf_sub(&fl, eax, U32((edi + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 332AA4: jb 0x332a45 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_332A45; }
    /* 332AA6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_332AA8: ;
    /* 332AA8: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 332AAB: cmp dword ptr [esi], 0xc8 */
    (void)lf_sub(&fl, U32((esi), 0), 0xC8u, 0xFFFFFFFFu, 0x80000000u);
    /* 332AB1: jne 0x332abb */
    if (CC_NE(fl)) goto L_332ABB;
    /* 332AB3: mov dword ptr [esi + 0x208], eax */
    U32((esi + 0x208u), 0) = (uint32_t)(eax);
    /* 332AB9: jmp 0x332af3 */
    goto L_332AF3;
L_332ABB: ;
    /* 332ABB: cmp dword ptr [ebp - 4], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 332ABE: je 0x332ae9 */
    if (CC_E(fl)) goto L_332AE9;
    /* 332AC0: cmp dword ptr [ebp - 0xc], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 332AC3: je 0x332ae9 */
    if (CC_E(fl)) goto L_332AE9;
    /* 332AC5: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332AC8: call 0x243df1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00243DF1)(P_U32(esp, 0));
    /* 332ACD: sub eax, 0x2ce */
    eax = lf_sub(&fl, eax, 0x2CEu, 0xFFFFFFFFu, 0x80000000u);
    /* 332AD2: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 332AD4: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 332AD6: and eax, 0xfffffffe */
    eax = lf_logic(&fl, eax & 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 332AD9: add eax, 0x8015191a */
    eax = lf_add(&fl, eax, 0x8015191Au, 0xFFFFFFFFu, 0x80000000u);
    /* 332ADE: mov dword ptr [esi + 0x208], eax */
    U32((esi + 0x208u), 0) = (uint32_t)(eax);
    /* 332AE4: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 332AE5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 332AE7: jmp 0x332af3 */
    goto L_332AF3;
L_332AE9: ;
    /* 332AE9: mov dword ptr [esi + 0x208], 0x80151918 */
    U32((esi + 0x208u), 0) = (uint32_t)(0x80151918u);
L_332AF3: ;
    /* 332AF3: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 332AF6: mov dword ptr [edi + 0x14], 1 */
    U32((edi + 0x14u), 0) = (uint32_t)(0x1u);
    /* 332AFD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 332AFE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 332AFF: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 332B01: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 332B02: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 332B03: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
