/* 0x00247962 — elevado automáticamente de 91 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __sptype [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00247962(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6461);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_247962: ;
    /* 247962: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 247963: mov ebp, esp */
    ebp = esp;
    /* 247965: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 247967: cmp dword ptr [ebp + 0xc], 0x7ff00000 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x7FF00000u, 0xFFFFFFFFu, 0x80000000u);
    /* 24796E: jne 0x24797a */
    if (CC_NE(fl)) goto L_24797A;
    /* 247970: cmp dword ptr [ebp + 8], edx */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 247973: jne 0x24798c */
    if (CC_NE(fl)) goto L_24798C;
    /* 247975: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 247977: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 247978: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 247979: ret  */
    goto Lret;
L_24797A: ;
    /* 24797A: cmp dword ptr [ebp + 0xc], 0xfff00000 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0xFFF00000u, 0xFFFFFFFFu, 0x80000000u);
    /* 247981: jne 0x24798c */
    if (CC_NE(fl)) goto L_24798C;
    /* 247983: cmp dword ptr [ebp + 8], edx */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 247986: jne 0x24798c */
    if (CC_NE(fl)) goto L_24798C;
    /* 247988: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 24798A: jmp 0x2479b6 */
    goto L_2479B6;
L_24798C: ;
    /* 24798C: mov ecx, dword ptr [ebp + 0xe] */
    ecx = U32((ebp + 0xEu), 0);
    /* 24798F: mov eax, 0x7ff8 */
    eax = 0x7FF8u;
    /* 247994: and ecx, eax */
    ecx = lf_logic(&fl, ecx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 247996: cmp cx, ax */
    (void)lf_sub(&fl, LO16(ecx), LO16(eax), 0xFFFFu, 0x8000u);
    /* 247999: jne 0x24799f */
    if (CC_NE(fl)) goto L_24799F;
    /* 24799B: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 24799D: jmp 0x2479b6 */
    goto L_2479B6;
L_24799F: ;
    /* 24799F: cmp cx, 0x7ff0 */
    (void)lf_sub(&fl, LO16(ecx), 0x7FF0u, 0xFFFFu, 0x8000u);
    /* 2479A4: jne 0x2479b9 */
    if (CC_NE(fl)) goto L_2479B9;
    /* 2479A6: test dword ptr [ebp + 0xc], 0x7ffff */
    (void)lf_logic(&fl, U32((ebp + 0xCu), 0) & 0x7FFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2479AD: jne 0x2479b4 */
    if (CC_NE(fl)) goto L_2479B4;
    /* 2479AF: cmp dword ptr [ebp + 8], edx */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2479B2: je 0x2479b9 */
    if (CC_E(fl)) goto L_2479B9;
L_2479B4: ;
    /* 2479B4: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
L_2479B6: ;
    /* 2479B6: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 2479B7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2479B8: ret  */
    goto Lret;
L_2479B9: ;
    /* 2479B9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2479BB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2479BC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
