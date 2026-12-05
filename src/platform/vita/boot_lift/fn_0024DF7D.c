/* 0x0024DF7D — elevado automáticamente de 109 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0024DF7D(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6635);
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
L_24DF7D: ;
    /* 24DF7D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24DF7E: mov ebp, esp */
    ebp = esp;
    /* 24DF80: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24DF81: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 24DF84: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24DF86: cmp dword ptr [ecx], edx */
    (void)lf_sub(&fl, U32((ecx), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24DF88: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 24DF8B: jne 0x24df94 */
    if (CC_NE(fl)) goto L_24DF94;
    /* 24DF8D: mov eax, 0x80004005 */
    eax = 0x80004005u;
    /* 24DF92: jmp 0x24dfe6 */
    goto L_24DFE6;
L_24DF94: ;
    /* 24DF94: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24DF95: mov ebx, dword ptr [ecx + 8] */
    ebx = U32((ecx + 0x8u), 0);
    /* 24DF98: cmp dword ptr [ecx + 0x3c], ebx */
    (void)lf_sub(&fl, U32((ecx + 0x3Cu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24DF9B: jne 0x24dfa4 */
    if (CC_NE(fl)) goto L_24DFA4;
    /* 24DF9D: mov eax, 0x80004005 */
    eax = 0x80004005u;
    /* 24DFA2: jmp 0x24dfe5 */
    goto L_24DFE5;
L_24DFA4: ;
    /* 24DFA4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24DFA5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24DFA6: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 24DFA9: lea esi, [ecx + edi*4 + 0x28] */
    esi = (ecx + edi * 4 + 0x28u);
    /* 24DFAD: cmp dword ptr [esi], edx */
    (void)lf_sub(&fl, U32((esi), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24DFAF: je 0x24dfb8 */
    if (CC_E(fl)) goto L_24DFB8;
    /* 24DFB1: mov eax, 0x80004005 */
    eax = 0x80004005u;
    /* 24DFB6: jmp 0x24dfe3 */
    goto L_24DFE3;
L_24DFB8: ;
    /* 24DFB8: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24DFBA: jbe 0x24dfcd */
    if (CC_BE(fl)) goto L_24DFCD;
    /* 24DFBC: mov ebx, dword ptr [ecx + 0x38] */
    ebx = U32((ecx + 0x38u), 0);
L_24DFBF: ;
    /* 24DFBF: cmp dword ptr [ebx], -1 */
    (void)lf_sub(&fl, U32((ebx), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24DFC2: je 0x24dfcd */
    if (CC_E(fl)) goto L_24DFCD;
    /* 24DFC4: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24DFC5: add ebx, 0x7c */
    ebx = lf_add(&fl, ebx, 0x7Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 24DFC8: cmp edx, dword ptr [ecx + 8] */
    (void)lf_sub(&fl, edx, U32((ecx + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24DFCB: jb 0x24dfbf */
    if (CC_B(fl)) { XB_PUNTO(); goto L_24DFBF; }
L_24DFCD: ;
    /* 24DFCD: mov eax, dword ptr [ecx + 0x38] */
    eax = U32((ecx + 0x38u), 0);
    /* 24DFD0: imul edx, edx, 0x7c */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x7Cu; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 24DFD3: mov dword ptr [edx + eax], edi */
    U32((edx + eax), 0) = (uint32_t)(edi);
    /* 24DFD6: mov eax, dword ptr [ecx + 0x38] */
    eax = U32((ecx + 0x38u), 0);
    /* 24DFD9: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24DFDB: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 24DFDD: inc dword ptr [ecx + 0x3c] */
    { uint32_t lf_c = fl.cf;
      U32((ecx + 0x3Cu), 0) = (uint32_t)(lf_inc(&fl, U32((ecx + 0x3Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 24DFE0: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
L_24DFE3: ;
    /* 24DFE3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24DFE4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_24DFE5: ;
    /* 24DFE5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_24DFE6: ;
    /* 24DFE6: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 24DFE7: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
