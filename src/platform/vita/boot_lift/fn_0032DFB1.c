/* 0x0032DFB1 — elevado automáticamente de 145 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00243DF1(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0032DFB1(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7900);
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
    esp = lf_base + 432 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_32DFB1: ;
    /* 32DFB1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DFB2: mov ebp, esp */
    ebp = esp;
    /* 32DFB4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DFB5: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 32DFB9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DFBA: mov ebx, dword ptr [ebp + 0x10] */
    ebx = U32((ebp + 0x10u), 0);
    /* 32DFBD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DFBE: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 32DFC1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DFC2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32DFC4: mov edi, ebx */
    edi = ebx;
    /* 32DFC6: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 32DFC7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DFC8: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 32DFC9: call 0x243df1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00243DF1)(P_U32(esp, 0));
    /* 32DFCE: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 32DFD0: mov eax, esi */
    eax = esi;
    /* 32DFD2: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 32DFD3: lea ecx, [eax + 1] */
    ecx = (eax + 0x1u);
L_32DFD6: ;
    /* 32DFD6: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 32DFD8: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32DFD9: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 32DFDB: jne 0x32dfd6 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_32DFD6; }
    /* 32DFDD: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 32DFDF: lea eax, [eax + esi + 1] */
    eax = (eax + esi + 0x1u);
    /* 32DFE3: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 32DFE5: cmp byte ptr [eax], bl */
    (void)lf_sub(&fl, U8((eax), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 32DFE7: je 0x32e038 */
    if (CC_E(fl)) goto L_32E038;
    /* 32DFE9: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
L_32DFEC: ;
    /* 32DFEC: mov ecx, dword ptr [edi + 8] */
    ecx = U32((edi + 0x8u), 0);
    /* 32DFEF: lea edx, [ecx + 8] */
    edx = (ecx + 0x8u);
    /* 32DFF2: cmp edx, dword ptr [edi + 4] */
    (void)lf_sub(&fl, edx, U32((edi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32DFF5: mov dword ptr [edi + 8], edx */
    U32((edi + 0x8u), 0) = (uint32_t)(edx);
    /* 32DFF8: jbe 0x32dfff */
    if (CC_BE(fl)) goto L_32DFFF;
    /* 32DFFA: mov dword ptr [edi + 8], ecx */
    U32((edi + 0x8u), 0) = (uint32_t)(ecx);
    /* 32DFFD: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_32DFFF: ;
    /* 32DFFF: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 32E001: je 0x32e031 */
    if (CC_E(fl)) goto L_32E031;
    /* 32E003: and dword ptr [ecx], 0 */
    U32((ecx), 0) = (uint32_t)(lf_logic(&fl, U32((ecx), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 32E006: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 32E008: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 32E00B: je 0x32e011 */
    if (CC_E(fl)) goto L_32E011;
    /* 32E00D: mov dword ptr [ebx], ecx */
    U32((ebx), 0) = (uint32_t)(ecx);
    /* 32E00F: jmp 0x32e017 */
    goto L_32E017;
L_32E011: ;
    /* 32E011: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 32E014: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_32E017: ;
    /* 32E017: mov ebx, ecx */
    ebx = ecx;
    /* 32E019: mov ecx, eax */
    ecx = eax;
    /* 32E01B: lea esi, [ecx + 1] */
    esi = (ecx + 0x1u);
L_32E01E: ;
    /* 32E01E: mov dl, byte ptr [ecx] */
    SET_LO8(edx, U8((ecx), 0));
    /* 32E020: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32E021: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 32E023: jne 0x32e01e */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_32E01E; }
    /* 32E025: sub ecx, esi */
    ecx = lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 32E027: lea eax, [eax + ecx + 1] */
    eax = (eax + ecx + 0x1u);
    /* 32E02B: cmp byte ptr [eax], dl */
    (void)lf_sub(&fl, U8((eax), 0), LO8(edx), 0xFFu, 0x80u);
    /* 32E02D: jne 0x32dfec */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_32DFEC; }
    /* 32E02F: jmp 0x32e038 */
    goto L_32E038;
L_32E031: ;
    /* 32E031: mov dword ptr [ebp - 4], 0x3c */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x3Cu);
L_32E038: ;
    /* 32E038: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 32E03B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32E03C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32E03D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 32E03E: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 32E03F: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
