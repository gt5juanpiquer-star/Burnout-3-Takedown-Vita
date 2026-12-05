/* 0x0032C665 — elevado automáticamente de 267 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1891(void);
extern void fn_001D25F8(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0032C665(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6)
{
    XB_COV(7854);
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
    esp = lf_base + 128 - 32;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
L_32C665: ;
    /* 32C665: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C666: mov ebp, esp */
    ebp = esp;
    /* 32C668: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 32C66B: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 32C66E: and dword ptr [ebp - 8], 0 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 32C672: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 32C676: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 32C678: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32C67A: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 32C67D: je 0x32c75c */
    if (CC_E(fl)) goto L_32C75C;
    /* 32C683: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 32C686: je 0x32c75c */
    if (CC_E(fl)) goto L_32C75C;
    /* 32C68C: mov eax, dword ptr [eax*4 + 0x3c5fc4] */
    eax = U32((eax * 4 + 0x3C5FC4u), 0);
    /* 32C693: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C694: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 32C697: cmp esi, dword ptr [eax] */
    (void)lf_sub(&fl, esi, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32C699: jae 0x32c75b */
    if (CC_AE(fl)) goto L_32C75B;
    /* 32C69F: imul esi, esi, 0x6c */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0x6Cu; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 32C6A2: add esi, dword ptr [eax + 4] */
    esi = lf_add(&fl, esi, U32((eax + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32C6A5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C6A6: mov edi, dword ptr [esi + 8] */
    edi = U32((esi + 0x8u), 0);
    /* 32C6A9: and edi, 7 */
    edi = lf_logic(&fl, edi & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 32C6AC: call 0x1d25f8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D25F8)();
    /* 32C6B1: cmp dword ptr [esi + 8], 0 */
    (void)lf_sub(&fl, U32((esi + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32C6B5: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 32C6B8: jbe 0x32c730 */
    if (CC_BE(fl)) goto L_32C730;
    /* 32C6BA: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 32C6BD: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32C6BF: jbe 0x32c734 */
    if (CC_BE(fl)) goto L_32C734;
    /* 32C6C1: lea eax, [edi - 1] */
    eax = (edi + 0xFFFFFFFFu);
    /* 32C6C4: and eax, 7 */
    eax = lf_logic(&fl, eax & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 32C6C7: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32C6C8: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 32C6CB: lea ecx, [esi + eax*4] */
    ecx = (esi + eax * 4);
    /* 32C6CE: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 32C6D0: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32C6D2: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 32C6D4: mov dword ptr [ebp + 8], edx */
    U32((ebp + 0x8u), 0) = (uint32_t)(edx);
    /* 32C6D7: and dword ptr [ebp + 8], 1 */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x8u), 0) & 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 32C6DB: je 0x32c6e0 */
    if (CC_E(fl)) goto L_32C6E0;
    /* 32C6DD: add eax, dword ptr [ecx + 4] */
    eax = lf_add(&fl, eax, U32((ecx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
L_32C6E0: ;
    /* 32C6E0: sub eax, dword ptr [ebp + 0xc] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32C6E3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32C6E5: jle 0x32c734 */
    if (CC_LE(fl)) goto L_32C734;
    /* 32C6E7: test dl, 2 */
    (void)lf_logic(&fl, LO8(edx) & 0x2u, 0xFFu, 0x80u);
    /* 32C6EA: je 0x32c6fe */
    if (CC_E(fl)) goto L_32C6FE;
    /* 32C6EC: cmp dword ptr [ebp + 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32C6F0: mov dword ptr [ebp - 8], 0x80150011 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x80150011u);
    /* 32C6F7: je 0x32c757 */
    if (CC_E(fl)) goto L_32C757;
L_32C6F9: ;
    /* 32C6F9: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 32C6FC: jmp 0x32c734 */
    goto L_32C734;
L_32C6FE: ;
    /* 32C6FE: test dl, 4 */
    (void)lf_logic(&fl, LO8(edx) & 0x4u, 0xFFu, 0x80u);
    /* 32C701: je 0x32c728 */
    if (CC_E(fl)) goto L_32C728;
    /* 32C703: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 32C706: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 32C708: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 32C70B: je 0x32c734 */
    if (CC_E(fl)) goto L_32C734;
    /* 32C70D: mov eax, dword ptr [ecx + 0x18] */
    eax = U32((ecx + 0x18u), 0);
    /* 32C710: mov edx, 0x20000 */
    edx = 0x20000u;
    /* 32C715: test edx, eax */
    (void)lf_logic(&fl, edx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32C717: jne 0x32c734 */
    if (CC_NE(fl)) goto L_32C734;
    /* 32C719: push dword ptr [ecx + 8] */
    { uint32_t lf_v = U32((ecx + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C71C: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32C71E: mov dword ptr [ecx + 0x18], eax */
    U32((ecx + 0x18u), 0) = (uint32_t)(eax);
    /* 32C721: call 0x1d1891 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1891)(P_U32(esp, 0));
    esp += 4;
    /* 32C726: jmp 0x32c734 */
    goto L_32C734;
L_32C728: ;
    /* 32C728: cmp dword ptr [ebp + 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32C72C: je 0x32c734 */
    if (CC_E(fl)) goto L_32C734;
    /* 32C72E: jmp 0x32c6f9 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_32C6F9; }
L_32C730: ;
    /* 32C730: and dword ptr [ebp + 0x10], 0 */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x10u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_32C734: ;
    /* 32C734: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 32C737: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 32C73A: lea eax, [ecx + 1] */
    eax = (ecx + 0x1u);
    /* 32C73D: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 32C740: lea eax, [edi + edi*2 + 3] */
    eax = (edi + edi * 2 + 0x3u);
    /* 32C744: lea eax, [esi + eax*4] */
    eax = (esi + eax * 4);
    /* 32C747: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 32C749: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 32C74C: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 32C74F: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 32C752: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* 32C755: jmp 0x32c75a */
    goto L_32C75A;
L_32C757: ;
    /* 32C757: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
L_32C75A: ;
    /* 32C75A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_32C75B: ;
    /* 32C75B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_32C75C: ;
    /* 32C75C: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* 32C75F: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 32C762: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 32C764: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 32C767: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 32C769: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 32C76C: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 32C76D: ret 0x1c */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
