/* 0x0033CF38 — elevado automáticamente de 282 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0033C486(void);
extern void fn_0033C5E5(void);
extern void fn_0033CD49(void);
extern void fn_0034148D(void);
extern void fn_00341735(void);
extern void fn_00341AF0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0033CF38(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9)
{
    XB_COV(8156);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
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
    esp = lf_base + 304 - 44;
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
L_33CF38: ;
    /* 33CF38: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CF39: mov ebp, esp */
    ebp = esp;
    /* 33CF3B: sub esp, 0x30 */
    esp = lf_sub(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 33CF3E: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CF41: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 33CF44: call 0x33cd49 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033CD49)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 33CF49: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33CF4B: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 33CF4E: je 0x33cf56 */
    if (CC_E(fl)) goto L_33CF56;
    /* 33CF50: cmp byte ptr [eax + 2], 6 */
    (void)lf_sub(&fl, U8((eax + 0x2u), 0), 0x6u, 0xFFu, 0x80u);
    /* 33CF54: jae 0x33cf5d */
    if (CC_AE(fl)) goto L_33CF5D;
L_33CF56: ;
    /* 33CF56: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33CF58: jmp 0x33d04e */
    goto L_33D04E;
L_33CF5D: ;
    /* 33CF5D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CF5E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CF5F: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 33CF62: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CF63: mov ecx, esi */
    ecx = esi;
    /* 33CF65: call 0x341af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341AF0)(ecx);
    /* 33CF6A: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 33CF6C: mov edi, eax */
    edi = eax;
    /* 33CF6E: movzx eax, word ptr [esi + 4] */
    eax = U16((esi + 0x4u), 0);
    /* 33CF72: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33CF74: lea ebx, [eax + ecx - 0xc] */
    ebx = (eax + ecx + 0xFFFFFFF4u);
    /* 33CF78: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33CF7A: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 33CF7D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CF7E: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 33CF81: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CF82: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 33CF85: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CF86: lea eax, [ebp - 0x24] */
    eax = (ebp + 0xFFFFFFDCu);
    /* 33CF89: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CF8A: lea eax, [ebp + 0xc] */
    eax = (ebp + 0xCu);
    /* 33CF8D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CF8E: mov ecx, esi */
    ecx = esi;
    /* 33CF90: mov dword ptr [ebp + 8], edi */
    U32((ebp + 0x8u), 0) = (uint32_t)(edi);
    /* 33CF93: call 0x34148d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_0034148D)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 33CF98: movzx eax, word ptr [esi + 6] */
    eax = U16((esi + 0x6u), 0);
    /* 33CF9C: movzx ecx, word ptr [ebx] */
    ecx = U16((ebx), 0);
    /* 33CF9F: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 33CFA2: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33CFA4: lea ecx, [edi + 0xc] */
    ecx = (edi + 0xCu);
    /* 33CFA7: lea edx, [ebx + 2] */
    edx = (ebx + 0x2u);
    /* 33CFAA: mov esi, edx */
    esi = edx;
    /* 33CFAC: lea edi, [ebp - 0x30] */
    edi = (ebp + 0xFFFFFFD0u);
    /* 33CFAF: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 33CFB0: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 33CFB1: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 33CFB4: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 33CFB6: shr eax, 0x10 */
    eax = lf_shr(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 33CFB9: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 33CFBC: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 33CFBF: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 33CFC2: mov dword ptr [ebx + 4], eax */
    U32((ebx + 0x4u), 0) = (uint32_t)(eax);
    /* 33CFC5: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 33CFC7: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33CFC9: mov dword ptr [ebx + 8], edi */
    U32((ebx + 0x8u), 0) = (uint32_t)(edi);
    /* 33CFCC: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 33CFCF: sub edx, dword ptr [ebp - 0xc] */
    edx = lf_sub(&fl, edx, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33CFD2: mov esi, dword ptr [ebp - 0x10] */
    esi = U32((ebp + 0xFFFFFFF0u), 0);
    /* 33CFD5: lea eax, [ebp - 0x30] */
    eax = (ebp + 0xFFFFFFD0u);
    /* 33CFD8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CFD9: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 33CFDC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CFDD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CFDE: lea edx, [edx + esi + 0xb] */
    edx = (edx + esi + 0xBu);
    /* 33CFE2: mov esi, dword ptr [ebp - 0x14] */
    esi = U32((ebp + 0xFFFFFFECu), 0);
    /* 33CFE5: and edx, 0xfffffffc */
    edx = lf_logic(&fl, edx & 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 33CFE8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CFE9: mov dword ptr [ebp - 0x20], ecx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(ecx);
    /* 33CFEC: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33CFEE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CFEF: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 33CFF1: lea eax, [esi + 0x86] */
    eax = (esi + 0x86u);
    /* 33CFF7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CFF8: call 0x341735 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00341735)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 33CFFD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33CFFF: je 0x33d00c */
    if (CC_E(fl)) goto L_33D00C;
    /* 33D001: cmp dword ptr [ebp + 0xc], edi */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33D004: jbe 0x33d048 */
    if (CC_BE(fl)) goto L_33D048;
    /* 33D006: test byte ptr [ebp + 0xc], 7 */
    (void)lf_logic(&fl, U8((ebp + 0xCu), 0) & 0x7u, 0xFFu, 0x80u);
    /* 33D00A: je 0x33d010 */
    if (CC_E(fl)) goto L_33D010;
L_33D00C: ;
    /* 33D00C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33D00E: jmp 0x33d04b */
    goto L_33D04B;
L_33D010: ;
    /* 33D010: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33D013: lea eax, [ebp - 0x1c] */
    eax = (ebp + 0xFFFFFFE4u);
    /* 33D016: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D017: push dword ptr [ebp - 0x18] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D01A: lea eax, [esi + 0xae] */
    eax = (esi + 0xAEu);
    /* 33D020: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D021: call 0x33c5e5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033C5E5)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 33D026: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D029: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33D02C: push dword ptr [ebp - 0x20] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D02F: lea eax, [ebp - 0x1c] */
    eax = (ebp + 0xFFFFFFE4u);
    /* 33D032: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D033: movzx eax, word ptr [esi + 0xb6] */
    eax = U16((esi + 0xB6u), 0);
    /* 33D03A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D03B: add esi, 0x96 */
    esi = lf_add(&fl, esi, 0x96u, 0xFFFFFFFFu, 0x80000000u);
    /* 33D041: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D042: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D043: call 0x33c486 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0033C486)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_33D048: ;
    /* 33D048: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33D04A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_33D04B: ;
    /* 33D04B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33D04C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33D04D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_33D04E: ;
    /* 33D04E: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 33D04F: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
