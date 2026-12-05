/* 0x003079B7 — elevado automáticamente de 114 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00307658(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_003079B7(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(7547);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 40;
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
L_3079B7: ;
    /* 3079B7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3079B8: mov ebp, esp */
    ebp = esp;
    /* 3079BA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3079BB: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 3079BE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3079C0: cmp dword ptr [esi + 0x24], 0x18 */
    (void)lf_sub(&fl, U32((esi + 0x24u), 0), 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 3079C4: ja 0x307a0f */
    if (CC_A(fl)) goto L_307A0F;
    /* 3079C6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3079C7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_3079C8: ;
    /* 3079C8: mov edx, dword ptr [esi + 0x1c] */
    edx = U32((esi + 0x1Cu), 0);
    /* 3079CB: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3079CD: jle 0x3079f3 */
    if (CC_LE(fl)) goto L_3079F3;
    /* 3079CF: shl dword ptr [esi + 0x20], 8 */
    U32((esi + 0x20u), 0) = (uint32_t)(lf_shl(&fl, U32((esi + 0x20u), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 3079D3: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 3079D6: movzx ebx, byte ptr [ecx] */
    ebx = U8((ecx), 0);
    /* 3079D9: mov edi, dword ptr [esi + 0x20] */
    edi = U32((esi + 0x20u), 0);
    /* 3079DC: add dword ptr [esi + 0x24], 8 */
    U32((esi + 0x24u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0x24u), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 3079E0: or ebx, edi */
    ebx = lf_logic(&fl, ebx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3079E2: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3079E3: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3079E4: mov dword ptr [esi + 0x20], ebx */
    U32((esi + 0x20u), 0) = (uint32_t)(ebx);
    /* 3079E7: mov dword ptr [esi + 0x18], ecx */
    U32((esi + 0x18u), 0) = (uint32_t)(ecx);
    /* 3079EA: mov dword ptr [esi + 0x1c], edx */
    U32((esi + 0x1Cu), 0) = (uint32_t)(edx);
    /* 3079ED: cmp dword ptr [esi + 0x24], 0x18 */
    (void)lf_sub(&fl, U32((esi + 0x24u), 0), 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 3079F1: jbe 0x3079c8 */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_3079C8; }
L_3079F3: ;
    /* 3079F3: cmp dword ptr [esi + 0x24], 0x18 */
    (void)lf_sub(&fl, U32((esi + 0x24u), 0), 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 3079F7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3079F8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3079F9: ja 0x307a0f */
    if (CC_A(fl)) goto L_307A0F;
    /* 3079FB: cmp dword ptr [esi + 0x1c], 0 */
    (void)lf_sub(&fl, U32((esi + 0x1Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3079FF: jg 0x307a0f */
    if (CC_G(fl)) goto L_307A0F;
    /* 307A01: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 307A04: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 307A05: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 307A06: call 0x307658 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00307658)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 307A0B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 307A0D: jl 0x307a24 */
    if (CC_L(fl)) goto L_307A24;
L_307A0F: ;
    /* 307A0F: mov ecx, dword ptr [esi + 0x24] */
    ecx = U32((esi + 0x24u), 0);
    /* 307A12: cmp dword ptr [ebp + 0xc], ecx */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 307A15: ja 0x307a1f */
    if (CC_A(fl)) goto L_307A1F;
    /* 307A17: sub ecx, dword ptr [ebp + 0xc] */
    ecx = lf_sub(&fl, ecx, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 307A1A: mov dword ptr [esi + 0x24], ecx */
    U32((esi + 0x24u), 0) = (uint32_t)(ecx);
    /* 307A1D: jmp 0x307a24 */
    goto L_307A24;
L_307A1F: ;
    /* 307A1F: mov eax, 0x80040004 */
    eax = 0x80040004u;
L_307A24: ;
    /* 307A24: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 307A25: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 307A26: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
