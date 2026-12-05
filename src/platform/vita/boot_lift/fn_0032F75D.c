/* 0x0032F75D — elevado automáticamente de 231 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0032D51C(void);
extern void fn_0032DD2D(void);
extern void fn_0032DFB1(void);
extern void fn_0032E7D8(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0032F75D(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13, uint32_t a_s14, uint32_t a_s15)
{
    XB_COV(7915);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(432), esp;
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
    esp = lf_base + 432 - 68;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
    P_U32(esp, 48) = a_s11;
    P_U32(esp, 52) = a_s12;
    P_U32(esp, 56) = a_s13;
    P_U32(esp, 60) = a_s14;
    P_U32(esp, 64) = a_s15;
L_32F75D: ;
    /* 32F75D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F75E: mov ebp, esp */
    ebp = esp;
    /* 32F760: sub esp, 0x48 */
    esp = lf_sub(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F763: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F764: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 32F767: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F768: mov esi, dword ptr [ebp + 0x2c] */
    esi = U32((ebp + 0x2Cu), 0);
    /* 32F76B: and dword ptr [esi + 0x10], 0 */
    U32((esi + 0x10u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x10u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 32F76F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F770: push 0x12 */
    esp -= 4;
    P_U32(esp, 0) = 0x12u;
    /* 32F772: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 32F773: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32F775: lea edi, [ebp - 0x48] */
    edi = (ebp + 0xFFFFFFB8u);
    /* 32F778: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 32F77A: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 32F77D: mov dword ptr [ebp - 0x40], eax */
    U32((ebp + 0xFFFFFFC0u), 0) = (uint32_t)(eax);
    /* 32F780: lea eax, [ebp - 0x3c] */
    eax = (ebp + 0xFFFFFFC4u);
    /* 32F783: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F784: push dword ptr [ebp + 0x1c] */
    { uint32_t lf_v = U32((ebp + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F787: mov dword ptr [ebp - 0x44], 5 */
    U32((ebp + 0xFFFFFFBCu), 0) = (uint32_t)(0x5u);
    /* 32F78E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F78F: call 0x32dfb1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032DFB1)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 32F794: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32F796: jne 0x32f83d */
    if (CC_NE(fl)) goto L_32F83D;
    /* 32F79C: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F79F: lea eax, [ebp - 0x28] */
    eax = (ebp + 0xFFFFFFD8u);
    /* 32F7A2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F7A3: lea eax, [ebp - 0x24] */
    eax = (ebp + 0xFFFFFFDCu);
    /* 32F7A6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F7A7: call 0x32d51c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032D51C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 32F7AC: or byte ptr [ebp - 0x48], 0x20 */
    U8((ebp + 0xFFFFFFB8u), 0) = (uint8_t)(lf_logic(&fl, U8((ebp + 0xFFFFFFB8u), 0) | 0x20u, 0xFFu, 0x80u));
    /* 32F7B0: cmp dword ptr [ebp + 0x24], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x24u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F7B4: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 32F7B7: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 32F7BA: je 0x32f7cc */
    if (CC_E(fl)) goto L_32F7CC;
    /* 32F7BC: mov esi, dword ptr [ebp + 0x24] */
    esi = U32((ebp + 0x24u), 0);
    /* 32F7BF: lea edi, [ebp - 0x34] */
    edi = (ebp + 0xFFFFFFCCu);
    /* 32F7C2: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 32F7C3: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 32F7C4: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 32F7C5: or byte ptr [ebp - 0x48], 0x80 */
    U8((ebp + 0xFFFFFFB8u), 0) = (uint8_t)(lf_logic(&fl, U8((ebp + 0xFFFFFFB8u), 0) | 0x80u, 0xFFu, 0x80u));
    /* 32F7C9: mov esi, dword ptr [ebp + 0x2c] */
    esi = U32((ebp + 0x2Cu), 0);
L_32F7CC: ;
    /* 32F7CC: lea eax, [ebp + 0x20] */
    eax = (ebp + 0x20u);
    /* 32F7CF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F7D0: lea eax, [ebp + 0x24] */
    eax = (ebp + 0x24u);
    /* 32F7D3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F7D4: push 0x1f */
    esp -= 4;
    P_U32(esp, 0) = 0x1Fu;
    /* 32F7D6: lea eax, [ebp - 0x48] */
    eax = (ebp + 0xFFFFFFB8u);
    /* 32F7D9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F7DA: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32F7DC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F7DD: mov dword ptr [ebp + 0x24], edi */
    U32((ebp + 0x24u), 0) = (uint32_t)(edi);
    /* 32F7E0: mov dword ptr [ebp + 0x20], edi */
    U32((ebp + 0x20u), 0) = (uint32_t)(edi);
    /* 32F7E3: call 0x32dd2d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0032DD2D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 32F7E8: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32F7EA: jne 0x32f83d */
    if (CC_NE(fl)) goto L_32F83D;
    /* 32F7EC: mov edx, dword ptr [ebp + 0x24] */
    edx = U32((ebp + 0x24u), 0);
    /* 32F7EF: lea ecx, [edx + 0x18] */
    ecx = (edx + 0x18u);
    /* 32F7F2: mov dword ptr [esi + 0xc], ecx */
    U32((esi + 0xCu), 0) = (uint32_t)(ecx);
    /* 32F7F5: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 32F7F8: add ecx, 3 */
    ecx = lf_add(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F7FB: and ecx, 0xfffffffc */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 32F7FE: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32F800: cmp ecx, dword ptr [ebx + 4] */
    (void)lf_sub(&fl, ecx, U32((ebx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32F803: mov dword ptr [ebx + 8], ecx */
    U32((ebx + 0x8u), 0) = (uint32_t)(ecx);
    /* 32F806: jbe 0x32f80d */
    if (CC_BE(fl)) goto L_32F80D;
    /* 32F808: mov dword ptr [ebx + 8], eax */
    U32((ebx + 0x8u), 0) = (uint32_t)(eax);
    /* 32F80B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_32F80D: ;
    /* 32F80D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32F80F: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
    /* 32F812: jne 0x32f817 */
    if (CC_NE(fl)) goto L_32F817;
    /* 32F814: push 0x3c */
    esp -= 4;
    P_U32(esp, 0) = 0x3Cu;
    /* 32F816: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_32F817: ;
    /* 32F817: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32F819: mov eax, edi */
    eax = edi;
    /* 32F81B: jne 0x32f83d */
    if (CC_NE(fl)) goto L_32F83D;
    /* 32F81D: cmp byte ptr [ebp + 0x28], 0 */
    (void)lf_sub(&fl, U8((ebp + 0x28u), 0), 0x0u, 0xFFu, 0x80u);
    /* 32F821: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F824: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 32F827: lea eax, [eax*4 + 7] */
    eax = (eax * 4 + 0x7u);
    /* 32F82E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F82F: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F832: push dword ptr [ebp + 0x20] */
    { uint32_t lf_v = U32((ebp + 0x20u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F835: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F836: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F837: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F838: call 0x32e7d8 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0032E7D8)(ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
L_32F83D: ;
    /* 32F83D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32F83E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32F83F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 32F840: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 32F841: ret 0x28 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
