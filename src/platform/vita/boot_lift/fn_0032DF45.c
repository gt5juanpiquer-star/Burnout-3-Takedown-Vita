/* 0x0032DF45 — elevado automáticamente de 108 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0032DF45(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(7899);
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
    esp = lf_base + 144 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_32DF45: ;
    /* 32DF45: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DF46: mov ebp, esp */
    ebp = esp;
    /* 32DF48: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 32DF4B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DF4C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DF4D: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 32DF50: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* 32DF52: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 32DF55: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 32DF58: lea esi, [edx + 8] */
    esi = (edx + 0x8u);
    /* 32DF5B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32DF5D: cmp esi, dword ptr [ecx + 4] */
    (void)lf_sub(&fl, esi, U32((ecx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32DF60: mov dword ptr [ecx + 8], esi */
    U32((ecx + 0x8u), 0) = (uint32_t)(esi);
    /* 32DF63: jbe 0x32df6a */
    if (CC_BE(fl)) goto L_32DF6A;
    /* 32DF65: mov dword ptr [ecx + 8], edx */
    U32((ecx + 0x8u), 0) = (uint32_t)(edx);
    /* 32DF68: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_32DF6A: ;
    /* 32DF6A: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32DF6C: jne 0x32df73 */
    if (CC_NE(fl)) goto L_32DF73;
    /* 32DF6E: push 0x3c */
    esp -= 4;
    P_U32(esp, 0) = 0x3Cu;
    /* 32DF70: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 32DF71: jmp 0x32dfab */
    goto L_32DFAB;
L_32DF73: ;
    /* 32DF73: mov esi, dword ptr [ebp + 0x14] */
    esi = U32((ebp + 0x14u), 0);
    /* 32DF76: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DF77: mov ebx, dword ptr [ebp + 0x18] */
    ebx = U32((ebp + 0x18u), 0);
    /* 32DF7A: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32DF7C: mov dword ptr [edx + 4], esi */
    U32((edx + 0x4u), 0) = (uint32_t)(esi);
    /* 32DF7F: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 32DF81: mov dword ptr [edi + 4], edx */
    U32((edi + 0x4u), 0) = (uint32_t)(edx);
    /* 32DF84: je 0x32dfaa */
    if (CC_E(fl)) goto L_32DFAA;
    /* 32DF86: mov esi, dword ptr [ecx + 8] */
    esi = U32((ecx + 0x8u), 0);
    /* 32DF89: lea edi, [esi + 8] */
    edi = (esi + 0x8u);
    /* 32DF8C: cmp edi, dword ptr [ecx + 4] */
    (void)lf_sub(&fl, edi, U32((ecx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32DF8F: mov dword ptr [ecx + 8], edi */
    U32((ecx + 0x8u), 0) = (uint32_t)(edi);
    /* 32DF92: jbe 0x32df99 */
    if (CC_BE(fl)) goto L_32DF99;
    /* 32DF94: mov dword ptr [ecx + 8], esi */
    U32((ecx + 0x8u), 0) = (uint32_t)(esi);
    /* 32DF97: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_32DF99: ;
    /* 32DF99: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 32DF9B: jne 0x32dfa2 */
    if (CC_NE(fl)) goto L_32DFA2;
    /* 32DF9D: push 0x3c */
    esp -= 4;
    P_U32(esp, 0) = 0x3Cu;
    /* 32DF9F: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 32DFA0: jmp 0x32dfaa */
    goto L_32DFAA;
L_32DFA2: ;
    /* 32DFA2: and dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(lf_logic(&fl, U32((esi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 32DFA5: mov dword ptr [esi + 4], ebx */
    U32((esi + 0x4u), 0) = (uint32_t)(ebx);
    /* 32DFA8: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
L_32DFAA: ;
    /* 32DFAA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_32DFAB: ;
    /* 32DFAB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32DFAC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32DFAD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 32DFAE: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
