/* 0x0018E640 — elevado automáticamente de 79 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0018E640(uint32_t edx, uint32_t ebx, uint32_t a_s0)
{
    XB_COV(3651);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_18E640: ;
    /* 18E640: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18E641: mov bp, word ptr [esp + 8] */
    SET_LO16(ebp, P_U16((esp + 0x8u), 0));
    /* 18E646: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18E647: mov esi, dword ptr [0x73a54c] */
    esi = U32(0x0073A54Cu, 0);
    /* 18E64D: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 18E64F: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 18E651: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 18E653: jle 0x18e68a */
    if (CC_LE(fl)) goto L_18E68A;
    /* 18E655: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18E656: movsx edi, byte ptr [edx + 0x19bc] */
    edi = SX8(U8((edx + 0x19BCu), 0));
    /* 18E65D: lea ecx, [ecx] */
    ecx = (ecx);
L_18E660: ;
    /* 18E660: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 18E662: je 0x18e67c */
    if (CC_E(fl)) goto L_18E67C;
    /* 18E664: mov edx, dword ptr [ecx*4 + 0x73a558] */
    edx = U32((ecx * 4 + 0x73A558u), 0);
    /* 18E66B: cmp dword ptr [edx + 0x18c4], ebx */
    (void)lf_sub(&fl, U32((edx + 0x18C4u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 18E671: jne 0x18e67c */
    if (CC_NE(fl)) goto L_18E67C;
    /* 18E673: cmp word ptr [edx + 0x18c8], bp */
    (void)lf_sub(&fl, U16((edx + 0x18C8u), 0), LO16(ebp), 0xFFFFu, 0x8000u);
    /* 18E67A: je 0x18e687 */
    if (CC_E(fl)) goto L_18E687;
L_18E67C: ;
    /* 18E67C: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18E67D: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 18E67F: jl 0x18e660 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_18E660; }
    /* 18E681: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 18E682: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 18E683: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 18E684: ret 4 */
    goto Lret;
L_18E687: ;
    /* 18E687: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 18E689: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_18E68A: ;
    /* 18E68A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 18E68B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 18E68C: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
