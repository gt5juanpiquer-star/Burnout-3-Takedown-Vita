/* 0x00226760 — elevado automáticamente de 128 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00225900(void);
extern void fn_00225930(void);
extern void fn_00225990(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00226760(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6027);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_226760: ;
    /* 226760: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 226764: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 226766: sub esp, 0x64 */
    esp = lf_sub(&fl, esp, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 226769: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22676B: je 0x2267da */
    if (CC_E(fl)) goto L_2267DA;
    /* 22676D: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 226770: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 226772: je 0x2267da */
    if (CC_E(fl)) goto L_2267DA;
    /* 226774: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226775: mov esi, dword ptr [esp + 0x74] */
    esi = P_U32((esp + 0x74u), 0);
    /* 226779: cmp esi, 8 */
    (void)lf_sub(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22677C: jge 0x226786 */
    if (CC_GE(fl)) goto L_226786;
    /* 22677E: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 226781: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 226782: add esp, 0x64 */
    esp = lf_add(&fl, esp, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 226785: ret  */
    goto Lret;
L_226786: ;
    /* 226786: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226787: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 22678B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22678C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22678D: call 0x225900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00225900)(P_U32(esp, 0));
    /* 226792: mov ebx, dword ptr [esp + 0x7c] */
    ebx = P_U32((esp + 0x7Cu), 0);
    /* 226796: lea ecx, [esi - 8] */
    ecx = (esi + 0xFFFFFFF8u);
    /* 226799: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22679A: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* 22679E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22679F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2267A0: call 0x225930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00225930)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2267A5: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 2267A7: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 2267AB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2267AC: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* 2267B0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2267B1: call 0x225990 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00225990)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2267B6: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2267B9: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2267BB: lea esi, [ebx + esi - 8] */
    esi = (ebx + esi + 0xFFFFFFF8u);
    /* 2267BF: mov ecx, 2 */
    ecx = 0x2u;
    /* 2267C4: lea edi, [esp + 0xc] */
    edi = (esp + 0xCu);
    /* 2267C8: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 2267CA: mov eax, edx */
    eax = edx;
    /* 2267CC: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 2267CF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2267D0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2267D1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2267D2: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2267D3: and eax, 0xfffffffe */
    eax = lf_logic(&fl, eax & 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 2267D6: add esp, 0x64 */
    esp = lf_add(&fl, esp, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 2267D9: ret  */
    goto Lret;
L_2267DA: ;
    /* 2267DA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2267DC: add esp, 0x64 */
    esp = lf_add(&fl, esp, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 2267DF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
