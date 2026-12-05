/* 0x0024D47B — elevado automáticamente de 118 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024D259(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0024D47B(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6607);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_24D47B: ;
    /* 24D47B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D47C: mov ebp, esp */
    ebp = esp;
    /* 24D47E: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 24D481: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D482: mov ebx, 0x3c7040 */
    ebx = 0x3C7040u;
    /* 24D487: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24D489: sub ebx, 0x60 */
    ebx = lf_sub(&fl, ebx, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 24D48C: cmp dword ptr [ebp + 0xc], ecx */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24D48F: je 0x24d4ee */
    if (CC_E(fl)) goto L_24D4EE;
    /* 24D491: jge 0x24d49e */
    if (CC_GE(fl)) goto L_24D49E;
    /* 24D493: neg dword ptr [ebp + 0xc] */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_neg(&fl, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u));
    /* 24D496: mov ebx, 0x3c71a0 */
    ebx = 0x3C71A0u;
    /* 24D49B: sub ebx, 0x60 */
    ebx = lf_sub(&fl, ebx, 0x60u, 0xFFFFFFFFu, 0x80000000u);
L_24D49E: ;
    /* 24D49E: cmp dword ptr [ebp + 0x10], ecx */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24D4A1: jne 0x24d4a9 */
    if (CC_NE(fl)) goto L_24D4A9;
    /* 24D4A3: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 24D4A6: mov word ptr [eax], cx */
    U16((eax), 0) = (uint16_t)(LO16(ecx));
L_24D4A9: ;
    /* 24D4A9: cmp dword ptr [ebp + 0xc], ecx */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24D4AC: je 0x24d4ee */
    if (CC_E(fl)) goto L_24D4EE;
    /* 24D4AE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D4AF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_24D4B0: ;
    /* 24D4B0: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 24D4B3: sar dword ptr [ebp + 0xc], 3 */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_sar(&fl, U32((ebp + 0xCu), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u));
    /* 24D4B7: and eax, 7 */
    eax = lf_logic(&fl, eax & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 24D4BA: add ebx, 0x54 */
    ebx = lf_add(&fl, ebx, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 24D4BD: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24D4BF: je 0x24d4e7 */
    if (CC_E(fl)) goto L_24D4E7;
    /* 24D4C1: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 24D4C4: lea esi, [ebx + eax*4] */
    esi = (ebx + eax * 4);
    /* 24D4C7: cmp word ptr [esi], 0x8000 */
    (void)lf_sub(&fl, U16((esi), 0), 0x8000u, 0xFFFFu, 0x8000u);
    /* 24D4CC: jb 0x24d4da */
    if (CC_B(fl)) goto L_24D4DA;
    /* 24D4CE: lea edi, [ebp - 0xc] */
    edi = (ebp + 0xFFFFFFF4u);
    /* 24D4D1: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 24D4D2: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 24D4D3: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 24D4D4: dec dword ptr [ebp - 0xa] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF6u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFF6u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 24D4D7: lea esi, [ebp - 0xc] */
    esi = (ebp + 0xFFFFFFF4u);
L_24D4DA: ;
    /* 24D4DA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D4DB: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D4DE: call 0x24d259 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024D259)(P_U32(esp, 0), P_U32(esp, 4));
    /* 24D4E3: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24D4E4: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24D4E5: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_24D4E7: ;
    /* 24D4E7: cmp dword ptr [ebp + 0xc], ecx */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24D4EA: jne 0x24d4b0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_24D4B0; }
    /* 24D4EC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24D4ED: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_24D4EE: ;
    /* 24D4EE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24D4EF: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 24D4F0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
